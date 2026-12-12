; FUN_004270a0 @ 0x004270a0, 125 bytes
004270a0  51                       PUSH ECX
004270a1  8a 4f 12                 MOV CL,byte ptr [EDI + 0x12]
004270a4  33 c0                    XOR EAX,EAX
004270a6  84 c9                    TEST CL,CL
004270a8  75 71                    JNZ 0x0042711b
004270aa  8b 4f 18                 MOV ECX,dword ptr [EDI + 0x18]
004270ad  85 c9                    TEST ECX,ECX
004270af  76 6a                    JBE 0x0042711b
004270b1  53                       PUSH EBX
004270b2  56                       PUSH ESI
004270b3  50                       PUSH EAX
004270b4  8d 44 24 0c              LEA EAX,[ESP + 0xc]
004270b8  50                       PUSH EAX
004270b9  6a 01                    PUSH 0x1
004270bb  8b c7                    MOV EAX,EDI
004270bd  e8 2e c4 ff ff           CALL 0x004234f0
004270c2  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
004270c6  8b d8                    MOV EBX,EAX
004270c8  83 c4 0c                 ADD ESP,0xc
004270cb  85 db                    TEST EBX,EBX
004270cd  75 3f                    JNZ 0x0042710e
004270cf  56                       PUSH ESI
004270d0  e8 7b c5 ff ff           CALL 0x00423650
004270d5  8b d8                    MOV EBX,EAX
004270d7  83 c4 04                 ADD ESP,0x4
004270da  85 db                    TEST EBX,EBX
004270dc  75 30                    JNZ 0x0042710e
004270de  8d 47 68                 LEA EAX,[EDI + 0x68]
004270e1  e8 9a 1e fe ff           CALL 0x00408f80
004270e6  8b 0e                    MOV ECX,dword ptr [ESI]
004270e8  40                       INC EAX
004270e9  83 c1 18                 ADD ECX,0x18
004270ec  e8 af 1e fe ff           CALL 0x00408fa0
004270f1  8b 0e                    MOV ECX,dword ptr [ESI]
004270f3  83 c1 5c                 ADD ECX,0x5c
004270f6  e8 a5 1e fe ff           CALL 0x00408fa0
004270fb  8b 0e                    MOV ECX,dword ptr [ESI]
004270fd  83 c1 60                 ADD ECX,0x60
00427100  b8 18 e2 2d 00           MOV EAX,0x2de218
00427105  e8 96 1e fe ff           CALL 0x00408fa0
0042710a  c6 47 12 01              MOV byte ptr [EDI + 0x12],0x1
0042710e  56                       PUSH ESI
0042710f  e8 6c ff ff ff           CALL 0x00427080
00427114  83 c4 04                 ADD ESP,0x4
00427117  5e                       POP ESI
00427118  8b c3                    MOV EAX,EBX
0042711a  5b                       POP EBX
0042711b  59                       POP ECX
0042711c  c3                       RET
