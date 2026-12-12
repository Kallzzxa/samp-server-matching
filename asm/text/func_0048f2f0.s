; FUN_0048f2f0 @ 0x0048f2f0, 296 bytes
0048f2f0  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0048f2f6  6a ff                    PUSH -0x1
0048f2f8  68 fb 18 4b 00           PUSH 0x4b18fb
0048f2fd  50                       PUSH EAX
0048f2fe  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0048f302  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0048f309  81 ec 18 01 00 00        SUB ESP,0x118
0048f30f  53                       PUSH EBX
0048f310  8b d9                    MOV EBX,ECX
0048f312  89 83 b0 00 00 00        MOV dword ptr [EBX + 0xb0],EAX
0048f318  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0048f31e  8b 41 08                 MOV EAX,dword ptr [ECX + 0x8]
0048f321  56                       PUSH ESI
0048f322  33 f6                    XOR ESI,ESI
0048f324  3b c6                    CMP EAX,ESI
0048f326  0f 84 d3 00 00 00        JZ 0x0048f3ff
0048f32c  55                       PUSH EBP
0048f32d  57                       PUSH EDI
0048f32e  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0048f332  e8 69 e5 fb ff           CALL 0x0044d8a0
0048f337  33 d2                    XOR EDX,EDX
0048f339  66 8b 93 d5 00 00 00     MOV DX,word ptr [EBX + 0xd5]
0048f340  6a 01                    PUSH 0x1
0048f342  6a 10                    PUSH 0x10
0048f344  8d 44 24 18              LEA EAX,[ESP + 0x18]
0048f348  50                       PUSH EAX
0048f349  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0048f34d  89 b4 24 3c 01 00 00     MOV dword ptr [ESP + 0x13c],ESI
0048f354  89 54 24 1c              MOV dword ptr [ESP + 0x1c],EDX
0048f358  e8 e3 eb fb ff           CALL 0x0044df40
0048f35d  8b 8b b0 00 00 00        MOV ECX,dword ptr [EBX + 0xb0]
0048f363  6a 01                    PUSH 0x1
0048f365  6a 20                    PUSH 0x20
0048f367  8d 54 24 18              LEA EDX,[ESP + 0x18]
0048f36b  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
0048f36f  52                       PUSH EDX
0048f370  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0048f374  e8 c7 eb fb ff           CALL 0x0044df40
0048f379  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
0048f37e  8b 78 08                 MOV EDI,dword ptr [EAX + 0x8]
0048f381  8b af 50 0d 03 00        MOV EBP,dword ptr [EDI + 0x30d50]
0048f387  85 ed                    TEST EBP,EBP
0048f389  7c 5e                    JL 0x0048f3e9
0048f38b  eb 03                    JMP 0x0048f390
0048f38d  8d 49 00                 ; alignment pad
0048f390  66 81 fe e8 03           CMP SI,0x3e8
0048f395  73 4d                    JNC 0x0048f3e4
0048f397  0f b7 c6                 MOVZX EAX,SI
0048f39a  8b 8c 87 e4 4d 02 00     MOV ECX,dword ptr [EDI + EAX*0x4 + 0x24de4]
0048f3a1  85 c9                    TEST ECX,ECX
0048f3a3  74 3f                    JZ 0x0048f3e4
0048f3a5  8b 84 87 84 5d 02 00     MOV EAX,dword ptr [EDI + EAX*0x4 + 0x25d84]
0048f3ac  85 c0                    TEST EAX,EAX
0048f3ae  74 34                    JZ 0x0048f3e4
0048f3b0  66 8b 8b d5 00 00 00     MOV CX,word ptr [EBX + 0xd5]
0048f3b7  66 81 f9 e8 03           CMP CX,0x3e8
0048f3bc  73 26                    JNC 0x0048f3e4
0048f3be  0f b7 c9                 MOVZX ECX,CX
0048f3c1  8a 94 01 dd 28 00 00     MOV DL,byte ptr [ECX + EAX*0x1 + 0x28dd]
0048f3c8  84 d2                    TEST DL,DL
0048f3ca  74 18                    JZ 0x0048f3e4
0048f3cc  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0048f3d2  6a 02                    PUSH 0x2
0048f3d4  56                       PUSH ESI
0048f3d5  8d 54 24 1c              LEA EDX,[ESP + 0x1c]
0048f3d9  52                       PUSH EDX
0048f3da  68 08 f2 4b 00           PUSH 0x4bf208
0048f3df  e8 2c 48 00 00           CALL 0x00493c10
0048f3e4  46                       INC ESI
0048f3e5  3b f5                    CMP ESI,EBP
0048f3e7  7e a7                    JLE 0x0048f390
0048f3e9  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0048f3ed  c7 84 24 30 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x130],0xffffffff
0048f3f8  e8 b3 e5 fb ff           CALL 0x0044d9b0
0048f3fd  5f                       POP EDI
0048f3fe  5d                       POP EBP
0048f3ff  8b 8c 24 20 01 00 00     MOV ECX,dword ptr [ESP + 0x120]
0048f406  5e                       POP ESI
0048f407  5b                       POP EBX
0048f408  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0048f40f  81 c4 24 01 00 00        ADD ESP,0x124
0048f415  c2 04 00                 RET 0x4
