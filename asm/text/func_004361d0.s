; FUN_004361d0 @ 0x004361d0, 193 bytes
004361d0  51                       PUSH ECX
004361d1  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004361d5  55                       PUSH EBP
004361d6  33 ed                    XOR EBP,EBP
004361d8  89 28                    MOV dword ptr [EAX],EBP
004361da  8b c7                    MOV EAX,EDI
004361dc  89 6c 24 04              MOV dword ptr [ESP + 0x4],EBP
004361e0  e8 4b 7e fe ff           CALL 0x0041e030
004361e5  85 c0                    TEST EAX,EAX
004361e7  75 10                    JNZ 0x004361f9
004361e9  68 b2 4e 01 00           PUSH 0x14eb2
004361ee  e8 cd 75 fe ff           CALL 0x0041d7c0
004361f3  83 c4 04                 ADD ESP,0x4
004361f6  5d                       POP EBP
004361f7  59                       POP ECX
004361f8  c3                       RET
004361f9  8b 4f 44                 MOV ECX,dword ptr [EDI + 0x44]
004361fc  53                       PUSH EBX
004361fd  56                       PUSH ESI
004361fe  51                       PUSH ECX
004361ff  e8 4c 1c fd ff           CALL 0x00407e50
00436204  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00436208  52                       PUSH EDX
00436209  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0043620d  b1 02                    MOV CL,0x2
0043620f  8b f7                    MOV ESI,EDI
00436211  e8 fa 96 ff ff           CALL 0x0042f910
00436216  8b d8                    MOV EBX,EAX
00436218  83 c4 08                 ADD ESP,0x8
0043621b  85 db                    TEST EBX,EBX
0043621d  74 4d                    JZ 0x0043626c
0043621f  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00436223  8b 74 24 20              MOV ESI,dword ptr [ESP + 0x20]
00436227  8d 44 24 0c              LEA EAX,[ESP + 0xc]
0043622b  50                       PUSH EAX
0043622c  6a 00                    PUSH 0x0
0043622e  51                       PUSH ECX
0043622f  6a ff                    PUSH -0x1
00436231  53                       PUSH EBX
00436232  8b c7                    MOV EAX,EDI
00436234  e8 27 fe ff ff           CALL 0x00436060
00436239  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0043623d  83 c4 14                 ADD ESP,0x14
00436240  85 d2                    TEST EDX,EDX
00436242  8b e8                    MOV EBP,EAX
00436244  74 26                    JZ 0x0043626c
00436246  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0043624a  85 c0                    TEST EAX,EAX
0043624c  74 1e                    JZ 0x0043626c
0043624e  2b d3                    SUB EDX,EBX
00436250  8b cb                    MOV ECX,EBX
00436252  e8 59 20 fd ff           CALL 0x004082b0
00436257  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
0043625b  8b c8                    MOV ECX,EAX
0043625d  e8 9e 20 fd ff           CALL 0x00408300
00436262  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
00436266  8b ce                    MOV ECX,ESI
00436268  03 c1                    ADD EAX,ECX
0043626a  89 02                    MOV dword ptr [EDX],EAX
0043626c  53                       PUSH EBX
0043626d  57                       PUSH EDI
0043626e  e8 bd 1e fd ff           CALL 0x00408130
00436273  8b cd                    MOV ECX,EBP
00436275  8b f7                    MOV ESI,EDI
00436277  e8 44 de ff ff           CALL 0x004340c0
0043627c  8b f0                    MOV ESI,EAX
0043627e  8b 47 44                 MOV EAX,dword ptr [EDI + 0x44]
00436281  50                       PUSH EAX
00436282  e8 09 1c fd ff           CALL 0x00407e90
00436287  83 c4 0c                 ADD ESP,0xc
0043628a  8b c6                    MOV EAX,ESI
0043628c  5e                       POP ESI
0043628d  5b                       POP EBX
0043628e  5d                       POP EBP
0043628f  59                       POP ECX
00436290  c3                       RET
