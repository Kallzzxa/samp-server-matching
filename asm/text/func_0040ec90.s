; FUN_0040ec90 @ 0x0040ec90, 23 bytes
0040ec90  57                       PUSH EDI
0040ec91  8b f9                    MOV EDI,ECX
0040ec93  8b ce                    MOV ECX,ESI
0040ec95  e8 c6 fd ff ff           CALL 0x0040ea60
0040ec9a  3b 70 38                 CMP ESI,dword ptr [EAX + 0x38]
0040ec9d  7e 06                    JLE 0x0040eca5
0040ec9f  89 70 38                 MOV dword ptr [EAX + 0x38],ESI
0040eca2  89 78 3c                 MOV dword ptr [EAX + 0x3c],EDI
0040eca5  5f                       POP EDI
0040eca6  c3                       RET
