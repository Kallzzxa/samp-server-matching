; FUN_00483490 @ 0x00483490, 231 bytes
00483490  6a ff                    PUSH -0x1
00483492  68 a8 17 4b 00           PUSH 0x4b17a8
00483497  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0048349d  50                       PUSH EAX
0048349e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
004834a5  83 ec 08                 SUB ESP,0x8
004834a8  53                       PUSH EBX
004834a9  55                       PUSH EBP
004834aa  56                       PUSH ESI
004834ab  8b f1                    MOV ESI,ECX
004834ad  57                       PUSH EDI
004834ae  89 74 24 14              MOV dword ptr [ESP + 0x14],ESI
004834b2  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
004834b5  8b 38                    MOV EDI,dword ptr [EAX]
004834b7  33 db                    XOR EBX,EBX
004834b9  3b f8                    CMP EDI,EAX
004834bb  89 5c 24 20              MOV dword ptr [ESP + 0x20],EBX
004834bf  89 7c 24 10              MOV dword ptr [ESP + 0x10],EDI
004834c3  74 32                    JZ 0x004834f7
004834c5  8b 47 10                 MOV EAX,dword ptr [EDI + 0x10]
004834c8  50                       PUSH EAX
004834c9  8b ce                    MOV ECX,ESI
004834cb  e8 70 f0 ff ff           CALL 0x00482540
004834d0  8b 47 10                 MOV EAX,dword ptr [EDI + 0x10]
004834d3  3b c3                    CMP EAX,EBX
004834d5  74 0c                    JZ 0x004834e3
004834d7  50                       PUSH EAX
004834d8  e8 8b de 01 00           CALL 0x004a1368
004834dd  83 c4 04                 ADD ESP,0x4
004834e0  89 5f 10                 MOV dword ptr [EDI + 0x10],EBX
004834e3  8d 4c 24 10              LEA ECX,[ESP + 0x10]
004834e7  e8 24 f1 ff ff           CALL 0x00482610
004834ec  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
004834ef  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
004834f3  3b f8                    CMP EDI,EAX
004834f5  75 ce                    JNZ 0x004834c5
004834f7  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
004834fa  8b 69 04                 MOV EBP,dword ptr [ECX + 0x4]
004834fd  38 5d 15                 CMP byte ptr [EBP + 0x15],BL
00483500  8b fd                    MOV EDI,EBP
00483502  75 1f                    JNZ 0x00483523
00483504  8b 57 08                 MOV EDX,dword ptr [EDI + 0x8]
00483507  52                       PUSH EDX
00483508  8b ce                    MOV ECX,ESI
0048350a  e8 21 f2 ff ff           CALL 0x00482730
0048350f  8b 3f                    MOV EDI,dword ptr [EDI]
00483511  55                       PUSH EBP
00483512  e8 51 de 01 00           CALL 0x004a1368
00483517  8a 47 15                 MOV AL,byte ptr [EDI + 0x15]
0048351a  83 c4 04                 ADD ESP,0x4
0048351d  3a c3                    CMP AL,BL
0048351f  8b ef                    MOV EBP,EDI
00483521  74 e1                    JZ 0x00483504
00483523  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00483526  89 40 04                 MOV dword ptr [EAX + 0x4],EAX
00483529  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0048352c  89 5e 08                 MOV dword ptr [ESI + 0x8],EBX
0048352f  89 00                    MOV dword ptr [EAX],EAX
00483531  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00483534  89 40 08                 MOV dword ptr [EAX + 0x8],EAX
00483537  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0048353a  8b 08                    MOV ECX,dword ptr [EAX]
0048353c  50                       PUSH EAX
0048353d  51                       PUSH ECX
0048353e  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
00483542  50                       PUSH EAX
00483543  8b ce                    MOV ECX,ESI
00483545  c7 44 24 2c ff ff ff ff  MOV dword ptr [ESP + 0x2c],0xffffffff
0048354d  e8 ae f8 ff ff           CALL 0x00482e00
00483552  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
00483555  51                       PUSH ECX
00483556  e8 0d de 01 00           CALL 0x004a1368
0048355b  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0048355f  83 c4 04                 ADD ESP,0x4
00483562  5f                       POP EDI
00483563  89 5e 04                 MOV dword ptr [ESI + 0x4],EBX
00483566  89 5e 08                 MOV dword ptr [ESI + 0x8],EBX
00483569  5e                       POP ESI
0048356a  5d                       POP EBP
0048356b  5b                       POP EBX
0048356c  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00483573  83 c4 14                 ADD ESP,0x14
00483576  c3                       RET
