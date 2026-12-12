; FUN_0041b890 @ 0x0041b890, 198 bytes
0041b890  83 ec 20                 SUB ESP,0x20
0041b893  53                       PUSH EBX
0041b894  55                       PUSH EBP
0041b895  8b 6c 24 2c              MOV EBP,dword ptr [ESP + 0x2c]
0041b899  8d 45 04                 LEA EAX,[EBP + 0x4]
0041b89c  8b 08                    MOV ECX,dword ptr [EAX]
0041b89e  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
0041b8a1  56                       PUSH ESI
0041b8a2  57                       PUSH EDI
0041b8a3  8b 78 08                 MOV EDI,dword ptr [EAX + 0x8]
0041b8a6  8b 40 0c                 MOV EAX,dword ptr [EAX + 0xc]
0041b8a9  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
0041b8ad  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0041b8b1  8d 45 24                 LEA EAX,[EBP + 0x24]
0041b8b4  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
0041b8b8  8b c8                    MOV ECX,EAX
0041b8ba  8b 11                    MOV EDX,dword ptr [ECX]
0041b8bc  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
0041b8c0  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
0041b8c3  8b 71 08                 MOV ESI,dword ptr [ECX + 0x8]
0041b8c6  8b 49 0c                 MOV ECX,dword ptr [ECX + 0xc]
0041b8c9  89 7c 24 18              MOV dword ptr [ESP + 0x18],EDI
0041b8cd  89 54 24 24              MOV dword ptr [ESP + 0x24],EDX
0041b8d1  89 74 24 28              MOV dword ptr [ESP + 0x28],ESI
0041b8d5  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
0041b8d9  e8 02 d7 fe ff           CALL 0x00408fe0
0041b8de  8d 5d 14                 LEA EBX,[EBP + 0x14]
0041b8e1  e8 0a d7 fe ff           CALL 0x00408ff0
0041b8e6  85 f6                    TEST ESI,ESI
0041b8e8  74 1a                    JZ 0x0041b904
0041b8ea  8d 9b 00 00 00 00        LEA EBX,[EBX]
0041b8f0  8b 7e 08                 MOV EDI,dword ptr [ESI + 0x8]
0041b8f3  33 c0                    XOR EAX,EAX
0041b8f5  e8 36 b3 ff ff           CALL 0x00416c30
0041b8fa  8b 36                    MOV ESI,dword ptr [ESI]
0041b8fc  85 f6                    TEST ESI,ESI
0041b8fe  75 f0                    JNZ 0x0041b8f0
0041b900  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
0041b904  8d 5c 24 20              LEA EBX,[ESP + 0x20]
0041b908  e8 e3 d6 fe ff           CALL 0x00408ff0
0041b90d  8d 45 04                 LEA EAX,[EBP + 0x4]
0041b910  e8 cb d6 fe ff           CALL 0x00408fe0
0041b915  85 ff                    TEST EDI,EDI
0041b917  8b f7                    MOV ESI,EDI
0041b919  74 17                    JZ 0x0041b932
0041b91b  eb 03                    JMP 0x0041b920
0041b91d  8d 49 00                 ; alignment pad
0041b920  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
0041b923  52                       PUSH EDX
0041b924  e8 77 f3 ff ff           CALL 0x0041aca0
0041b929  8b 36                    MOV ESI,dword ptr [ESI]
0041b92b  83 c4 04                 ADD ESP,0x4
0041b92e  85 f6                    TEST ESI,ESI
0041b930  75 ee                    JNZ 0x0041b920
0041b932  8d 5c 24 10              LEA EBX,[ESP + 0x10]
0041b936  e8 b5 d6 fe ff           CALL 0x00408ff0
0041b93b  8d 5d 34                 LEA EBX,[EBP + 0x34]
0041b93e  e8 ad d6 fe ff           CALL 0x00408ff0
0041b943  80 65 4a fe              AND byte ptr [EBP + 0x4a],0xfe
0041b947  5f                       POP EDI
0041b948  5e                       POP ESI
0041b949  c7 45 44 00 00 00 00     MOV dword ptr [EBP + 0x44],0x0
0041b950  5d                       POP EBP
0041b951  5b                       POP EBX
0041b952  83 c4 20                 ADD ESP,0x20
0041b955  c3                       RET
