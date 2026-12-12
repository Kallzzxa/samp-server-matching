; FUN_0048a4c0 @ 0x0048a4c0, 379 bytes
0048a4c0  6a ff                    PUSH -0x1
0048a4c2  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0048a4c8  68 bb 18 4b 00           PUSH 0x4b18bb
0048a4cd  50                       PUSH EAX
0048a4ce  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0048a4d5  81 ec 1c 01 00 00        SUB ESP,0x11c
0048a4db  53                       PUSH EBX
0048a4dc  8b 9c 24 34 01 00 00     MOV EBX,dword ptr [ESP + 0x134]
0048a4e3  55                       PUSH EBP
0048a4e4  8b ac 24 34 01 00 00     MOV EBP,dword ptr [ESP + 0x134]
0048a4eb  66 81 fd ff ff           CMP BP,0xffff
0048a4f0  56                       PUSH ESI
0048a4f1  57                       PUSH EDI
0048a4f2  8b bc 24 44 01 00 00     MOV EDI,dword ptr [ESP + 0x144]
0048a4f9  8b f1                    MOV ESI,ECX
0048a4fb  74 52                    JZ 0x0048a54f
0048a4fd  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
0048a502  8b 08                    MOV ECX,dword ptr [EAX]
0048a504  85 c9                    TEST ECX,ECX
0048a506  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
0048a509  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0048a50d  0f 84 0d 01 00 00        JZ 0x0048a620
0048a513  85 c0                    TEST EAX,EAX
0048a515  0f 84 05 01 00 00        JZ 0x0048a620
0048a51b  0f b7 56 64              MOVZX EDX,word ptr [ESI + 0x64]
0048a51f  57                       PUSH EDI
0048a520  53                       PUSH EBX
0048a521  0f b7 c5                 MOVZX EAX,BP
0048a524  52                       PUSH EDX
0048a525  50                       PUSH EAX
0048a526  e8 05 43 fe ff           CALL 0x0046e830
0048a52b  85 c0                    TEST EAX,EAX
0048a52d  0f 84 ed 00 00 00        JZ 0x0048a620
0048a533  0f b7 46 64              MOVZX EAX,word ptr [ESI + 0x64]
0048a537  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0048a53b  57                       PUSH EDI
0048a53c  53                       PUSH EBX
0048a53d  50                       PUSH EAX
0048a53e  0f b7 c5                 MOVZX EAX,BP
0048a541  50                       PUSH EAX
0048a542  e8 19 16 fe ff           CALL 0x0046bb60
0048a547  85 c0                    TEST EAX,EAX
0048a549  0f 84 d1 00 00 00        JZ 0x0048a620
0048a54f  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0048a553  89 9e c6 00 00 00        MOV dword ptr [ESI + 0xc6],EBX
0048a559  89 be ca 00 00 00        MOV dword ptr [ESI + 0xca],EDI
0048a55f  e8 3c 33 fc ff           CALL 0x0044d8a0
0048a564  0f b7 4e 64              MOVZX ECX,word ptr [ESI + 0x64]
0048a568  6a 01                    PUSH 0x1
0048a56a  6a 10                    PUSH 0x10
0048a56c  8d 54 24 1c              LEA EDX,[ESP + 0x1c]
0048a570  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
0048a574  52                       PUSH EDX
0048a575  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0048a579  c7 84 24 40 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x140],0x0
0048a584  89 6c 24 20              MOV dword ptr [ESP + 0x20],EBP
0048a588  e8 b3 39 fc ff           CALL 0x0044df40
0048a58d  6a 01                    PUSH 0x1
0048a58f  6a 20                    PUSH 0x20
0048a591  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
0048a595  50                       PUSH EAX
0048a596  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0048a59a  c7 44 24 20 03 00 00 00  MOV dword ptr [ESP + 0x20],0x3
0048a5a2  e8 99 39 fc ff           CALL 0x0044df40
0048a5a7  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0048a5ab  6a 01                    PUSH 0x1
0048a5ad  6a 20                    PUSH 0x20
0048a5af  8d 54 24 18              LEA EDX,[ESP + 0x18]
0048a5b3  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
0048a5b7  52                       PUSH EDX
0048a5b8  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0048a5bc  e8 7f 39 fc ff           CALL 0x0044df40
0048a5c1  6a 01                    PUSH 0x1
0048a5c3  6a 20                    PUSH 0x20
0048a5c5  8d 44 24 18              LEA EAX,[ESP + 0x18]
0048a5c9  50                       PUSH EAX
0048a5ca  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0048a5ce  89 5c 24 1c              MOV dword ptr [ESP + 0x1c],EBX
0048a5d2  e8 69 39 fc ff           CALL 0x0044df40
0048a5d7  6a 01                    PUSH 0x1
0048a5d9  6a 20                    PUSH 0x20
0048a5db  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0048a5df  51                       PUSH ECX
0048a5e0  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0048a5e4  89 7c 24 1c              MOV dword ptr [ESP + 0x1c],EDI
0048a5e8  e8 53 39 fc ff           CALL 0x0044df40
0048a5ed  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0048a5f3  33 d2                    XOR EDX,EDX
0048a5f5  66 8b 56 64              MOV DX,word ptr [ESI + 0x64]
0048a5f9  6a 02                    PUSH 0x2
0048a5fb  55                       PUSH EBP
0048a5fc  8d 44 24 20              LEA EAX,[ESP + 0x20]
0048a600  52                       PUSH EDX
0048a601  50                       PUSH EAX
0048a602  68 6c ef 4b 00           PUSH 0x4bef6c
0048a607  e8 14 95 00 00           CALL 0x00493b20
0048a60c  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0048a610  c7 84 24 34 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x134],0xffffffff
0048a61b  e8 90 33 fc ff           CALL 0x0044d9b0
0048a620  8b 8c 24 2c 01 00 00     MOV ECX,dword ptr [ESP + 0x12c]
0048a627  5f                       POP EDI
0048a628  5e                       POP ESI
0048a629  5d                       POP EBP
0048a62a  5b                       POP EBX
0048a62b  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0048a632  81 c4 28 01 00 00        ADD ESP,0x128
0048a638  c2 0c 00                 RET 0xc
