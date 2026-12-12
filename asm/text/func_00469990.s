; FUN_00469990 @ 0x00469990, 30 bytes
00469990  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00469994  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
00469998  3b c1                    CMP EAX,ECX
0046999a  74 11                    JZ 0x004699ad
0046999c  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
004699a0  56                       PUSH ESI
004699a1  8b 32                    MOV ESI,dword ptr [EDX]
004699a3  89 30                    MOV dword ptr [EAX],ESI
004699a5  83 c0 04                 ADD EAX,0x4
004699a8  3b c1                    CMP EAX,ECX
004699aa  75 f5                    JNZ 0x004699a1
004699ac  5e                       POP ESI
004699ad  c3                       RET
