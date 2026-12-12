; FUN_00423850 @ 0x00423850, 127 bytes
00423850  33 c0                    XOR EAX,EAX
00423852  85 ff                    TEST EDI,EDI
00423854  74 78                    JZ 0x004238ce
00423856  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
00423859  53                       PUSH EBX
0042385a  55                       PUSH EBP
0042385b  56                       PUSH ESI
0042385c  ba 04 00 00 00           MOV EDX,0x4
00423861  33 ed                    XOR EBP,EBP
00423863  e8 e8 42 fe ff           CALL 0x00407b50
00423868  8b d8                    MOV EBX,EAX
0042386a  85 db                    TEST EBX,EBX
0042386c  75 28                    JNZ 0x00423896
0042386e  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00423872  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00423876  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0042387a  50                       PUSH EAX
0042387b  51                       PUSH ECX
0042387c  52                       PUSH EDX
0042387d  8b f7                    MOV ESI,EDI
0042387f  c6 47 1c 01              MOV byte ptr [EDI + 0x1c],0x1
00423883  e8 a8 b8 ff ff           CALL 0x0041f130
00423888  8b d8                    MOV EBX,EAX
0042388a  83 c4 0c                 ADD ESP,0xc
0042388d  85 db                    TEST EBX,EBX
0042388f  75 05                    JNZ 0x00423896
00423891  bd 01 00 00 00           MOV EBP,0x1
00423896  8b d5                    MOV EDX,EBP
00423898  8b c7                    MOV EAX,EDI
0042389a  e8 31 85 fe ff           CALL 0x0040bdd0
0042389f  8b 77 08                 MOV ESI,dword ptr [EDI + 0x8]
004238a2  e8 09 42 fe ff           CALL 0x00407ab0
004238a7  85 ed                    TEST EBP,EBP
004238a9  74 0c                    JZ 0x004238b7
004238ab  8b 57 50                 MOV EDX,dword ptr [EDI + 0x50]
004238ae  8b 07                    MOV EAX,dword ptr [EDI]
004238b0  33 c9                    XOR ECX,ECX
004238b2  e8 89 43 fe ff           CALL 0x00407c40
004238b7  8b 47 14                 MOV EAX,dword ptr [EDI + 0x14]
004238ba  50                       PUSH EAX
004238bb  e8 10 48 fe ff           CALL 0x004080d0
004238c0  57                       PUSH EDI
004238c1  e8 0a 48 fe ff           CALL 0x004080d0
004238c6  83 c4 08                 ADD ESP,0x8
004238c9  5e                       POP ESI
004238ca  5d                       POP EBP
004238cb  8b c3                    MOV EAX,EBX
004238cd  5b                       POP EBX
004238ce  c3                       RET
