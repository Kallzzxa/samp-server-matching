; FUN_0049b5c0 @ 0x0049b5c0, 202 bytes
0049b5c0  81 ec 94 01 00 00        SUB ESP,0x194
0049b5c6  53                       PUSH EBX
0049b5c7  56                       PUSH ESI
0049b5c8  57                       PUSH EDI
0049b5c9  8b f1                    MOV ESI,ECX
0049b5cb  b9 64 00 00 00           MOV ECX,0x64
0049b5d0  8d 7c 24 10              LEA EDI,[ESP + 0x10]
0049b5d4  f3 a5                    MOVSD.REP ES:EDI,ESI
0049b5d6  8b b4 24 a4 01 00 00     MOV ESI,dword ptr [ESP + 0x1a4]
0049b5dd  8b 4e 18                 MOV ECX,dword ptr [ESI + 0x18]
0049b5e0  83 f9 10                 CMP ECX,0x10
0049b5e3  8d 7e 04                 LEA EDI,[ESI + 0x4]
0049b5e6  72 04                    JC 0x0049b5ec
0049b5e8  8b 17                    MOV EDX,dword ptr [EDI]
0049b5ea  eb 02                    JMP 0x0049b5ee
0049b5ec  8b d7                    MOV EDX,EDI
0049b5ee  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
0049b5f1  03 c2                    ADD EAX,EDX
0049b5f3  83 f9 10                 CMP ECX,0x10
0049b5f6  72 04                    JC 0x0049b5fc
0049b5f8  8b 0f                    MOV ECX,dword ptr [EDI]
0049b5fa  eb 02                    JMP 0x0049b5fe
0049b5fc  8b cf                    MOV ECX,EDI
0049b5fe  50                       PUSH EAX
0049b5ff  51                       PUSH ECX
0049b600  8d 44 24 14              LEA EAX,[ESP + 0x14]
0049b604  50                       PUSH EAX
0049b605  8b ce                    MOV ECX,ESI
0049b607  e8 54 f8 ff ff           CALL 0x0049ae60
0049b60c  8b 9c 24 a8 01 00 00     MOV EBX,dword ptr [ESP + 0x1a8]
0049b613  83 fb 02                 CMP EBX,0x2
0049b616  72 66                    JC 0x0049b67e
0049b618  83 fb 10                 CMP EBX,0x10
0049b61b  77 61                    JA 0x0049b67e
0049b61d  8d 49 00                 LEA ECX,[ECX]
0049b620  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
0049b624  51                       PUSH ECX
0049b625  53                       PUSH EBX
0049b626  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0049b62a  e8 91 fe ff ff           CALL 0x0049b4c0
0049b62f  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0049b633  83 f8 0a                 CMP EAX,0xa
0049b636  8d 50 30                 LEA EDX,[EAX + 0x30]
0049b639  72 03                    JC 0x0049b63e
0049b63b  8d 50 37                 LEA EDX,[EAX + 0x37]
0049b63e  8b 4e 18                 MOV ECX,dword ptr [ESI + 0x18]
0049b641  83 f9 10                 CMP ECX,0x10
0049b644  72 04                    JC 0x0049b64a
0049b646  8b 07                    MOV EAX,dword ptr [EDI]
0049b648  eb 02                    JMP 0x0049b64c
0049b64a  8b c7                    MOV EAX,EDI
0049b64c  83 f9 10                 CMP ECX,0x10
0049b64f  72 04                    JC 0x0049b655
0049b651  8b 0f                    MOV ECX,dword ptr [EDI]
0049b653  eb 02                    JMP 0x0049b657
0049b655  8b cf                    MOV ECX,EDI
0049b657  85 c0                    TEST EAX,EAX
0049b659  74 02                    JZ 0x0049b65d
0049b65b  2b c1                    SUB EAX,ECX
0049b65d  52                       PUSH EDX
0049b65e  6a 01                    PUSH 0x1
0049b660  50                       PUSH EAX
0049b661  8b ce                    MOV ECX,ESI
0049b663  e8 58 f8 ff ff           CALL 0x0049aec0
0049b668  33 c0                    XOR EAX,EAX
0049b66a  8d 9b 00 00 00 00        LEA EBX,[EBX]
0049b670  8b 4c 84 10              MOV ECX,dword ptr [ESP + EAX*0x4 + 0x10]
0049b674  85 c9                    TEST ECX,ECX
0049b676  75 a8                    JNZ 0x0049b620
0049b678  40                       INC EAX
0049b679  83 f8 64                 CMP EAX,0x64
0049b67c  72 f2                    JC 0x0049b670
0049b67e  5f                       POP EDI
0049b67f  5e                       POP ESI
0049b680  5b                       POP EBX
0049b681  81 c4 94 01 00 00        ADD ESP,0x194
0049b687  c2 08 00                 RET 0x8
