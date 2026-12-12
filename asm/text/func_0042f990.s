; FUN_0042f990 @ 0x0042f990, 112 bytes
0042f990  56                       PUSH ESI
0042f991  8b f0                    MOV ESI,EAX
0042f993  85 f6                    TEST ESI,ESI
0042f995  57                       PUSH EDI
0042f996  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0042f99a  74 61                    JZ 0x0042f9fd
0042f99c  8b 86 d0 00 00 00        MOV EAX,dword ptr [ESI + 0xd0]
0042f9a2  85 c0                    TEST EAX,EAX
0042f9a4  75 0f                    JNZ 0x0042f9b5
0042f9a6  e8 b5 9d fe ff           CALL 0x00419760
0042f9ab  85 c0                    TEST EAX,EAX
0042f9ad  89 86 d0 00 00 00        MOV dword ptr [ESI + 0xd0],EAX
0042f9b3  74 48                    JZ 0x0042f9fd
0042f9b5  85 ff                    TEST EDI,EDI
0042f9b7  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0042f9bb  89 46 14                 MOV dword ptr [ESI + 0x14],EAX
0042f9be  74 27                    JZ 0x0042f9e7
0042f9c0  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0042f9c4  51                       PUSH ECX
0042f9c5  57                       PUSH EDI
0042f9c6  e8 f5 8e fe ff           CALL 0x004188c0
0042f9cb  8b 96 d0 00 00 00        MOV EDX,dword ptr [ESI + 0xd0]
0042f9d1  68 30 81 40 00           PUSH 0x408130
0042f9d6  50                       PUSH EAX
0042f9d7  b0 01                    MOV AL,0x1
0042f9d9  83 c9 ff                 OR ECX,0xffffffff
0042f9dc  e8 ff eb ff ff           CALL 0x0042e5e0
0042f9e1  83 c4 10                 ADD ESP,0x10
0042f9e4  5f                       POP EDI
0042f9e5  5e                       POP ESI
0042f9e6  c3                       RET
0042f9e7  8b 96 d0 00 00 00        MOV EDX,dword ptr [ESI + 0xd0]
0042f9ed  6a 00                    PUSH 0x0
0042f9ef  6a 00                    PUSH 0x0
0042f9f1  b0 01                    MOV AL,0x1
0042f9f3  33 c9                    XOR ECX,ECX
0042f9f5  e8 e6 eb ff ff           CALL 0x0042e5e0
0042f9fa  83 c4 08                 ADD ESP,0x8
0042f9fd  5f                       POP EDI
0042f9fe  5e                       POP ESI
0042f9ff  c3                       RET
