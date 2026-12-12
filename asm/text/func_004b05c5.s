; findenv @ 0x004b05c5, 77 bytes
004b05c5  56                       PUSH ESI
004b05c6  8b 35 10 c2 51 00        MOV ESI,dword ptr [0x0051c210]
004b05cc  eb 22                    JMP 0x004b05f0
004b05ce  57                       PUSH EDI
004b05cf  50                       PUSH EAX
004b05d0  ff 74 24 10              PUSH dword ptr [ESP + 0x10]
004b05d4  e8 6e fb ff ff           CALL 0x004b0147
004b05d9  83 c4 0c                 ADD ESP,0xc
004b05dc  85 c0                    TEST EAX,EAX
004b05de  75 0d                    JNZ 0x004b05ed
004b05e0  8b 06                    MOV EAX,dword ptr [ESI]
004b05e2  8a 04 07                 MOV AL,byte ptr [EDI + EAX*0x1]
004b05e5  3c 3d                    CMP AL,0x3d
004b05e7  74 1c                    JZ 0x004b0605
004b05e9  84 c0                    TEST AL,AL
004b05eb  74 18                    JZ 0x004b0605
004b05ed  83 c6 04                 ADD ESI,0x4
004b05f0  8b 06                    MOV EAX,dword ptr [ESI]
004b05f2  85 c0                    TEST EAX,EAX
004b05f4  75 d8                    JNZ 0x004b05ce
004b05f6  8b c6                    MOV EAX,ESI
004b05f8  2b 05 10 c2 51 00        SUB EAX,dword ptr [0x0051c210]
004b05fe  5e                       POP ESI
004b05ff  c1 f8 02                 SAR EAX,0x2
004b0602  f7 d8                    NEG EAX
004b0604  c3                       RET
004b0605  8b c6                    MOV EAX,ESI
004b0607  2b 05 10 c2 51 00        SUB EAX,dword ptr [0x0051c210]
004b060d  5e                       POP ESI
004b060e  c1 f8 02                 SAR EAX,0x2
004b0611  c3                       RET
