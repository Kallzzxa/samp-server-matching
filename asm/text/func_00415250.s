; FUN_00415250 @ 0x00415250, 159 bytes
00415250  85 f6                    TEST ESI,ESI
00415252  0f 84 96 00 00 00        JZ 0x004152ee
00415258  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0041525b  85 c0                    TEST EAX,EAX
0041525d  57                       PUSH EDI
0041525e  8b 3e                    MOV EDI,dword ptr [ESI]
00415260  74 08                    JZ 0x0041526a
00415262  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00415265  89 48 08                 MOV dword ptr [EAX + 0x8],ECX
00415268  eb 09                    JMP 0x00415273
0041526a  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
0041526d  89 97 88 00 00 00        MOV dword ptr [EDI + 0x88],EDX
00415273  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00415276  85 c0                    TEST EAX,EAX
00415278  74 06                    JZ 0x00415280
0041527a  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0041527d  89 48 04                 MOV dword ptr [EAX + 0x4],ECX
00415280  0f bf 46 3a              MOVSX EAX,word ptr [ESI + 0x3a]
00415284  8b 4e 3c                 MOV ECX,dword ptr [ESI + 0x3c]
00415287  e8 c4 84 ff ff           CALL 0x0040d750
0041528c  0f b7 46 30              MOVZX EAX,word ptr [ESI + 0x30]
00415290  8b 4e 28                 MOV ECX,dword ptr [ESI + 0x28]
00415293  d1 e0                    SHL EAX,0x1
00415295  e8 b6 84 ff ff           CALL 0x0040d750
0041529a  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
0041529d  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
004152a0  52                       PUSH EDX
004152a1  50                       PUSH EAX
004152a2  57                       PUSH EDI
004152a3  e8 b8 fd ff ff           CALL 0x00415060
004152a8  8b 4e 20                 MOV ECX,dword ptr [ESI + 0x20]
004152ab  51                       PUSH ECX
004152ac  57                       PUSH EDI
004152ad  e8 7e 2e ff ff           CALL 0x00408130
004152b2  8b 56 28                 MOV EDX,dword ptr [ESI + 0x28]
004152b5  52                       PUSH EDX
004152b6  57                       PUSH EDI
004152b7  e8 74 2e ff ff           CALL 0x00408130
004152bc  8b 86 bc 00 00 00        MOV EAX,dword ptr [ESI + 0xbc]
004152c2  50                       PUSH EAX
004152c3  57                       PUSH EDI
004152c4  e8 67 2e ff ff           CALL 0x00408130
004152c9  8b 8e c0 00 00 00        MOV ECX,dword ptr [ESI + 0xc0]
004152cf  51                       PUSH ECX
004152d0  57                       PUSH EDI
004152d1  c7 46 44 c8 c3 06 b6     MOV dword ptr [ESI + 0x44],0xb606c3c8
004152d8  e8 53 2e ff ff           CALL 0x00408130
004152dd  56                       PUSH ESI
004152de  57                       PUSH EDI
004152df  c7 06 00 00 00 00        MOV dword ptr [ESI],0x0
004152e5  e8 46 2e ff ff           CALL 0x00408130
004152ea  83 c4 34                 ADD ESP,0x34
004152ed  5f                       POP EDI
004152ee  c3                       RET
