; FUN_0044aa10 @ 0x0044aa10, 69 bytes
0044aa10  56                       PUSH ESI
0044aa11  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
0044aa15  8b 86 a8 01 00 00        MOV EAX,dword ptr [ESI + 0x1a8]
0044aa1b  85 c0                    TEST EAX,EAX
0044aa1d  75 02                    JNZ 0x0044aa21
0044aa1f  8b c6                    MOV EAX,ESI
0044aa21  8b 80 28 02 00 00        MOV EAX,dword ptr [EAX + 0x228]
0044aa27  85 c0                    TEST EAX,EAX
0044aa29  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0044aa2d  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
0044aa31  74 10                    JZ 0x0044aa43
0044aa33  39 10                    CMP dword ptr [EAX],EDX
0044aa35  75 05                    JNZ 0x0044aa3c
0044aa37  39 48 04                 CMP dword ptr [EAX + 0x4],ECX
0044aa3a  74 17                    JZ 0x0044aa53
0044aa3c  8b 40 14                 MOV EAX,dword ptr [EAX + 0x14]
0044aa3f  85 c0                    TEST EAX,EAX
0044aa41  75 f0                    JNZ 0x0044aa33
0044aa43  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0044aa47  51                       PUSH ECX
0044aa48  50                       PUSH EAX
0044aa49  52                       PUSH EDX
0044aa4a  56                       PUSH ESI
0044aa4b  e8 50 fd ff ff           CALL 0x0044a7a0
0044aa50  83 c4 10                 ADD ESP,0x10
0044aa53  5e                       POP ESI
0044aa54  c3                       RET
