; FUN_00494c30 @ 0x00494c30, 388 bytes
00494c30  6a ff                    PUSH -0x1
00494c32  68 8b 1b 4b 00           PUSH 0x4b1b8b
00494c37  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00494c3d  50                       PUSH EAX
00494c3e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00494c45  81 ec 14 01 00 00        SUB ESP,0x114
00494c4b  53                       PUSH EBX
00494c4c  56                       PUSH ESI
00494c4d  8b f1                    MOV ESI,ECX
00494c4f  57                       PUSH EDI
00494c50  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
00494c54  e8 47 8c fb ff           CALL 0x0044d8a0
00494c59  6a 02                    PUSH 0x2
00494c5b  68 ff ff 00 00           PUSH 0xffff
00494c60  8d 44 24 14              LEA EAX,[ESP + 0x14]
00494c64  50                       PUSH EAX
00494c65  33 db                    XOR EBX,EBX
00494c67  68 28 ff 4b 00           PUSH 0x4bff28
00494c6c  8b ce                    MOV ECX,ESI
00494c6e  89 9c 24 38 01 00 00     MOV dword ptr [ESP + 0x138],EBX
00494c75  e8 e6 ec ff ff           CALL 0x00493960
00494c7a  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00494c7d  e8 de 12 fd ff           CALL 0x00465f60
00494c82  8b 3e                    MOV EDI,dword ptr [ESI]
00494c84  3b fb                    CMP EDI,EBX
00494c86  74 12                    JZ 0x00494c9a
00494c88  8b cf                    MOV ECX,EDI
00494c8a  e8 71 ac fd ff           CALL 0x0046f900
00494c8f  57                       PUSH EDI
00494c90  e8 d3 c6 00 00           CALL 0x004a1368
00494c95  83 c4 04                 ADD ESP,0x4
00494c98  89 1e                    MOV dword ptr [ESI],EBX
00494c9a  8b 7e 0c                 MOV EDI,dword ptr [ESI + 0xc]
00494c9d  3b fb                    CMP EDI,EBX
00494c9f  74 13                    JZ 0x00494cb4
00494ca1  8b cf                    MOV ECX,EDI
00494ca3  e8 58 2f fd ff           CALL 0x00467c00
00494ca8  57                       PUSH EDI
00494ca9  e8 ba c6 00 00           CALL 0x004a1368
00494cae  83 c4 04                 ADD ESP,0x4
00494cb1  89 5e 0c                 MOV dword ptr [ESI + 0xc],EBX
00494cb4  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
00494cb7  3b c3                    CMP EAX,EBX
00494cb9  74 0c                    JZ 0x00494cc7
00494cbb  50                       PUSH EAX
00494cbc  e8 a7 c6 00 00           CALL 0x004a1368
00494cc1  83 c4 04                 ADD ESP,0x4
00494cc4  89 5e 10                 MOV dword ptr [ESI + 0x10],EBX
00494cc7  8b 7e 14                 MOV EDI,dword ptr [ESI + 0x14]
00494cca  3b fb                    CMP EDI,EBX
00494ccc  74 13                    JZ 0x00494ce1
00494cce  8b cf                    MOV ECX,EDI
00494cd0  e8 4b 0b fd ff           CALL 0x00465820
00494cd5  57                       PUSH EDI
00494cd6  e8 8d c6 00 00           CALL 0x004a1368
00494cdb  83 c4 04                 ADD ESP,0x4
00494cde  89 5e 14                 MOV dword ptr [ESI + 0x14],EBX
00494ce1  8b 7e 18                 MOV EDI,dword ptr [ESI + 0x18]
00494ce4  3b fb                    CMP EDI,EBX
00494ce6  74 13                    JZ 0x00494cfb
00494ce8  8b cf                    MOV ECX,EDI
00494cea  e8 c1 05 fd ff           CALL 0x004652b0
00494cef  57                       PUSH EDI
00494cf0  e8 73 c6 00 00           CALL 0x004a1368
00494cf5  83 c4 04                 ADD ESP,0x4
00494cf8  89 5e 18                 MOV dword ptr [ESI + 0x18],EBX
00494cfb  8b 7e 1c                 MOV EDI,dword ptr [ESI + 0x1c]
00494cfe  3b fb                    CMP EDI,EBX
00494d00  74 13                    JZ 0x00494d15
00494d02  8b cf                    MOV ECX,EDI
00494d04  e8 a7 1e fd ff           CALL 0x00466bb0
00494d09  57                       PUSH EDI
00494d0a  e8 59 c6 00 00           CALL 0x004a1368
00494d0f  83 c4 04                 ADD ESP,0x4
00494d12  89 5e 1c                 MOV dword ptr [ESI + 0x1c],EBX
00494d15  8b 46 24                 MOV EAX,dword ptr [ESI + 0x24]
00494d18  3b c3                    CMP EAX,EBX
00494d1a  74 0c                    JZ 0x00494d28
00494d1c  50                       PUSH EAX
00494d1d  e8 46 c6 00 00           CALL 0x004a1368
00494d22  83 c4 04                 ADD ESP,0x4
00494d25  89 5e 24                 MOV dword ptr [ESI + 0x24],EBX
00494d28  8b 7e 20                 MOV EDI,dword ptr [ESI + 0x20]
00494d2b  3b fb                    CMP EDI,EBX
00494d2d  74 13                    JZ 0x00494d42
00494d2f  8b cf                    MOV ECX,EDI
00494d31  e8 da f7 fc ff           CALL 0x00464510
00494d36  57                       PUSH EDI
00494d37  e8 2c c6 00 00           CALL 0x004a1368
00494d3c  83 c4 04                 ADD ESP,0x4
00494d3f  89 5e 20                 MOV dword ptr [ESI + 0x20],EBX
00494d42  8b 7e 28                 MOV EDI,dword ptr [ESI + 0x28]
00494d45  3b fb                    CMP EDI,EBX
00494d47  74 13                    JZ 0x00494d5c
00494d49  8b cf                    MOV ECX,EDI
00494d4b  e8 e0 fb fc ff           CALL 0x00464930
00494d50  57                       PUSH EDI
00494d51  e8 12 c6 00 00           CALL 0x004a1368
00494d56  83 c4 04                 ADD ESP,0x4
00494d59  89 5e 28                 MOV dword ptr [ESI + 0x28],EBX
00494d5c  c7 05 80 c1 51 00 00 00 00 00 MOV dword ptr [0x0051c180],0x0
00494d66  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
00494d6a  88 5e 5a                 MOV byte ptr [ESI + 0x5a],BL
00494d6d  c6 46 59 0c              MOV byte ptr [ESI + 0x59],0xc
00494d71  c6 46 5d 01              MOV byte ptr [ESI + 0x5d],0x1
00494d75  c7 46 62 6f 12 03 3c     MOV dword ptr [ESI + 0x62],0x3c03126f
00494d7c  89 5e 66                 MOV dword ptr [ESI + 0x66],EBX
00494d7f  88 5e 6a                 MOV byte ptr [ESI + 0x6a],BL
00494d82  88 5e 78                 MOV byte ptr [ESI + 0x78],BL
00494d85  c7 46 5e 02 00 00 00     MOV dword ptr [ESI + 0x5e],0x2
00494d8c  c7 84 24 28 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x128],0xffffffff
00494d97  e8 14 8c fb ff           CALL 0x0044d9b0
00494d9c  8b 8c 24 20 01 00 00     MOV ECX,dword ptr [ESP + 0x120]
00494da3  5f                       POP EDI
00494da4  5e                       POP ESI
00494da5  5b                       POP EBX
00494da6  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00494dad  81 c4 20 01 00 00        ADD ESP,0x120
00494db3  c3                       RET
