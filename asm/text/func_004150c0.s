; FUN_004150c0 @ 0x004150c0, 77 bytes
004150c0  53                       PUSH EBX
004150c1  8b d8                    MOV EBX,EAX
004150c3  8b 42 14                 MOV EAX,dword ptr [EDX + 0x14]
004150c6  85 c0                    TEST EAX,EAX
004150c8  74 41                    JZ 0x0041510b
004150ca  85 db                    TEST EBX,EBX
004150cc  56                       PUSH ESI
004150cd  8d 0c 89                 LEA ECX,[ECX + ECX*0x4]
004150d0  57                       PUSH EDI
004150d1  8b 3a                    MOV EDI,dword ptr [EDX]
004150d3  8d 34 88                 LEA ESI,[EAX + ECX*0x4]
004150d6  74 31                    JZ 0x00415109
004150d8  eb 06                    JMP 0x004150e0
004150da  8d 9b 00 00 00 00        ; alignment pad
004150e0  0f be 46 01              MOVSX EAX,byte ptr [ESI + 0x1]
004150e4  8b 4e 10                 MOV ECX,dword ptr [ESI + 0x10]
004150e7  8b d7                    MOV EDX,EDI
004150e9  e8 c2 fe ff ff           CALL 0x00414fb0
004150ee  33 d2                    XOR EDX,EDX
004150f0  8b c6                    MOV EAX,ESI
004150f2  89 10                    MOV dword ptr [EAX],EDX
004150f4  89 50 04                 MOV dword ptr [EAX + 0x4],EDX
004150f7  89 50 08                 MOV dword ptr [EAX + 0x8],EDX
004150fa  89 50 0c                 MOV dword ptr [EAX + 0xc],EDX
004150fd  89 50 10                 MOV dword ptr [EAX + 0x10],EDX
00415100  c6 06 88                 MOV byte ptr [ESI],0x88
00415103  83 c6 14                 ADD ESI,0x14
00415106  4b                       DEC EBX
00415107  75 d7                    JNZ 0x004150e0
00415109  5f                       POP EDI
0041510a  5e                       POP ESI
0041510b  5b                       POP EBX
0041510c  c3                       RET
