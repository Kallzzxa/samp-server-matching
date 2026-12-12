; FUN_00493f50 @ 0x00493f50, 115 bytes
00493f50  56                       PUSH ESI
00493f51  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
00493f55  85 f6                    TEST ESI,ESI
00493f57  57                       PUSH EDI
00493f58  8b f9                    MOV EDI,ECX
00493f5a  74 62                    JZ 0x00493fbe
00493f5c  0f b7 06                 MOVZX EAX,word ptr [ESI]
00493f5f  53                       PUSH EBX
00493f60  50                       PUSH EAX
00493f61  8d 5e 02                 LEA EBX,[ESI + 0x2]
00493f64  6a 01                    PUSH 0x1
00493f66  8b cb                    MOV ECX,EBX
00493f68  e8 13 b0 fb ff           CALL 0x0044ef80
00493f6d  50                       PUSH EAX
00493f6e  68 a0 fa 4b 00           PUSH 0x4bfaa0
00493f73  e8 28 e0 ff ff           CALL 0x00491fa0
00493f78  8b 07                    MOV EAX,dword ptr [EDI]
00493f7a  83 c4 0c                 ADD ESP,0xc
00493f7d  85 c0                    TEST EAX,EAX
00493f7f  74 3c                    JZ 0x00493fbd
00493f81  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
00493f84  85 c0                    TEST EAX,EAX
00493f86  74 35                    JZ 0x00493fbd
00493f88  0f b7 4e 06              MOVZX ECX,word ptr [ESI + 0x6]
00493f8c  51                       PUSH ECX
00493f8d  6a 00                    PUSH 0x0
00493f8f  8b cb                    MOV ECX,EBX
00493f91  e8 ea af fb ff           CALL 0x0044ef80
00493f96  0f b7 16                 MOVZX EDX,word ptr [ESI]
00493f99  8b 4f 04                 MOV ECX,dword ptr [EDI + 0x4]
00493f9c  50                       PUSH EAX
00493f9d  52                       PUSH EDX
00493f9e  e8 1d 8f fd ff           CALL 0x0046cec0
00493fa3  0f b7 46 06              MOVZX EAX,word ptr [ESI + 0x6]
00493fa7  50                       PUSH EAX
00493fa8  6a 00                    PUSH 0x0
00493faa  8b cb                    MOV ECX,EBX
00493fac  e8 cf af fb ff           CALL 0x0044ef80
00493fb1  0f b7 0e                 MOVZX ECX,word ptr [ESI]
00493fb4  50                       PUSH EAX
00493fb5  51                       PUSH ECX
00493fb6  8b 0f                    MOV ECX,dword ptr [EDI]
00493fb8  e8 23 b7 fd ff           CALL 0x0046f6e0
00493fbd  5b                       POP EBX
00493fbe  5f                       POP EDI
00493fbf  5e                       POP ESI
00493fc0  c2 04 00                 RET 0x4
