; FUN_00418d50 @ 0x00418d50, 191 bytes
00418d50  51                       PUSH ECX
00418d51  53                       PUSH EBX
00418d52  56                       PUSH ESI
00418d53  57                       PUSH EDI
00418d54  ff 15 68 20 4b 00        CALL dword ptr [0x004b2068]
00418d5a  8b f0                    MOV ESI,EAX
00418d5c  33 db                    XOR EBX,EBX
00418d5e  e8 5d 04 ff ff           CALL 0x004091c0
00418d63  85 c0                    TEST EAX,EAX
00418d65  53                       PUSH EBX
00418d66  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00418d6a  53                       PUSH EBX
00418d6b  74 24                    JZ 0x00418d91
00418d6d  8d 44 24 14              LEA EAX,[ESP + 0x14]
00418d71  50                       PUSH EAX
00418d72  53                       PUSH EBX
00418d73  56                       PUSH ESI
00418d74  53                       PUSH EBX
00418d75  68 00 13 00 00           PUSH 0x1300
00418d7a  ff 15 dc 20 4b 00        CALL dword ptr [0x004b20dc]
00418d80  8b f8                    MOV EDI,EAX
00418d82  85 ff                    TEST EDI,EDI
00418d84  76 42                    JBE 0x00418dc8
00418d86  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
00418d8a  e8 e1 04 ff ff           CALL 0x00409270
00418d8f  eb 28                    JMP 0x00418db9
00418d91  8d 54 24 14              LEA EDX,[ESP + 0x14]
00418d95  52                       PUSH EDX
00418d96  6a 00                    PUSH 0x0
00418d98  56                       PUSH ESI
00418d99  6a 00                    PUSH 0x0
00418d9b  68 00 13 00 00           PUSH 0x1300
00418da0  ff 15 d8 20 4b 00        CALL dword ptr [0x004b20d8]
00418da6  8b f8                    MOV EDI,EAX
00418da8  85 ff                    TEST EDI,EDI
00418daa  76 1c                    JBE 0x00418dc8
00418dac  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
00418db0  50                       PUSH EAX
00418db1  e8 fa 05 ff ff           CALL 0x004093b0
00418db6  83 c4 04                 ADD ESP,0x4
00418db9  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
00418dbd  51                       PUSH ECX
00418dbe  8b d8                    MOV EBX,EAX
00418dc0  ff 15 d4 20 4b 00        CALL dword ptr [0x004b20d4]
00418dc6  85 ff                    TEST EDI,EDI
00418dc8  75 20                    JNZ 0x00418dea
00418dca  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00418dce  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00418dd2  56                       PUSH ESI
00418dd3  56                       PUSH ESI
00418dd4  68 2c 6d 4b 00           PUSH 0x4b6d2c
00418dd9  52                       PUSH EDX
00418dda  50                       PUSH EAX
00418ddb  e8 10 fc ff ff           CALL 0x004189f0
00418de0  83 c4 14                 ADD ESP,0x14
00418de3  5f                       POP EDI
00418de4  5e                       POP ESI
00418de5  33 c0                    XOR EAX,EAX
00418de7  5b                       POP EBX
00418de8  59                       POP ECX
00418de9  c3                       RET
00418dea  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00418dee  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00418df2  53                       PUSH EBX
00418df3  68 ac 23 4b 00           PUSH 0x4b23ac
00418df8  51                       PUSH ECX
00418df9  52                       PUSH EDX
00418dfa  e8 f1 fb ff ff           CALL 0x004189f0
00418dff  53                       PUSH EBX
00418e00  e8 61 68 08 00           CALL 0x0049f666
00418e05  83 c4 14                 ADD ESP,0x14
00418e08  5f                       POP EDI
00418e09  5e                       POP ESI
00418e0a  33 c0                    XOR EAX,EAX
00418e0c  5b                       POP EBX
00418e0d  59                       POP ECX
00418e0e  c3                       RET
