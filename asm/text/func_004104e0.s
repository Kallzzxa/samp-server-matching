; FUN_004104e0 @ 0x004104e0, 44 bytes
004104e0  8b 91 0c 02 00 00        MOV EDX,dword ptr [ECX + 0x20c]
004104e6  85 d2                    TEST EDX,EDX
004104e8  75 12                    JNZ 0x004104fc
004104ea  8b 10                    MOV EDX,dword ptr [EAX]
004104ec  89 91 0c 02 00 00        MOV dword ptr [ECX + 0x20c],EDX
004104f2  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
004104f5  89 81 10 02 00 00        MOV dword ptr [ECX + 0x210],EAX
004104fb  c3                       RET
004104fc  56                       PUSH ESI
004104fd  8b 70 04                 MOV ESI,dword ptr [EAX + 0x4]
00410500  2b f2                    SUB ESI,EDX
00410502  03 30                    ADD ESI,dword ptr [EAX]
00410504  89 b1 10 02 00 00        MOV dword ptr [ECX + 0x210],ESI
0041050a  5e                       POP ESI
0041050b  c3                       RET
