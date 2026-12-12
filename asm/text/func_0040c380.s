; FUN_0040c380 @ 0x0040c380, 173 bytes
0040c380  53                       PUSH EBX
0040c381  55                       PUSH EBP
0040c382  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
0040c386  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
0040c389  33 db                    XOR EBX,EBX
0040c38b  3b c3                    CMP EAX,EBX
0040c38d  89 5c 24 0c              MOV dword ptr [ESP + 0xc],EBX
0040c391  0f 8e 93 00 00 00        JLE 0x0040c42a
0040c397  56                       PUSH ESI
0040c398  57                       PUSH EDI
0040c399  8d a4 24 00 00 00 00     LEA ESP,[ESP]
0040c3a0  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0040c3a3  8b 7c 18 04              MOV EDI,dword ptr [EAX + EBX*0x1 + 0x4]
0040c3a7  85 ff                    TEST EDI,EDI
0040c3a9  74 66                    JZ 0x0040c411
0040c3ab  8a 47 09                 MOV AL,byte ptr [EDI + 0x9]
0040c3ae  84 c0                    TEST AL,AL
0040c3b0  74 5f                    JZ 0x0040c411
0040c3b2  8b 4f 0c                 MOV ECX,dword ptr [EDI + 0xc]
0040c3b5  8a 47 0a                 MOV AL,byte ptr [EDI + 0xa]
0040c3b8  41                       INC ECX
0040c3b9  84 c0                    TEST AL,AL
0040c3bb  89 4f 0c                 MOV dword ptr [EDI + 0xc],ECX
0040c3be  75 51                    JNZ 0x0040c411
0040c3c0  8b 47 18                 MOV EAX,dword ptr [EDI + 0x18]
0040c3c3  85 c0                    TEST EAX,EAX
0040c3c5  74 09                    JZ 0x0040c3d0
0040c3c7  8b f8                    MOV EDI,EAX
0040c3c9  8b 47 18                 MOV EAX,dword ptr [EDI + 0x18]
0040c3cc  85 c0                    TEST EAX,EAX
0040c3ce  75 f7                    JNZ 0x0040c3c7
0040c3d0  8a 47 0a                 MOV AL,byte ptr [EDI + 0xa]
0040c3d3  84 c0                    TEST AL,AL
0040c3d5  74 10                    JZ 0x0040c3e7
0040c3d7  8b 47 14                 MOV EAX,dword ptr [EDI + 0x14]
0040c3da  85 c0                    TEST EAX,EAX
0040c3dc  74 09                    JZ 0x0040c3e7
0040c3de  8b f8                    MOV EDI,EAX
0040c3e0  8a 47 0a                 MOV AL,byte ptr [EDI + 0xa]
0040c3e3  84 c0                    TEST AL,AL
0040c3e5  75 f0                    JNZ 0x0040c3d7
0040c3e7  8b 77 14                 MOV ESI,dword ptr [EDI + 0x14]
0040c3ea  85 f6                    TEST ESI,ESI
0040c3ec  74 15                    JZ 0x0040c403
0040c3ee  8b ff                    MOV EDI,EDI
0040c3f0  8a 46 0a                 MOV AL,byte ptr [ESI + 0xa]
0040c3f3  84 c0                    TEST AL,AL
0040c3f5  74 05                    JZ 0x0040c3fc
0040c3f7  e8 a4 fe ff ff           CALL 0x0040c2a0
0040c3fc  8b 76 14                 MOV ESI,dword ptr [ESI + 0x14]
0040c3ff  85 f6                    TEST ESI,ESI
0040c401  75 ed                    JNZ 0x0040c3f0
0040c403  8b f7                    MOV ESI,EDI
0040c405  e8 76 fe ff ff           CALL 0x0040c280
0040c40a  8b 7f 14                 MOV EDI,dword ptr [EDI + 0x14]
0040c40d  85 ff                    TEST EDI,EDI
0040c40f  75 f2                    JNZ 0x0040c403
0040c411  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0040c415  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
0040c418  40                       INC EAX
0040c419  83 c3 10                 ADD EBX,0x10
0040c41c  3b c1                    CMP EAX,ECX
0040c41e  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0040c422  0f 8c 78 ff ff ff        JL 0x0040c3a0
0040c428  5f                       POP EDI
0040c429  5e                       POP ESI
0040c42a  5d                       POP EBP
0040c42b  5b                       POP EBX
0040c42c  c3                       RET
