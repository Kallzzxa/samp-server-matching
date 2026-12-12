; FUN_00450940 @ 0x00450940, 29 bytes
00450940  56                       PUSH ESI
00450941  8b f1                    MOV ESI,ECX
00450943  8b 06                    MOV EAX,dword ptr [ESI]
00450945  57                       PUSH EDI
00450946  ff 50 14                 CALL dword ptr [EAX + 0x14]
00450949  8b ce                    MOV ECX,ESI
0045094b  66 8b f8                 MOV DI,AX
0045094e  e8 dd fd ff ff           CALL 0x00450730
00450953  66 3b c7                 CMP AX,DI
00450956  5f                       POP EDI
00450957  5e                       POP ESI
00450958  1b c0                    SBB EAX,EAX
0045095a  f7 d8                    NEG EAX
0045095c  c3                       RET
