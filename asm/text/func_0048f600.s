; FUN_0048f600 @ 0x0048f600, 268 bytes
0048f600  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0048f606  6a ff                    PUSH -0x1
0048f608  68 fb 18 4b 00           PUSH 0x4b18fb
0048f60d  50                       PUSH EAX
0048f60e  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
0048f613  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0048f61a  81 ec 18 01 00 00        SUB ESP,0x118
0048f620  55                       PUSH EBP
0048f621  56                       PUSH ESI
0048f622  57                       PUSH EDI
0048f623  8b 78 08                 MOV EDI,dword ptr [EAX + 0x8]
0048f626  33 f6                    XOR ESI,ESI
0048f628  3b fe                    CMP EDI,ESI
0048f62a  8b e9                    MOV EBP,ECX
0048f62c  0f 84 c2 00 00 00        JZ 0x0048f6f4
0048f632  53                       PUSH EBX
0048f633  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0048f637  e8 64 e2 fb ff           CALL 0x0044d8a0
0048f63c  33 c9                    XOR ECX,ECX
0048f63e  66 8b 8d d5 00 00 00     MOV CX,word ptr [EBP + 0xd5]
0048f645  6a 01                    PUSH 0x1
0048f647  6a 10                    PUSH 0x10
0048f649  8d 54 24 18              LEA EDX,[ESP + 0x18]
0048f64d  52                       PUSH EDX
0048f64e  89 b4 24 3c 01 00 00     MOV dword ptr [ESP + 0x13c],ESI
0048f655  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
0048f659  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0048f65d  e8 de e8 fb ff           CALL 0x0044df40
0048f662  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
0048f667  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
0048f66a  8b 98 50 0d 03 00        MOV EBX,dword ptr [EAX + 0x30d50]
0048f670  85 db                    TEST EBX,EBX
0048f672  7c 59                    JL 0x0048f6cd
0048f674  66 81 fe e8 03           CMP SI,0x3e8
0048f679  73 4d                    JNC 0x0048f6c8
0048f67b  0f b7 c6                 MOVZX EAX,SI
0048f67e  8b 8c 87 e4 4d 02 00     MOV ECX,dword ptr [EDI + EAX*0x4 + 0x24de4]
0048f685  85 c9                    TEST ECX,ECX
0048f687  74 3f                    JZ 0x0048f6c8
0048f689  8b 84 87 84 5d 02 00     MOV EAX,dword ptr [EDI + EAX*0x4 + 0x25d84]
0048f690  85 c0                    TEST EAX,EAX
0048f692  74 34                    JZ 0x0048f6c8
0048f694  66 8b 8d d5 00 00 00     MOV CX,word ptr [EBP + 0xd5]
0048f69b  66 81 f9 e8 03           CMP CX,0x3e8
0048f6a0  73 26                    JNC 0x0048f6c8
0048f6a2  0f b7 c9                 MOVZX ECX,CX
0048f6a5  8a 94 01 dd 28 00 00     MOV DL,byte ptr [ECX + EAX*0x1 + 0x28dd]
0048f6ac  84 d2                    TEST DL,DL
0048f6ae  74 18                    JZ 0x0048f6c8
0048f6b0  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0048f6b6  6a 02                    PUSH 0x2
0048f6b8  56                       PUSH ESI
0048f6b9  8d 54 24 1c              LEA EDX,[ESP + 0x1c]
0048f6bd  52                       PUSH EDX
0048f6be  68 10 f2 4b 00           PUSH 0x4bf210
0048f6c3  e8 48 45 00 00           CALL 0x00493c10
0048f6c8  46                       INC ESI
0048f6c9  3b f3                    CMP ESI,EBX
0048f6cb  7e a7                    JLE 0x0048f674
0048f6cd  c6 45 21 00              MOV byte ptr [EBP + 0x21],0x0
0048f6d1  33 c0                    XOR EAX,EAX
0048f6d3  b9 23 00 00 00           MOV ECX,0x23
0048f6d8  8d 7d 22                 LEA EDI,[EBP + 0x22]
0048f6db  f3 ab                    STOSD.REP ES:EDI
0048f6dd  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0048f6e1  66 ab                    STOSW ES:EDI
0048f6e3  c7 84 24 30 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x130],0xffffffff
0048f6ee  e8 bd e2 fb ff           CALL 0x0044d9b0
0048f6f3  5b                       POP EBX
0048f6f4  8b 8c 24 24 01 00 00     MOV ECX,dword ptr [ESP + 0x124]
0048f6fb  5f                       POP EDI
0048f6fc  5e                       POP ESI
0048f6fd  5d                       POP EBP
0048f6fe  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0048f705  81 c4 24 01 00 00        ADD ESP,0x124
0048f70b  c3                       RET
