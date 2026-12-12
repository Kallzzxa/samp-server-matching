; FUN_0046e390 @ 0x0046e390, 128 bytes
0046e390  51                       PUSH ECX
0046e391  57                       PUSH EDI
0046e392  8b f9                    MOV EDI,ECX
0046e394  8a 47 68                 MOV AL,byte ptr [EDI + 0x68]
0046e397  84 c0                    TEST AL,AL
0046e399  75 07                    JNZ 0x0046e3a2
0046e39b  33 c0                    XOR EAX,EAX
0046e39d  5f                       POP EDI
0046e39e  59                       POP ECX
0046e39f  c2 04 00                 RET 0x4
0046e3a2  56                       PUSH ESI
0046e3a3  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0046e3a7  66 81 fe e8 03           CMP SI,0x3e8
0046e3ac  c7 44 24 08 00 00 00 00  MOV dword ptr [ESP + 0x8],0x0
0046e3b4  73 17                    JNC 0x0046e3cd
0046e3b6  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0046e3bc  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
0046e3bf  0f b7 c6                 MOVZX EAX,SI
0046e3c2  8b 8c 82 e4 4d 02 00     MOV ECX,dword ptr [EDX + EAX*0x4 + 0x24de4]
0046e3c9  85 c9                    TEST ECX,ECX
0046e3cb  75 08                    JNZ 0x0046e3d5
0046e3cd  5e                       POP ESI
0046e3ce  33 c0                    XOR EAX,EAX
0046e3d0  5f                       POP EDI
0046e3d1  59                       POP ECX
0046e3d2  c2 04 00                 RET 0x4
0046e3d5  8d 44 24 10              LEA EAX,[ESP + 0x10]
0046e3d9  50                       PUSH EAX
0046e3da  68 74 bc 4b 00           PUSH 0x4bbc74
0046e3df  57                       PUSH EDI
0046e3e0  e8 2b 33 f9 ff           CALL 0x00401710
0046e3e5  83 c4 0c                 ADD ESP,0xc
0046e3e8  85 c0                    TEST EAX,EAX
0046e3ea  75 1a                    JNZ 0x0046e406
0046e3ec  56                       PUSH ESI
0046e3ed  57                       PUSH EDI
0046e3ee  e8 5d 38 f9 ff           CALL 0x00401c50
0046e3f3  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0046e3f7  51                       PUSH ECX
0046e3f8  8d 54 24 14              LEA EDX,[ESP + 0x14]
0046e3fc  52                       PUSH EDX
0046e3fd  57                       PUSH EDI
0046e3fe  e8 8d 38 f9 ff           CALL 0x00401c90
0046e403  83 c4 14                 ADD ESP,0x14
0046e406  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0046e40a  5e                       POP ESI
0046e40b  5f                       POP EDI
0046e40c  59                       POP ECX
0046e40d  c2 04 00                 RET 0x4
