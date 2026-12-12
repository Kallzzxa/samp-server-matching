; _strcmp @ 0x004aaff0, 136 bytes
004aaff0  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
004aaff4  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
004aaff8  f7 c2 03 00 00 00        TEST EDX,0x3
004aaffe  75 3c                    JNZ 0x004ab03c
004ab000  8b 02                    MOV EAX,dword ptr [EDX]
004ab002  3a 01                    CMP AL,byte ptr [ECX]
004ab004  75 2e                    JNZ 0x004ab034
004ab006  0a c0                    OR AL,AL
004ab008  74 26                    JZ 0x004ab030
004ab00a  3a 61 01                 CMP AH,byte ptr [ECX + 0x1]
004ab00d  75 25                    JNZ 0x004ab034
004ab00f  0a e4                    OR AH,AH
004ab011  74 1d                    JZ 0x004ab030
004ab013  c1 e8 10                 SHR EAX,0x10
004ab016  3a 41 02                 CMP AL,byte ptr [ECX + 0x2]
004ab019  75 19                    JNZ 0x004ab034
004ab01b  0a c0                    OR AL,AL
004ab01d  74 11                    JZ 0x004ab030
004ab01f  3a 61 03                 CMP AH,byte ptr [ECX + 0x3]
004ab022  75 10                    JNZ 0x004ab034
004ab024  83 c1 04                 ADD ECX,0x4
004ab027  83 c2 04                 ADD EDX,0x4
004ab02a  0a e4                    OR AH,AH
004ab02c  75 d2                    JNZ 0x004ab000
004ab02e  8b ff                    MOV EDI,EDI
004ab030  33 c0                    XOR EAX,EAX
004ab032  c3                       RET
004ab033  90                       ; alignment pad
004ab034  1b c0                    SBB EAX,EAX
004ab036  d1 e0                    SHL EAX,0x1
004ab038  83 c0 01                 ADD EAX,0x1
004ab03b  c3                       RET
004ab03c  f7 c2 01 00 00 00        TEST EDX,0x1
004ab042  74 18                    JZ 0x004ab05c
004ab044  8a 02                    MOV AL,byte ptr [EDX]
004ab046  83 c2 01                 ADD EDX,0x1
004ab049  3a 01                    CMP AL,byte ptr [ECX]
004ab04b  75 e7                    JNZ 0x004ab034
004ab04d  83 c1 01                 ADD ECX,0x1
004ab050  0a c0                    OR AL,AL
004ab052  74 dc                    JZ 0x004ab030
004ab054  f7 c2 02 00 00 00        TEST EDX,0x2
004ab05a  74 a4                    JZ 0x004ab000
004ab05c  66 8b 02                 MOV AX,word ptr [EDX]
004ab05f  83 c2 02                 ADD EDX,0x2
004ab062  3a 01                    CMP AL,byte ptr [ECX]
004ab064  75 ce                    JNZ 0x004ab034
004ab066  0a c0                    OR AL,AL
004ab068  74 c6                    JZ 0x004ab030
004ab06a  3a 61 01                 CMP AH,byte ptr [ECX + 0x1]
004ab06d  75 c5                    JNZ 0x004ab034
004ab06f  0a e4                    OR AH,AH
004ab071  74 bd                    JZ 0x004ab030
004ab073  83 c1 02                 ADD ECX,0x2
004ab076  eb 88                    JMP 0x004ab000
