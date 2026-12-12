; FUN_0048a340 @ 0x0048a340, 370 bytes
0048a340  6a ff                    PUSH -0x1
0048a342  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0048a348  68 bb 18 4b 00           PUSH 0x4b18bb
0048a34d  50                       PUSH EAX
0048a34e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0048a355  81 ec 18 01 00 00        SUB ESP,0x118
0048a35b  53                       PUSH EBX
0048a35c  8a 9c 24 30 01 00 00     MOV BL,byte ptr [ESP + 0x130]
0048a363  55                       PUSH EBP
0048a364  56                       PUSH ESI
0048a365  57                       PUSH EDI
0048a366  8b bc 24 38 01 00 00     MOV EDI,dword ptr [ESP + 0x138]
0048a36d  66 81 ff ff ff           CMP DI,0xffff
0048a372  8b f1                    MOV ESI,ECX
0048a374  74 53                    JZ 0x0048a3c9
0048a376  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
0048a37b  8b 08                    MOV ECX,dword ptr [EAX]
0048a37d  85 c9                    TEST ECX,ECX
0048a37f  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
0048a382  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0048a386  0f 84 0b 01 00 00        JZ 0x0048a497
0048a38c  85 c0                    TEST EAX,EAX
0048a38e  0f 84 03 01 00 00        JZ 0x0048a497
0048a394  0f b7 56 64              MOVZX EDX,word ptr [ESI + 0x64]
0048a398  0f b6 eb                 MOVZX EBP,BL
0048a39b  55                       PUSH EBP
0048a39c  0f b7 c7                 MOVZX EAX,DI
0048a39f  52                       PUSH EDX
0048a3a0  50                       PUSH EAX
0048a3a1  e8 0a 46 fe ff           CALL 0x0046e9b0
0048a3a6  85 c0                    TEST EAX,EAX
0048a3a8  0f 84 e9 00 00 00        JZ 0x0048a497
0048a3ae  0f b7 46 64              MOVZX EAX,word ptr [ESI + 0x64]
0048a3b2  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0048a3b6  55                       PUSH EBP
0048a3b7  50                       PUSH EAX
0048a3b8  0f b7 c7                 MOVZX EAX,DI
0048a3bb  50                       PUSH EAX
0048a3bc  e8 7f 19 fe ff           CALL 0x0046bd40
0048a3c1  85 c0                    TEST EAX,EAX
0048a3c3  0f 84 ce 00 00 00        JZ 0x0048a497
0048a3c9  8a cb                    MOV CL,BL
0048a3cb  fe c1                    INC CL
0048a3cd  88 8e c5 00 00 00        MOV byte ptr [ESI + 0xc5],CL
0048a3d3  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0048a3d7  e8 c4 34 fc ff           CALL 0x0044d8a0
0048a3dc  0f b7 6e 64              MOVZX EBP,word ptr [ESI + 0x64]
0048a3e0  6a 01                    PUSH 0x1
0048a3e2  6a 10                    PUSH 0x10
0048a3e4  8d 54 24 18              LEA EDX,[ESP + 0x18]
0048a3e8  52                       PUSH EDX
0048a3e9  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0048a3ed  c7 84 24 3c 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x13c],0x0
0048a3f8  0f b6 db                 MOVZX EBX,BL
0048a3fb  89 7c 24 1c              MOV dword ptr [ESP + 0x1c],EDI
0048a3ff  e8 3c 3b fc ff           CALL 0x0044df40
0048a404  6a 01                    PUSH 0x1
0048a406  6a 20                    PUSH 0x20
0048a408  8d 44 24 18              LEA EAX,[ESP + 0x18]
0048a40c  50                       PUSH EAX
0048a40d  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0048a411  c7 44 24 1c 01 00 00 00  MOV dword ptr [ESP + 0x1c],0x1
0048a419  e8 22 3b fc ff           CALL 0x0044df40
0048a41e  6a 01                    PUSH 0x1
0048a420  6a 20                    PUSH 0x20
0048a422  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0048a426  51                       PUSH ECX
0048a427  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0048a42b  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
0048a42f  e8 0c 3b fc ff           CALL 0x0044df40
0048a434  6a 01                    PUSH 0x1
0048a436  6a 20                    PUSH 0x20
0048a438  8d 54 24 18              LEA EDX,[ESP + 0x18]
0048a43c  52                       PUSH EDX
0048a43d  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0048a441  89 5c 24 1c              MOV dword ptr [ESP + 0x1c],EBX
0048a445  e8 f6 3a fc ff           CALL 0x0044df40
0048a44a  6a 01                    PUSH 0x1
0048a44c  6a 20                    PUSH 0x20
0048a44e  8d 44 24 18              LEA EAX,[ESP + 0x18]
0048a452  50                       PUSH EAX
0048a453  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0048a457  c7 44 24 1c 00 00 00 00  MOV dword ptr [ESP + 0x1c],0x0
0048a45f  e8 dc 3a fc ff           CALL 0x0044df40
0048a464  33 c9                    XOR ECX,ECX
0048a466  66 8b 4e 64              MOV CX,word ptr [ESI + 0x64]
0048a46a  6a 02                    PUSH 0x2
0048a46c  57                       PUSH EDI
0048a46d  8d 54 24 1c              LEA EDX,[ESP + 0x1c]
0048a471  51                       PUSH ECX
0048a472  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0048a478  52                       PUSH EDX
0048a479  68 6c ef 4b 00           PUSH 0x4bef6c
0048a47e  e8 9d 96 00 00           CALL 0x00493b20
0048a483  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0048a487  c7 84 24 30 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x130],0xffffffff
0048a492  e8 19 35 fc ff           CALL 0x0044d9b0
0048a497  8b 8c 24 28 01 00 00     MOV ECX,dword ptr [ESP + 0x128]
0048a49e  5f                       POP EDI
0048a49f  5e                       POP ESI
0048a4a0  5d                       POP EBP
0048a4a1  5b                       POP EBX
0048a4a2  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0048a4a9  81 c4 24 01 00 00        ADD ESP,0x124
0048a4af  c2 08 00                 RET 0x8
