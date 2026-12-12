; FUN_00430190 @ 0x00430190, 56 bytes
00430190  b9 00 01 00 00           MOV ECX,0x100
00430195  66 85 48 02              TEST word ptr [EAX + 0x2],CX
00430199  74 04                    JZ 0x0043019f
0043019b  8b 40 14                 MOV EAX,dword ptr [EAX + 0x14]
0043019e  c3                       RET
0043019f  85 f6                    TEST ESI,ESI
004301a1  74 0a                    JZ 0x004301ad
004301a3  66 85 4e 02              TEST word ptr [ESI + 0x2],CX
004301a7  74 04                    JZ 0x004301ad
004301a9  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
004301ac  c3                       RET
004301ad  50                       PUSH EAX
004301ae  8b c7                    MOV EAX,EDI
004301b0  e8 3b ff ff ff           CALL 0x004300f0
004301b5  83 c4 04                 ADD ESP,0x4
004301b8  85 c0                    TEST EAX,EAX
004301ba  75 0b                    JNZ 0x004301c7
004301bc  56                       PUSH ESI
004301bd  8b c7                    MOV EAX,EDI
004301bf  e8 2c ff ff ff           CALL 0x004300f0
004301c4  83 c4 04                 ADD ESP,0x4
004301c7  c3                       RET
