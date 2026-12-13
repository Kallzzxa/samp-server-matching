// Batch 20 round 9 worker 9: PAWN natives DestroyVehicle /
// GetVehiclePos / SetVehiclePos / StopRecordingPlayerData /
// SetPlayerColor. Placeholder names encode addresses;
// static analysis only.

extern int Helper00403100(void *amx, int addr, int *out);

struct CPlayerW9 {
    char _pad[0x53d];
    unsigned char m_53d[2000];
    // Fix3: streamed-vehicle test via inline accessor so
    // the ushort id stays in ax (orig mov ax,[esi+0x64] /
    // cmp ax,2000 / jae / movzx eax,ax) and the byte is
    // materialised (mov cl,[eax+ebx+0x53d] / test cl,cl);
    // the flat veh->m_64<2000 && m_53d[veh->m_64] form
    // promoted to movzx eax,word / cmp eax,2000 (-2).
    int IsStreamedW9(unsigned short id)
    {
        if (id >= 2000) {
            return 0;
        }
        register unsigned char e = m_53d[id];
        if (!e) {
            return 0;
        }
        return 1;
    }
    void Method00483EE0(int a, int b, int c);
    void Method00484050();
    void Method00485890(int v);
};

struct CVehicleW9 {
    int m_0;
    int m_4;
    int m_8;
    char _pad[0x3c - 0xc];
    int m_3c;
    int m_40;
    int m_44;
    char _pad2[0x64 - 0x48];
    unsigned short m_64;
    char _pad3[0x6a - 0x66];
    unsigned short m_6a;
    void Method00489D10(int id, int a, int b, int c);
};

struct CPlayerPoolW9 {
    char _pad[0x24de4];
    int m_24de4[1000];
    CPlayerW9 *m_25d84[1000];
    char _pad2[0x30d50 - (0x25d84 + 1000 * 4)];
    int m_30d50;
    CPlayerW9 *Get(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_25d84[id];
    }
    // Fix3: slot-state guard via inline accessor (register
    // temp forces orig mov ecx,[ebp+eax*4+0x24de4] /
    // test ecx,ecx; the flat && array test folded to
    // cmp dword ptr [mem],0, -1).
    int GetSlotStateW9(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        register int e = m_24de4[id];
        if (!e) {
            return 0;
        }
        return 1;
    }
};

struct CVehiclePoolW9 {
    char _pad[0x3f54];
    CVehicleW9 *m_3f54[2000];
    CVehicleW9 *Get(unsigned short id)
    {
        if (id >= 2000) {
            return 0;
        }
        return m_3f54[id];
    }
    int Method004677D0(unsigned short id);
};

struct CNetW9 {
    char _pad[8];
    CPlayerPoolW9 *m_8;
    CVehiclePoolW9 *m_c;
};

extern CNetW9 *g_004FC438;

// 0x004718b0 (PAWN native: DestroyVehicle)
int Func004718B0(void *amx, int *params)
{
    CVehiclePoolW9 *pool = g_004FC438->m_c;
    unsigned short id = (unsigned short)params[1];
    CVehicleW9 *veh = pool->Get(id);
    if (veh) {
        pool->Method004677D0(id);
        return 1;
    }
    return 0;
}

// 0x004718f0 (PAWN native: GetVehiclePos)
int Func004718F0(void *amx, int *params)
{
    unsigned short id = (unsigned short)params[1];
    CVehicleW9 *veh = g_004FC438->m_c->Get(id);
    if (veh) {
        int *addr;
        Helper00403100(amx, params[2], (int *)&addr);
        *addr = veh->m_0;
        Helper00403100(amx, params[3], (int *)&addr);
        *addr = veh->m_4;
        Helper00403100(amx, params[4], (int *)&addr);
        *addr = veh->m_8;
        return 1;
    }
    return 0;
}

// 0x00471980 (PAWN native: SetVehiclePos)
int Func00471980(void *amx, int *params)
{
    CVehiclePoolW9 *vehiclePool = g_004FC438->m_c;
    CPlayerPoolW9 *playerPool = g_004FC438->m_8;
    // Fix4: pool guard as explicit early return, not
    // &&-chained positive (w48 GetActorHealth pattern):
    // the && form pushed esi in the prologue and merged
    // the pool-null exit into the veh fail tail, obj -5
    // (237 vs 242). Orig: both pool je's to a second
    // return-0 tail after the pop-esi veh tail, push esi
    // only after the pool tests (between cmp cx,2000 and
    // its jae).
    if (!vehiclePool || !playerPool) {
        return 0;
    }
    {
        unsigned short id = (unsigned short)params[1];
        CVehicleW9 *veh = vehiclePool->Get(id);
        if (veh) {
            veh->m_3c = params[2];
            veh->m_40 = params[3];
            veh->m_44 = params[4];
            veh->m_0 = veh->m_3c;
            veh->m_4 = veh->m_40;
            veh->m_8 = veh->m_44;
            // Fix3: register highest (orig spill slot +
            // mov eax,[esp+0x10] / inc edi / cmp edi,eax
            // at the loop bottom; plain local folded to
            // cmp edi,[slot], -2) and 16-bit driver
            // compare (orig cmp word ptr [esi+0x6a],di;
            // veh->m_6a == i promoted to movzx+cmp, +2).
            register int highest = playerPool->m_30d50;
            for (int i = 0; i <= highest; i++) {
                if (playerPool->GetSlotStateW9(
                        (unsigned short)i)) {
                    CPlayerW9 *player =
                        playerPool->m_25d84[(unsigned short)i];
                    if (player->IsStreamedW9(veh->m_64)) {
                        veh->Method00489D10(i, veh->m_3c,
                                            veh->m_40, veh->m_44);
                        if (veh->m_6a == (unsigned short)i) {
                            player->Method00483EE0(veh->m_3c,
                                                   veh->m_40,
                                                   veh->m_44);
                        }
                    }
                }
            }
            return 1;
        }
    }
    return 0;
}

// 0x00471b30 (PAWN native: StopRecordingPlayerData)
int Func00471B30(void *amx, int *params)
{
    CPlayerW9 *player = g_004FC438->m_8->Get((unsigned short)params[1]);
    if (!player) {
        return 0;
    }
    player->Method00484050();
    return 1;
}

// 0x00471cd0 (PAWN native: SetPlayerColor)
int Func00471CD0(void *amx, int *params)
{
    CPlayerW9 *player = g_004FC438->m_8->Get((unsigned short)params[1]);
    if (player) {
        player->Method00485890(params[2]);
        return 1;
    }
    return 0;
}
