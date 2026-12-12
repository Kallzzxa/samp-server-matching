; FUN_00442d20 @ 0x00442d20, 323 bytes
00442d20  83 ec 08                 SUB ESP,0x8
00442d23  55                       PUSH EBP
00442d24  56                       PUSH ESI
00442d25  57                       PUSH EDI
00442d26  8b f9                    MOV EDI,ECX
00442d28  8b 2f                    MOV EBP,dword ptr [EDI]
00442d2a  8b f0                    MOV ESI,EAX
00442d2c  e8 ff f3 ff ff           CALL 0x00442130
00442d31  85 c0                    TEST EAX,EAX
00442d33  0f 85 23 01 00 00        JNZ 0x00442e5c
00442d39  85 f6                    TEST ESI,ESI
00442d3b  75 12                    JNZ 0x00442d4f
00442d3d  56                       PUSH ESI
00442d3e  8b c7                    MOV EAX,EDI
00442d40  e8 db d4 ff ff           CALL 0x00440220
00442d45  83 c4 04                 ADD ESP,0x4
00442d48  5f                       POP EDI
00442d49  5e                       POP ESI
00442d4a  5d                       POP EBP
00442d4b  83 c4 08                 ADD ESP,0x8
00442d4e  c3                       RET
00442d4f  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00442d53  85 c0                    TEST EAX,EAX
00442d55  53                       PUSH EBX
00442d56  74 05                    JZ 0x00442d5d
00442d58  83 38 00                 CMP dword ptr [EAX],0x0
00442d5b  75 58                    JNZ 0x00442db5
00442d5d  8b 17                    MOV EDX,dword ptr [EDI]
00442d5f  8b c6                    MOV EAX,ESI
00442d61  e8 ca 36 fd ff           CALL 0x00416430
00442d66  8b d8                    MOV EBX,EAX
00442d68  85 db                    TEST EBX,EBX
00442d6a  0f 84 eb 00 00 00        JZ 0x00442e5b
00442d70  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00442d73  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
00442d76  33 d2                    XOR EDX,EDX
00442d78  8a 51 49                 MOV DL,byte ptr [ECX + 0x49]
00442d7b  8b c3                    MOV EAX,EBX
00442d7d  8b cd                    MOV ECX,EBP
00442d7f  52                       PUSH EDX
00442d80  33 d2                    XOR EDX,EDX
00442d82  e8 59 89 fd ff           CALL 0x0041b6e0
00442d87  83 c4 04                 ADD ESP,0x4
00442d8a  85 c0                    TEST EAX,EAX
00442d8c  53                       PUSH EBX
00442d8d  74 19                    JZ 0x00442da8
00442d8f  8b c7                    MOV EAX,EDI
00442d91  e8 8a d4 ff ff           CALL 0x00440220
00442d96  53                       PUSH EBX
00442d97  55                       PUSH EBP
00442d98  e8 93 53 fc ff           CALL 0x00408130
00442d9d  83 c4 0c                 ADD ESP,0xc
00442da0  5b                       POP EBX
00442da1  5f                       POP EDI
00442da2  5e                       POP ESI
00442da3  5d                       POP EBP
00442da4  83 c4 08                 ADD ESP,0x8
00442da7  c3                       RET
00442da8  55                       PUSH EBP
00442da9  e8 82 53 fc ff           CALL 0x00408130
00442dae  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00442db2  83 c4 08                 ADD ESP,0x8
00442db5  8d 54 24 10              LEA EDX,[ESP + 0x10]
00442db9  8b cf                    MOV ECX,EDI
00442dbb  e8 a0 7f fd ff           CALL 0x0041ad60
00442dc0  8b d8                    MOV EBX,EAX
00442dc2  85 db                    TEST EBX,EBX
00442dc4  89 5c 24 14              MOV dword ptr [ESP + 0x14],EBX
00442dc8  0f 8c 8d 00 00 00        JL 0x00442e5b
00442dce  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00442dd2  8b d5                    MOV EDX,EBP
00442dd4  e8 57 36 fd ff           CALL 0x00416430
00442dd9  8b f0                    MOV ESI,EAX
00442ddb  85 f6                    TEST ESI,ESI
00442ddd  74 7c                    JZ 0x00442e5b
00442ddf  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00442de2  c1 e3 04                 SHL EBX,0x4
00442de5  8b 1c 03                 MOV EBX,dword ptr [EBX + EAX*0x1]
00442de8  53                       PUSH EBX
00442de9  56                       PUSH ESI
00442dea  55                       PUSH EBP
00442deb  e8 e0 bf fc ff           CALL 0x0040edd0
00442df0  83 c4 0c                 ADD ESP,0xc
00442df3  85 c0                    TEST EAX,EAX
00442df5  74 1c                    JZ 0x00442e13
00442df7  6a 00                    PUSH 0x0
00442df9  50                       PUSH EAX
00442dfa  8b df                    MOV EBX,EDI
00442dfc  e8 bf d3 ff ff           CALL 0x004401c0
00442e01  56                       PUSH ESI
00442e02  55                       PUSH EBP
00442e03  e8 28 53 fc ff           CALL 0x00408130
00442e08  83 c4 10                 ADD ESP,0x10
00442e0b  5b                       POP EBX
00442e0c  5f                       POP EDI
00442e0d  5e                       POP ESI
00442e0e  5d                       POP EBP
00442e0f  83 c4 08                 ADD ESP,0x8
00442e12  c3                       RET
00442e13  53                       PUSH EBX
00442e14  56                       PUSH ESI
00442e15  8b c5                    MOV EAX,EBP
00442e17  e8 44 c0 fc ff           CALL 0x0040ee60
00442e1c  56                       PUSH ESI
00442e1d  55                       PUSH EBP
00442e1e  8b d8                    MOV EBX,EAX
00442e20  e8 0b 53 fc ff           CALL 0x00408130
00442e25  83 c4 10                 ADD ESP,0x10
00442e28  85 db                    TEST EBX,EBX
00442e2a  74 22                    JZ 0x00442e4e
00442e2c  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00442e30  6a 00                    PUSH 0x0
00442e32  8b c7                    MOV EAX,EDI
00442e34  e8 77 9f fe ff           CALL 0x0042cdb0
00442e39  6a ff                    PUSH -0x1
00442e3b  53                       PUSH EBX
00442e3c  8b c7                    MOV EAX,EDI
00442e3e  e8 ad d1 ff ff           CALL 0x0043fff0
00442e43  83 c4 0c                 ADD ESP,0xc
00442e46  5b                       POP EBX
00442e47  5f                       POP EDI
00442e48  5e                       POP ESI
00442e49  5d                       POP EBP
00442e4a  83 c4 08                 ADD ESP,0x8
00442e4d  c3                       RET
00442e4e  68 00 91 4b 00           PUSH 0x4b9100
00442e53  e8 a8 5c fd ff           CALL 0x00418b00
00442e58  83 c4 04                 ADD ESP,0x4
00442e5b  5b                       POP EBX
00442e5c  5f                       POP EDI
00442e5d  5e                       POP ESI
00442e5e  5d                       POP EBP
00442e5f  83 c4 08                 ADD ESP,0x8
00442e62  c3                       RET
