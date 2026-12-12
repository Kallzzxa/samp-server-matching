; FUN_004129a0 @ 0x004129a0, 162 bytes
004129a0  53                       PUSH EBX
004129a1  55                       PUSH EBP
004129a2  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
004129a6  8a 45 1e                 MOV AL,byte ptr [EBP + 0x1e]
004129a9  56                       PUSH ESI
004129aa  33 db                    XOR EBX,EBX
004129ac  84 c0                    TEST AL,AL
004129ae  57                       PUSH EDI
004129af  0f 85 86 00 00 00        JNZ 0x00412a3b
004129b5  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
004129b9  85 ff                    TEST EDI,EDI
004129bb  75 0e                    JNZ 0x004129cb
004129bd  8b ca                    MOV ECX,EDX
004129bf  8b f5                    MOV ESI,EBP
004129c1  e8 6a ff ff ff           CALL 0x00412930
004129c6  5f                       POP EDI
004129c7  5e                       POP ESI
004129c8  5d                       POP EBP
004129c9  5b                       POP EBX
004129ca  c3                       RET
004129cb  8b c7                    MOV EAX,EDI
004129cd  8b cd                    MOV ECX,EBP
004129cf  e8 9c 56 ff ff           CALL 0x00408070
004129d4  85 c0                    TEST EAX,EAX
004129d6  74 4f                    JZ 0x00412a27
004129d8  0f b7 85 e8 00 00 00     MOVZX EAX,word ptr [EBP + 0xe8]
004129df  3b d0                    CMP EDX,EAX
004129e1  7f 07                    JG 0x004129ea
004129e3  8b c7                    MOV EAX,EDI
004129e5  5f                       POP EDI
004129e6  5e                       POP ESI
004129e7  5d                       POP EBP
004129e8  5b                       POP EBX
004129e9  c3                       RET
004129ea  8b ca                    MOV ECX,EDX
004129ec  8b f5                    MOV ESI,EBP
004129ee  e8 3d ff ff ff           CALL 0x00412930
004129f3  8b d8                    MOV EBX,EAX
004129f5  85 db                    TEST EBX,EBX
004129f7  74 42                    JZ 0x00412a3b
004129f9  0f b7 8d e8 00 00 00     MOVZX ECX,word ptr [EBP + 0xe8]
00412a00  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00412a04  8b d1                    MOV EDX,ECX
00412a06  c1 e9 02                 SHR ECX,0x2
00412a09  8b f7                    MOV ESI,EDI
00412a0b  8b fb                    MOV EDI,EBX
00412a0d  f3 a5                    MOVSD.REP ES:EDI,ESI
00412a0f  8b ca                    MOV ECX,EDX
00412a11  50                       PUSH EAX
00412a12  83 e1 03                 AND ECX,0x3
00412a15  55                       PUSH EBP
00412a16  f3 a4                    MOVSB.REP ES:EDI,ESI
00412a18  e8 13 57 ff ff           CALL 0x00408130
00412a1d  83 c4 08                 ADD ESP,0x8
00412a20  5f                       POP EDI
00412a21  5e                       POP ESI
00412a22  5d                       POP EBP
00412a23  8b c3                    MOV EAX,EBX
00412a25  5b                       POP EBX
00412a26  c3                       RET
00412a27  52                       PUSH EDX
00412a28  57                       PUSH EDI
00412a29  e8 b2 fe ff ff           CALL 0x004128e0
00412a2e  8b d8                    MOV EBX,EAX
00412a30  83 c4 08                 ADD ESP,0x8
00412a33  85 db                    TEST EBX,EBX
00412a35  75 04                    JNZ 0x00412a3b
00412a37  c6 45 1e 01              MOV byte ptr [EBP + 0x1e],0x1
00412a3b  5f                       POP EDI
00412a3c  5e                       POP ESI
00412a3d  5d                       POP EBP
00412a3e  8b c3                    MOV EAX,EBX
00412a40  5b                       POP EBX
00412a41  c3                       RET
