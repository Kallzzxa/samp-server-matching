; FUN_0041e270 @ 0x0041e270, 208 bytes
0041e270  83 ec 10                 SUB ESP,0x10
0041e273  53                       PUSH EBX
0041e274  55                       PUSH EBP
0041e275  56                       PUSH ESI
0041e276  8b f0                    MOV ESI,EAX
0041e278  57                       PUSH EDI
0041e279  8d 44 24 10              LEA EAX,[ESP + 0x10]
0041e27d  50                       PUSH EAX
0041e27e  33 db                    XOR EBX,EBX
0041e280  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0041e284  51                       PUSH ECX
0041e285  8b c6                    MOV EAX,ESI
0041e287  89 5c 24 18              MOV dword ptr [ESP + 0x18],EBX
0041e28b  89 5c 24 1c              MOV dword ptr [ESP + 0x1c],EBX
0041e28f  89 5c 24 20              MOV dword ptr [ESP + 0x20],EBX
0041e293  e8 f8 da fe ff           CALL 0x0040bd90
0041e298  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0041e29c  8d 7c 24 1c              LEA EDI,[ESP + 0x1c]
0041e2a0  e8 9b 62 ff ff           CALL 0x00414540
0041e2a5  83 c4 08                 ADD ESP,0x8
0041e2a8  3b c3                    CMP EAX,EBX
0041e2aa  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0041e2ae  75 73                    JNZ 0x0041e323
0041e2b0  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0041e2b4  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
0041e2b8  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
0041e2bc  2b f1                    SUB ESI,ECX
0041e2be  83 fe 01                 CMP ESI,0x1
0041e2c1  75 1d                    JNZ 0x0041e2e0
0041e2c3  8b cb                    MOV ECX,EBX
0041e2c5  2b cd                    SUB ECX,EBP
0041e2c7  81 c1 fc 3f 00 00        ADD ECX,0x3ffc
0041e2cd  8b d1                    MOV EDX,ECX
0041e2cf  c1 e9 02                 SHR ECX,0x2
0041e2d2  33 c0                    XOR EAX,EAX
0041e2d4  8d 7d 04                 LEA EDI,[EBP + 0x4]
0041e2d7  f3 ab                    STOSD.REP ES:EDI
0041e2d9  8b ca                    MOV ECX,EDX
0041e2db  83 e1 03                 AND ECX,0x3
0041e2de  f3 aa                    STOSB.REP ES:EDI
0041e2e0  83 7c b5 00 00           CMP dword ptr [EBP + ESI*0x4],0x0
0041e2e5  74 09                    JZ 0x0041e2f0
0041e2e7  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0041e2eb  e8 c0 62 ff ff           CALL 0x004145b0
0041e2f0  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0041e2f4  8b c2                    MOV EAX,EDX
0041e2f6  8b ce                    MOV ECX,ESI
0041e2f8  e8 73 da fe ff           CALL 0x0040bd70
0041e2fd  66 83 3c 43 00           CMP word ptr [EBX + EAX*0x2],0x0
0041e302  74 13                    JZ 0x0041e317
0041e304  8b f9                    MOV EDI,ECX
0041e306  49                       DEC ECX
0041e307  85 ff                    TEST EDI,EDI
0041e309  74 20                    JZ 0x0041e32b
0041e30b  e8 70 da fe ff           CALL 0x0040bd80
0041e310  66 83 3c 43 00           CMP word ptr [EBX + EAX*0x2],0x0
0041e315  75 ed                    JNZ 0x0041e304
0041e317  89 54 b5 00              MOV dword ptr [EBP + ESI*0x4],EDX
0041e31b  66 89 34 43              MOV word ptr [EBX + EAX*0x2],SI
0041e31f  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0041e323  5f                       POP EDI
0041e324  5e                       POP ESI
0041e325  5d                       POP EBP
0041e326  5b                       POP EBX
0041e327  83 c4 10                 ADD ESP,0x10
0041e32a  c3                       RET
0041e32b  68 18 a0 00 00           PUSH 0xa018
0041e330  e8 5b f4 ff ff           CALL 0x0041d790
0041e335  83 c4 04                 ADD ESP,0x4
0041e338  5f                       POP EDI
0041e339  5e                       POP ESI
0041e33a  5d                       POP EBP
0041e33b  5b                       POP EBX
0041e33c  83 c4 10                 ADD ESP,0x10
0041e33f  c3                       RET
