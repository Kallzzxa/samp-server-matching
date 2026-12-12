; FUN_00470070 @ 0x00470070, 324 bytes
00470070  83 ec 0c                 SUB ESP,0xc
00470073  56                       PUSH ESI
00470074  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
00470078  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0047007b  8b 56 10                 MOV EDX,dword ptr [ESI + 0x10]
0047007e  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
00470081  57                       PUSH EDI
00470082  89 44 24 08              MOV dword ptr [ESP + 0x8],EAX
00470086  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
0047008b  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
0047008f  8b 56 1c                 MOV EDX,dword ptr [ESI + 0x1c]
00470092  68 c0 d4 01 00           PUSH 0x1d4c0
00470097  52                       PUSH EDX
00470098  8b 56 14                 MOV EDX,dword ptr [ESI + 0x14]
0047009b  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
0047009f  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
004700a2  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
004700a5  50                       PUSH EAX
004700a6  52                       PUSH EDX
004700a7  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
004700aa  8d 44 24 18              LEA EAX,[ESP + 0x18]
004700ae  50                       PUSH EAX
004700af  52                       PUSH EDX
004700b0  e8 7b 74 ff ff           CALL 0x00467530
004700b5  8b f8                    MOV EDI,EAX
004700b7  81 7e 04 1a 02 00 00     CMP dword ptr [ESI + 0x4],0x21a
004700be  75 71                    JNZ 0x00470131
004700c0  8b 46 1c                 MOV EAX,dword ptr [ESI + 0x1c]
004700c3  8b 4e 18                 MOV ECX,dword ptr [ESI + 0x18]
004700c6  8b 56 14                 MOV EDX,dword ptr [ESI + 0x14]
004700c9  6a ff                    PUSH -0x1
004700cb  50                       PUSH EAX
004700cc  51                       PUSH ECX
004700cd  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
004700d3  8b 49 0c                 MOV ECX,dword ptr [ECX + 0xc]
004700d6  52                       PUSH EDX
004700d7  8d 44 24 18              LEA EAX,[ESP + 0x18]
004700db  50                       PUSH EAX
004700dc  68 3a 02 00 00           PUSH 0x23a
004700e1  e8 4a 74 ff ff           CALL 0x00467530
004700e6  8b 56 1c                 MOV EDX,dword ptr [ESI + 0x1c]
004700e9  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
004700ec  8b 4e 14                 MOV ECX,dword ptr [ESI + 0x14]
004700ef  6a ff                    PUSH -0x1
004700f1  52                       PUSH EDX
004700f2  50                       PUSH EAX
004700f3  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
004700f8  51                       PUSH ECX
004700f9  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
004700fc  8d 54 24 18              LEA EDX,[ESP + 0x18]
00470100  52                       PUSH EDX
00470101  68 3a 02 00 00           PUSH 0x23a
00470106  e8 25 74 ff ff           CALL 0x00467530
0047010b  8b 4e 1c                 MOV ECX,dword ptr [ESI + 0x1c]
0047010e  8b 56 18                 MOV EDX,dword ptr [ESI + 0x18]
00470111  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
00470114  6a ff                    PUSH -0x1
00470116  51                       PUSH ECX
00470117  52                       PUSH EDX
00470118  8b 15 38 c4 4f 00        MOV EDX,dword ptr [0x004fc438]
0047011e  50                       PUSH EAX
0047011f  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00470123  51                       PUSH ECX
00470124  8b 4a 0c                 MOV ECX,dword ptr [EDX + 0xc]
00470127  68 3a 02 00 00           PUSH 0x23a
0047012c  e8 ff 73 ff ff           CALL 0x00467530
00470131  81 7e 04 19 02 00 00     CMP dword ptr [ESI + 0x4],0x219
00470138  75 71                    JNZ 0x004701ab
0047013a  8b 46 1c                 MOV EAX,dword ptr [ESI + 0x1c]
0047013d  8b 4e 18                 MOV ECX,dword ptr [ESI + 0x18]
00470140  8b 56 14                 MOV EDX,dword ptr [ESI + 0x14]
00470143  6a ff                    PUSH -0x1
00470145  50                       PUSH EAX
00470146  51                       PUSH ECX
00470147  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0047014d  8b 49 0c                 MOV ECX,dword ptr [ECX + 0xc]
00470150  52                       PUSH EDX
00470151  8d 44 24 18              LEA EAX,[ESP + 0x18]
00470155  50                       PUSH EAX
00470156  68 39 02 00 00           PUSH 0x239
0047015b  e8 d0 73 ff ff           CALL 0x00467530
00470160  8b 56 1c                 MOV EDX,dword ptr [ESI + 0x1c]
00470163  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
00470166  8b 4e 14                 MOV ECX,dword ptr [ESI + 0x14]
00470169  6a ff                    PUSH -0x1
0047016b  52                       PUSH EDX
0047016c  50                       PUSH EAX
0047016d  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00470172  51                       PUSH ECX
00470173  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
00470176  8d 54 24 18              LEA EDX,[ESP + 0x18]
0047017a  52                       PUSH EDX
0047017b  68 39 02 00 00           PUSH 0x239
00470180  e8 ab 73 ff ff           CALL 0x00467530
00470185  8b 4e 1c                 MOV ECX,dword ptr [ESI + 0x1c]
00470188  8b 56 18                 MOV EDX,dword ptr [ESI + 0x18]
0047018b  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
0047018e  6a ff                    PUSH -0x1
00470190  51                       PUSH ECX
00470191  52                       PUSH EDX
00470192  8b 15 38 c4 4f 00        MOV EDX,dword ptr [0x004fc438]
00470198  50                       PUSH EAX
00470199  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0047019d  51                       PUSH ECX
0047019e  8b 4a 0c                 MOV ECX,dword ptr [EDX + 0xc]
004701a1  68 39 02 00 00           PUSH 0x239
004701a6  e8 85 73 ff ff           CALL 0x00467530
004701ab  0f b7 c7                 MOVZX EAX,DI
004701ae  5f                       POP EDI
004701af  5e                       POP ESI
004701b0  83 c4 0c                 ADD ESP,0xc
004701b3  c3                       RET
