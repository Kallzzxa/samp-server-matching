; FUN_0048c4d0 @ 0x0048c4d0, 23 bytes
0048c4d0  85 c9                    TEST ECX,ECX
0048c4d2  74 12                    JZ 0x0048c4e6
0048c4d4  8b 50 30                 MOV EDX,dword ptr [EAX + 0x30]
0048c4d7  03 d1                    ADD EDX,ECX
0048c4d9  51                       PUSH ECX
0048c4da  8b 08                    MOV ECX,dword ptr [EAX]
0048c4dc  51                       PUSH ECX
0048c4dd  89 50 30                 MOV dword ptr [EAX + 0x30],EDX
0048c4e0  ff 50 14                 CALL dword ptr [EAX + 0x14]
0048c4e3  83 c4 08                 ADD ESP,0x8
0048c4e6  c3                       RET
