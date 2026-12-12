; FUN_0046e0a0 @ 0x0046e0a0, 123 bytes
0046e0a0  51                       PUSH ECX
0046e0a1  57                       PUSH EDI
0046e0a2  8b f9                    MOV EDI,ECX
0046e0a4  8a 47 68                 MOV AL,byte ptr [EDI + 0x68]
0046e0a7  84 c0                    TEST AL,AL
0046e0a9  75 07                    JNZ 0x0046e0b2
0046e0ab  33 c0                    XOR EAX,EAX
0046e0ad  5f                       POP EDI
0046e0ae  59                       POP ECX
0046e0af  c2 04 00                 RET 0x4
0046e0b2  56                       PUSH ESI
0046e0b3  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0046e0b7  66 81 fe e8 03           CMP SI,0x3e8
0046e0bc  b8 01 00 00 00           MOV EAX,0x1
0046e0c1  89 44 24 08              MOV dword ptr [ESP + 0x8],EAX
0046e0c5  73 4e                    JNC 0x0046e115
0046e0c7  8b 15 38 c4 4f 00        MOV EDX,dword ptr [0x004fc438]
0046e0cd  8b 52 08                 MOV EDX,dword ptr [EDX + 0x8]
0046e0d0  0f b7 ce                 MOVZX ECX,SI
0046e0d3  53                       PUSH EBX
0046e0d4  8b 9c 8a e4 4d 02 00     MOV EBX,dword ptr [EDX + ECX*0x4 + 0x24de4]
0046e0db  85 db                    TEST EBX,EBX
0046e0dd  5b                       POP EBX
0046e0de  74 35                    JZ 0x0046e115
0046e0e0  8d 44 24 10              LEA EAX,[ESP + 0x10]
0046e0e4  50                       PUSH EAX
0046e0e5  68 04 bc 4b 00           PUSH 0x4bbc04
0046e0ea  57                       PUSH EDI
0046e0eb  e8 20 36 f9 ff           CALL 0x00401710
0046e0f0  83 c4 0c                 ADD ESP,0xc
0046e0f3  85 c0                    TEST EAX,EAX
0046e0f5  75 1a                    JNZ 0x0046e111
0046e0f7  56                       PUSH ESI
0046e0f8  57                       PUSH EDI
0046e0f9  e8 52 3b f9 ff           CALL 0x00401c50
0046e0fe  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0046e102  51                       PUSH ECX
0046e103  8d 54 24 14              LEA EDX,[ESP + 0x14]
0046e107  52                       PUSH EDX
0046e108  57                       PUSH EDI
0046e109  e8 82 3b f9 ff           CALL 0x00401c90
0046e10e  83 c4 14                 ADD ESP,0x14
0046e111  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0046e115  5e                       POP ESI
0046e116  5f                       POP EDI
0046e117  59                       POP ECX
0046e118  c2 04 00                 RET 0x4
