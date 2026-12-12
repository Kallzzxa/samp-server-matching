; FUN_00426540 @ 0x00426540, 199 bytes
00426540  51                       PUSH ECX
00426541  8b 8e ac 00 00 00        MOV ECX,dword ptr [ESI + 0xac]
00426547  53                       PUSH EBX
00426548  8d 9e ac 00 00 00        LEA EBX,[ESI + 0xac]
0042654e  33 c0                    XOR EAX,EAX
00426550  85 c9                    TEST ECX,ECX
00426552  75 5a                    JNZ 0x004265ae
00426554  89 44 24 04              MOV dword ptr [ESP + 0x4],EAX
00426558  8b 46 38                 MOV EAX,dword ptr [ESI + 0x38]
0042655b  ba 01 00 00 00           MOV EDX,0x1
00426560  e8 eb 15 fe ff           CALL 0x00407b50
00426565  85 c0                    TEST EAX,EAX
00426567  0f 85 97 00 00 00        JNZ 0x00426604
0042656d  8b 86 b0 00 00 00        MOV EAX,dword ptr [ESI + 0xb0]
00426573  50                       PUSH EAX
00426574  8b 06                    MOV EAX,dword ptr [ESI]
00426576  8d 4c 24 08              LEA ECX,[ESP + 0x8]
0042657a  33 d2                    XOR EDX,EDX
0042657c  e8 cf 16 fe ff           CALL 0x00407c50
00426581  83 c4 04                 ADD ESP,0x4
00426584  85 c0                    TEST EAX,EAX
00426586  75 7c                    JNZ 0x00426604
00426588  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
0042658c  85 c9                    TEST ECX,ECX
0042658e  74 15                    JZ 0x004265a5
00426590  8b 4e 38                 MOV ECX,dword ptr [ESI + 0x38]
00426593  8b 86 b0 00 00 00        MOV EAX,dword ptr [ESI + 0xb0]
00426599  53                       PUSH EBX
0042659a  51                       PUSH ECX
0042659b  8b 0e                    MOV ECX,dword ptr [ESI]
0042659d  e8 9e e0 fe ff           CALL 0x00414640
004265a2  83 c4 08                 ADD ESP,0x8
004265a5  85 c0                    TEST EAX,EAX
004265a7  75 5b                    JNZ 0x00426604
004265a9  83 3b 00                 CMP dword ptr [EBX],0x0
004265ac  74 56                    JZ 0x00426604
004265ae  8b 46 38                 MOV EAX,dword ptr [ESI + 0x38]
004265b1  57                       PUSH EDI
004265b2  ba 04 00 00 00           MOV EDX,0x4
004265b7  e8 94 15 fe ff           CALL 0x00407b50
004265bc  8b f8                    MOV EDI,EAX
004265be  85 ff                    TEST EDI,EDI
004265c0  75 32                    JNZ 0x004265f4
004265c2  8a 46 08                 MOV AL,byte ptr [ESI + 0x8]
004265c5  84 c0                    TEST AL,AL
004265c7  74 04                    JZ 0x004265cd
004265c9  33 c0                    XOR EAX,EAX
004265cb  eb 04                    JMP 0x004265d1
004265cd  0f b6 46 0a              MOVZX EAX,byte ptr [ESI + 0xa]
004265d1  8b 96 a0 00 00 00        MOV EDX,dword ptr [ESI + 0xa0]
004265d7  8b 8e 84 00 00 00        MOV ECX,dword ptr [ESI + 0x84]
004265dd  8b 3b                    MOV EDI,dword ptr [EBX]
004265df  52                       PUSH EDX
004265e0  51                       PUSH ECX
004265e1  50                       PUSH EAX
004265e2  e8 69 d2 ff ff           CALL 0x00423850
004265e7  83 c4 0c                 ADD ESP,0xc
004265ea  5f                       POP EDI
004265eb  c7 03 00 00 00 00        MOV dword ptr [EBX],0x0
004265f1  5b                       POP EBX
004265f2  59                       POP ECX
004265f3  c3                       RET
004265f4  8b 46 38                 MOV EAX,dword ptr [ESI + 0x38]
004265f7  ba 01 00 00 00           MOV EDX,0x1
004265fc  e8 5f 15 fe ff           CALL 0x00407b60
00426601  8b c7                    MOV EAX,EDI
00426603  5f                       POP EDI
00426604  5b                       POP EBX
00426605  59                       POP ECX
00426606  c3                       RET
