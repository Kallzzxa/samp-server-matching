; FUN_00416b80 @ 0x00416b80, 72 bytes
00416b80  57                       PUSH EDI
00416b81  8b f8                    MOV EDI,EAX
00416b83  8b 4f 34                 MOV ECX,dword ptr [EDI + 0x34]
00416b86  85 c9                    TEST ECX,ECX
00416b88  74 3c                    JZ 0x00416bc6
00416b8a  85 db                    TEST EBX,EBX
00416b8c  74 38                    JZ 0x00416bc6
00416b8e  56                       PUSH ESI
00416b8f  83 c8 ff                 OR EAX,0xffffffff
00416b92  ba 14 00 00 00           MOV EDX,0x14
00416b97  e8 d4 e2 ff ff           CALL 0x00414e70
00416b9c  8b 47 34                 MOV EAX,dword ptr [EDI + 0x34]
00416b9f  56                       PUSH ESI
00416ba0  b9 72 00 00 00           MOV ECX,0x72
00416ba5  e8 a6 e2 ff ff           CALL 0x00414e50
00416baa  8b f8                    MOV EDI,EAX
00416bac  56                       PUSH ESI
00416bad  8b c3                    MOV EAX,EBX
00416baf  33 c9                    XOR ECX,ECX
00416bb1  ba 01 00 00 00           MOV EDX,0x1
00416bb6  e8 b5 e2 ff ff           CALL 0x00414e70
00416bbb  57                       PUSH EDI
00416bbc  8b ce                    MOV ECX,ESI
00416bbe  e8 bd 6a ff ff           CALL 0x0040d680
00416bc3  83 c4 10                 ADD ESP,0x10
00416bc6  5f                       POP EDI
00416bc7  c3                       RET
