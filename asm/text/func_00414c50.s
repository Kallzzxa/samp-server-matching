; FUN_00414c50 @ 0x00414c50, 89 bytes
00414c50  f6 46 1d 40              TEST byte ptr [ESI + 0x1d],0x40
00414c54  74 50                    JZ 0x00414ca6
00414c56  8b 4e 18                 MOV ECX,dword ptr [ESI + 0x18]
00414c59  03 0e                    ADD ECX,dword ptr [ESI]
00414c5b  85 c9                    TEST ECX,ECX
00414c5d  7f 05                    JG 0x00414c64
00414c5f  b9 01 00 00 00           MOV ECX,0x1
00414c64  56                       PUSH ESI
00414c65  b8 01 00 00 00           MOV EAX,0x1
00414c6a  e8 11 ff ff ff           CALL 0x00414b80
00414c6f  83 c4 04                 ADD ESP,0x4
00414c72  85 c0                    TEST EAX,EAX
00414c74  74 06                    JZ 0x00414c7c
00414c76  b8 07 00 00 00           MOV EAX,0x7
00414c7b  c3                       RET
00414c7c  8b 56 18                 MOV EDX,dword ptr [ESI + 0x18]
00414c7f  8b 0e                    MOV ECX,dword ptr [ESI]
00414c81  57                       PUSH EDI
00414c82  8b 7e 14                 MOV EDI,dword ptr [ESI + 0x14]
00414c85  03 fa                    ADD EDI,EDX
00414c87  8b d1                    MOV EDX,ECX
00414c89  c1 e9 02                 SHR ECX,0x2
00414c8c  33 c0                    XOR EAX,EAX
00414c8e  f3 ab                    STOSD.REP ES:EDI
00414c90  8b ca                    MOV ECX,EDX
00414c92  83 e1 03                 AND ECX,0x3
00414c95  f3 aa                    STOSB.REP ES:EDI
00414c97  8b 4e 18                 MOV ECX,dword ptr [ESI + 0x18]
00414c9a  8b 06                    MOV EAX,dword ptr [ESI]
00414c9c  03 c8                    ADD ECX,EAX
00414c9e  80 66 1d bd              AND byte ptr [ESI + 0x1d],0xbd
00414ca2  89 4e 18                 MOV dword ptr [ESI + 0x18],ECX
00414ca5  5f                       POP EDI
00414ca6  33 c0                    XOR EAX,EAX
00414ca8  c3                       RET
