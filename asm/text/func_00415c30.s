; FUN_00415c30 @ 0x00415c30, 271 bytes
00415c30  3b f7                    CMP ESI,EDI
00415c32  55                       PUSH EBP
00415c33  8b 6c 24 08              MOV EBP,dword ptr [ESP + 0x8]
00415c37  0f 84 00 01 00 00        JZ 0x00415d3d
00415c3d  8b 43 0c                 MOV EAX,dword ptr [EBX + 0xc]
00415c40  55                       PUSH EBP
00415c41  57                       PUSH EDI
00415c42  56                       PUSH ESI
00415c43  6a 0d                    PUSH 0xd
00415c45  e8 86 f1 ff ff           CALL 0x00414dd0
00415c4a  8b 4b 70                 MOV ECX,dword ptr [EBX + 0x70]
00415c4d  8d 43 60                 LEA EAX,[EBX + 0x60]
00415c50  83 c4 10                 ADD ESP,0x10
00415c53  3b ce                    CMP ECX,ESI
00415c55  7c 0e                    JL 0x00415c65
00415c57  8d 14 2e                 LEA EDX,[ESI + EBP*0x1]
00415c5a  3b ca                    CMP ECX,EDX
00415c5c  7d 07                    JGE 0x00415c65
00415c5e  2b ce                    SUB ECX,ESI
00415c60  03 cf                    ADD ECX,EDI
00415c62  89 48 10                 MOV dword ptr [EAX + 0x10],ECX
00415c65  8b 48 28                 MOV ECX,dword ptr [EAX + 0x28]
00415c68  83 c0 18                 ADD EAX,0x18
00415c6b  3b ce                    CMP ECX,ESI
00415c6d  7c 0e                    JL 0x00415c7d
00415c6f  8d 14 2e                 LEA EDX,[ESI + EBP*0x1]
00415c72  3b ca                    CMP ECX,EDX
00415c74  7d 07                    JGE 0x00415c7d
00415c76  2b ce                    SUB ECX,ESI
00415c78  03 cf                    ADD ECX,EDI
00415c7a  89 48 10                 MOV dword ptr [EAX + 0x10],ECX
00415c7d  8b 48 28                 MOV ECX,dword ptr [EAX + 0x28]
00415c80  83 c0 18                 ADD EAX,0x18
00415c83  3b ce                    CMP ECX,ESI
00415c85  7c 0e                    JL 0x00415c95
00415c87  8d 14 2e                 LEA EDX,[ESI + EBP*0x1]
00415c8a  3b ca                    CMP ECX,EDX
00415c8c  7d 07                    JGE 0x00415c95
00415c8e  2b ce                    SUB ECX,ESI
00415c90  03 cf                    ADD ECX,EDI
00415c92  89 48 10                 MOV dword ptr [EAX + 0x10],ECX
00415c95  8b 48 28                 MOV ECX,dword ptr [EAX + 0x28]
00415c98  83 c0 18                 ADD EAX,0x18
00415c9b  3b ce                    CMP ECX,ESI
00415c9d  7c 0e                    JL 0x00415cad
00415c9f  8d 14 2e                 LEA EDX,[ESI + EBP*0x1]
00415ca2  3b ca                    CMP ECX,EDX
00415ca4  7d 07                    JGE 0x00415cad
00415ca6  2b ce                    SUB ECX,ESI
00415ca8  03 cf                    ADD ECX,EDI
00415caa  89 48 10                 MOV dword ptr [EAX + 0x10],ECX
00415cad  8b 48 28                 MOV ECX,dword ptr [EAX + 0x28]
00415cb0  83 c0 18                 ADD EAX,0x18
00415cb3  3b ce                    CMP ECX,ESI
00415cb5  7c 0e                    JL 0x00415cc5
00415cb7  8d 14 2e                 LEA EDX,[ESI + EBP*0x1]
00415cba  3b ca                    CMP ECX,EDX
00415cbc  7d 07                    JGE 0x00415cc5
00415cbe  2b ce                    SUB ECX,ESI
00415cc0  03 cf                    ADD ECX,EDI
00415cc2  89 48 10                 MOV dword ptr [EAX + 0x10],ECX
00415cc5  8b 48 28                 MOV ECX,dword ptr [EAX + 0x28]
00415cc8  83 c0 18                 ADD EAX,0x18
00415ccb  3b ce                    CMP ECX,ESI
00415ccd  7c 0e                    JL 0x00415cdd
00415ccf  8d 14 2e                 LEA EDX,[ESI + EBP*0x1]
00415cd2  3b ca                    CMP ECX,EDX
00415cd4  7d 07                    JGE 0x00415cdd
00415cd6  2b ce                    SUB ECX,ESI
00415cd8  03 cf                    ADD ECX,EDI
00415cda  89 48 10                 MOV dword ptr [EAX + 0x10],ECX
00415cdd  8b 48 28                 MOV ECX,dword ptr [EAX + 0x28]
00415ce0  83 c0 18                 ADD EAX,0x18
00415ce3  3b ce                    CMP ECX,ESI
00415ce5  7c 0e                    JL 0x00415cf5
00415ce7  8d 14 2e                 LEA EDX,[ESI + EBP*0x1]
00415cea  3b ca                    CMP ECX,EDX
00415cec  7d 07                    JGE 0x00415cf5
00415cee  2b ce                    SUB ECX,ESI
00415cf0  03 cf                    ADD ECX,EDI
00415cf2  89 48 10                 MOV dword ptr [EAX + 0x10],ECX
00415cf5  8b 48 28                 MOV ECX,dword ptr [EAX + 0x28]
00415cf8  83 c0 18                 ADD EAX,0x18
00415cfb  3b ce                    CMP ECX,ESI
00415cfd  7c 0e                    JL 0x00415d0d
00415cff  8d 14 2e                 LEA EDX,[ESI + EBP*0x1]
00415d02  3b ca                    CMP ECX,EDX
00415d04  7d 07                    JGE 0x00415d0d
00415d06  2b ce                    SUB ECX,ESI
00415d08  03 cf                    ADD ECX,EDI
00415d0a  89 48 10                 MOV dword ptr [EAX + 0x10],ECX
00415d0d  8b 48 28                 MOV ECX,dword ptr [EAX + 0x28]
00415d10  83 c0 18                 ADD EAX,0x18
00415d13  3b ce                    CMP ECX,ESI
00415d15  7c 0e                    JL 0x00415d25
00415d17  8d 14 2e                 LEA EDX,[ESI + EBP*0x1]
00415d1a  3b ca                    CMP ECX,EDX
00415d1c  7d 07                    JGE 0x00415d25
00415d1e  2b ce                    SUB ECX,ESI
00415d20  03 cf                    ADD ECX,EDI
00415d22  89 48 10                 MOV dword ptr [EAX + 0x10],ECX
00415d25  8b 48 28                 MOV ECX,dword ptr [EAX + 0x28]
00415d28  83 c0 18                 ADD EAX,0x18
00415d2b  3b ce                    CMP ECX,ESI
00415d2d  7c 0e                    JL 0x00415d3d
00415d2f  8d 14 2e                 LEA EDX,[ESI + EBP*0x1]
00415d32  3b ca                    CMP ECX,EDX
00415d34  7d 07                    JGE 0x00415d3d
00415d36  2b ce                    SUB ECX,ESI
00415d38  03 cf                    ADD ECX,EDI
00415d3a  89 48 10                 MOV dword ptr [EAX + 0x10],ECX
00415d3d  5d                       POP EBP
00415d3e  c3                       RET
