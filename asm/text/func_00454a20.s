; FUN_00454a20 @ 0x00454a20, 674 bytes
00454a20  81 ec c0 00 00 00        SUB ESP,0xc0
00454a26  53                       PUSH EBX
00454a27  8b 9c 24 c8 00 00 00     MOV EBX,dword ptr [ESP + 0xc8]
00454a2e  33 c0                    XOR EAX,EAX
00454a30  55                       PUSH EBP
00454a31  8b ac 24 d0 00 00 00     MOV EBP,dword ptr [ESP + 0xd0]
00454a38  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
00454a3c  56                       PUSH ESI
00454a3d  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00454a41  57                       PUSH EDI
00454a42  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00454a46  8d 4c 24 70              LEA ECX,[ESP + 0x70]
00454a4a  51                       PUSH ECX
00454a4b  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
00454a4f  8d 54 24 34              LEA EDX,[ESP + 0x34]
00454a53  52                       PUSH EDX
00454a54  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
00454a58  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
00454a5c  53                       PUSH EBX
00454a5d  55                       PUSH EBP
00454a5e  c7 44 24 20 01 00 00 00  MOV dword ptr [ESP + 0x20],0x1
00454a66  89 44 24 3c              MOV dword ptr [ESP + 0x3c],EAX
00454a6a  e8 f1 e4 ff ff           CALL 0x00452f60
00454a6f  b9 08 00 00 00           MOV ECX,0x8
00454a74  8b f5                    MOV ESI,EBP
00454a76  8d bc 24 a0 00 00 00     LEA EDI,[ESP + 0xa0]
00454a7d  8d 44 24 40              LEA EAX,[ESP + 0x40]
00454a81  f3 a5                    MOVSD.REP ES:EDI,ESI
00454a83  50                       PUSH EAX
00454a84  8d 8c 24 a4 00 00 00     LEA ECX,[ESP + 0xa4]
00454a8b  51                       PUSH ECX
00454a8c  e8 af c8 ff ff           CALL 0x00451340
00454a91  b9 08 00 00 00           MOV ECX,0x8
00454a96  8b f3                    MOV ESI,EBX
00454a98  8d 7c 24 68              LEA EDI,[ESP + 0x68]
00454a9c  83 c4 18                 ADD ESP,0x18
00454a9f  f3 a5                    MOVSD.REP ES:EDI,ESI
00454aa1  8d 54 24 50              LEA EDX,[ESP + 0x50]
00454aa5  52                       PUSH EDX
00454aa6  8d 44 24 34              LEA EAX,[ESP + 0x34]
00454aaa  50                       PUSH EAX
00454aab  8d 4c 24 78              LEA ECX,[ESP + 0x78]
00454aaf  51                       PUSH ECX
00454ab0  52                       PUSH EDX
00454ab1  e8 aa e4 ff ff           CALL 0x00452f60
00454ab6  83 c4 10                 ADD ESP,0x10
00454ab9  33 c0                    XOR EAX,EAX
00454abb  eb 03                    JMP 0x00454ac0
00454abd  8d 49 00                 ; alignment pad
00454ac0  8b 4c 84 50              MOV ECX,dword ptr [ESP + EAX*0x4 + 0x50]
00454ac4  85 c9                    TEST ECX,ECX
00454ac6  75 12                    JNZ 0x00454ada
00454ac8  40                       INC EAX
00454ac9  83 f8 08                 CMP EAX,0x8
00454acc  72 f2                    JC 0x00454ac0
00454ace  8d b4 24 90 00 00 00     LEA ESI,[ESP + 0x90]
00454ad5  e9 a8 00 00 00           JMP 0x00454b82
00454ada  8d 84 24 b0 00 00 00     LEA EAX,[ESP + 0xb0]
00454ae1  50                       PUSH EAX
00454ae2  55                       PUSH EBP
00454ae3  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00454ae7  51                       PUSH ECX
00454ae8  8d 54 24 3c              LEA EDX,[ESP + 0x3c]
00454aec  52                       PUSH EDX
00454aed  8d 84 24 a0 00 00 00     LEA EAX,[ESP + 0xa0]
00454af4  50                       PUSH EAX
00454af5  e8 66 e7 ff ff           CALL 0x00453260
00454afa  8d 8c 24 84 00 00 00     LEA ECX,[ESP + 0x84]
00454b01  51                       PUSH ECX
00454b02  8d 54 24 48              LEA EDX,[ESP + 0x48]
00454b06  52                       PUSH EDX
00454b07  8d 44 24 6c              LEA EAX,[ESP + 0x6c]
00454b0b  50                       PUSH EAX
00454b0c  51                       PUSH ECX
00454b0d  e8 4e e4 ff ff           CALL 0x00452f60
00454b12  83 c4 24                 ADD ESP,0x24
00454b15  33 c0                    XOR EAX,EAX
00454b17  8b 4c 84 70              MOV ECX,dword ptr [ESP + EAX*0x4 + 0x70]
00454b1b  85 c9                    TEST ECX,ECX
00454b1d  75 0f                    JNZ 0x00454b2e
00454b1f  40                       INC EAX
00454b20  83 f8 08                 CMP EAX,0x8
00454b23  72 f2                    JC 0x00454b17
00454b25  8d b4 24 b0 00 00 00     LEA ESI,[ESP + 0xb0]
00454b2c  eb 54                    JMP 0x00454b82
00454b2e  8d 54 24 10              LEA EDX,[ESP + 0x10]
00454b32  52                       PUSH EDX
00454b33  55                       PUSH EBP
00454b34  8d 84 24 98 00 00 00     LEA EAX,[ESP + 0x98]
00454b3b  50                       PUSH EAX
00454b3c  8d 4c 24 3c              LEA ECX,[ESP + 0x3c]
00454b40  51                       PUSH ECX
00454b41  8d 94 24 c0 00 00 00     LEA EDX,[ESP + 0xc0]
00454b48  52                       PUSH EDX
00454b49  e8 12 e7 ff ff           CALL 0x00453260
00454b4e  8d 44 24 64              LEA EAX,[ESP + 0x64]
00454b52  50                       PUSH EAX
00454b53  8d 4c 24 48              LEA ECX,[ESP + 0x48]
00454b57  51                       PUSH ECX
00454b58  8d 94 24 8c 00 00 00     LEA EDX,[ESP + 0x8c]
00454b5f  52                       PUSH EDX
00454b60  50                       PUSH EAX
00454b61  e8 fa e3 ff ff           CALL 0x00452f60
00454b66  83 c4 24                 ADD ESP,0x24
00454b69  33 c0                    XOR EAX,EAX
00454b6b  eb 03                    JMP 0x00454b70
00454b6d  8d 49 00                 ; alignment pad
00454b70  8b 4c 84 50              MOV ECX,dword ptr [ESP + EAX*0x4 + 0x50]
00454b74  85 c9                    TEST ECX,ECX
00454b76  75 23                    JNZ 0x00454b9b
00454b78  40                       INC EAX
00454b79  83 f8 08                 CMP EAX,0x8
00454b7c  72 f2                    JC 0x00454b70
00454b7e  8d 74 24 10              LEA ESI,[ESP + 0x10]
00454b82  8b bc 24 dc 00 00 00     MOV EDI,dword ptr [ESP + 0xdc]
00454b89  b9 08 00 00 00           MOV ECX,0x8
00454b8e  f3 a5                    MOVSD.REP ES:EDI,ESI
00454b90  5f                       POP EDI
00454b91  5e                       POP ESI
00454b92  5d                       POP EBP
00454b93  5b                       POP EBX
00454b94  81 c4 c0 00 00 00        ADD ESP,0xc0
00454b9a  c3                       RET
00454b9b  8d 8c 24 90 00 00 00     LEA ECX,[ESP + 0x90]
00454ba2  51                       PUSH ECX
00454ba3  55                       PUSH EBP
00454ba4  8d 94 24 b8 00 00 00     LEA EDX,[ESP + 0xb8]
00454bab  52                       PUSH EDX
00454bac  8d 44 24 3c              LEA EAX,[ESP + 0x3c]
00454bb0  50                       PUSH EAX
00454bb1  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00454bb5  51                       PUSH ECX
00454bb6  e8 a5 e6 ff ff           CALL 0x00453260
00454bbb  8d 94 24 84 00 00 00     LEA EDX,[ESP + 0x84]
00454bc2  52                       PUSH EDX
00454bc3  8d 44 24 48              LEA EAX,[ESP + 0x48]
00454bc7  50                       PUSH EAX
00454bc8  8d 4c 24 6c              LEA ECX,[ESP + 0x6c]
00454bcc  51                       PUSH ECX
00454bcd  52                       PUSH EDX
00454bce  e8 8d e3 ff ff           CALL 0x00452f60
00454bd3  83 c4 24                 ADD ESP,0x24
00454bd6  33 c0                    XOR EAX,EAX
00454bd8  8b 4c 84 70              MOV ECX,dword ptr [ESP + EAX*0x4 + 0x70]
00454bdc  85 c9                    TEST ECX,ECX
00454bde  75 0f                    JNZ 0x00454bef
00454be0  40                       INC EAX
00454be1  83 f8 08                 CMP EAX,0x8
00454be4  72 f2                    JC 0x00454bd8
00454be6  8d b4 24 90 00 00 00     LEA ESI,[ESP + 0x90]
00454bed  eb 93                    JMP 0x00454b82
00454bef  8d 84 24 b0 00 00 00     LEA EAX,[ESP + 0xb0]
00454bf6  50                       PUSH EAX
00454bf7  55                       PUSH EBP
00454bf8  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00454bfc  51                       PUSH ECX
00454bfd  8d 54 24 3c              LEA EDX,[ESP + 0x3c]
00454c01  52                       PUSH EDX
00454c02  8d 84 24 a0 00 00 00     LEA EAX,[ESP + 0xa0]
00454c09  50                       PUSH EAX
00454c0a  e8 51 e6 ff ff           CALL 0x00453260
00454c0f  8d 4c 24 64              LEA ECX,[ESP + 0x64]
00454c13  51                       PUSH ECX
00454c14  8d 54 24 48              LEA EDX,[ESP + 0x48]
00454c18  52                       PUSH EDX
00454c19  8d 84 24 8c 00 00 00     LEA EAX,[ESP + 0x8c]
00454c20  50                       PUSH EAX
00454c21  51                       PUSH ECX
00454c22  e8 39 e3 ff ff           CALL 0x00452f60
00454c27  83 c4 24                 ADD ESP,0x24
00454c2a  33 c0                    XOR EAX,EAX
00454c2c  8d 64 24 00              LEA ESP,[ESP]
00454c30  8b 4c 84 50              MOV ECX,dword ptr [ESP + EAX*0x4 + 0x50]
00454c34  85 c9                    TEST ECX,ECX
00454c36  75 12                    JNZ 0x00454c4a
00454c38  40                       INC EAX
00454c39  83 f8 08                 CMP EAX,0x8
00454c3c  72 f2                    JC 0x00454c30
00454c3e  8d b4 24 b0 00 00 00     LEA ESI,[ESP + 0xb0]
00454c45  e9 38 ff ff ff           JMP 0x00454b82
00454c4a  8d 54 24 10              LEA EDX,[ESP + 0x10]
00454c4e  52                       PUSH EDX
00454c4f  55                       PUSH EBP
00454c50  8d 84 24 98 00 00 00     LEA EAX,[ESP + 0x98]
00454c57  50                       PUSH EAX
00454c58  8d 4c 24 3c              LEA ECX,[ESP + 0x3c]
00454c5c  51                       PUSH ECX
00454c5d  8d 94 24 c0 00 00 00     LEA EDX,[ESP + 0xc0]
00454c64  52                       PUSH EDX
00454c65  e8 f6 e5 ff ff           CALL 0x00453260
00454c6a  8d 84 24 84 00 00 00     LEA EAX,[ESP + 0x84]
00454c71  50                       PUSH EAX
00454c72  8d 4c 24 48              LEA ECX,[ESP + 0x48]
00454c76  51                       PUSH ECX
00454c77  8d 54 24 6c              LEA EDX,[ESP + 0x6c]
00454c7b  52                       PUSH EDX
00454c7c  50                       PUSH EAX
00454c7d  e8 de e2 ff ff           CALL 0x00452f60
00454c82  83 c4 24                 ADD ESP,0x24
00454c85  33 c0                    XOR EAX,EAX
00454c87  8b 4c 84 70              MOV ECX,dword ptr [ESP + EAX*0x4 + 0x70]
00454c8b  85 c9                    TEST ECX,ECX
00454c8d  75 0b                    JNZ 0x00454c9a
00454c8f  40                       INC EAX
00454c90  83 f8 08                 CMP EAX,0x8
00454c93  72 f2                    JC 0x00454c87
00454c95  e9 e4 fe ff ff           JMP 0x00454b7e
00454c9a  8d 8c 24 90 00 00 00     LEA ECX,[ESP + 0x90]
00454ca1  51                       PUSH ECX
00454ca2  55                       PUSH EBP
00454ca3  8d 94 24 b8 00 00 00     LEA EDX,[ESP + 0xb8]
00454caa  52                       PUSH EDX
00454cab  8d 44 24 3c              LEA EAX,[ESP + 0x3c]
00454caf  50                       PUSH EAX
00454cb0  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00454cb4  51                       PUSH ECX
00454cb5  e8 a6 e5 ff ff           CALL 0x00453260
00454cba  83 c4 14                 ADD ESP,0x14
00454cbd  e9 df fd ff ff           JMP 0x00454aa1
