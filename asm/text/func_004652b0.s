; FUN_004652b0 @ 0x004652b0, 46 bytes
004652b0  56                       PUSH ESI
004652b1  57                       PUSH EDI
004652b2  8b f1                    MOV ESI,ECX
004652b4  bf 80 00 00 00           MOV EDI,0x80
004652b9  8d a4 24 00 00 00 00     LEA ESP,[ESP]
004652c0  8b 06                    MOV EAX,dword ptr [ESI]
004652c2  85 c0                    TEST EAX,EAX
004652c4  74 0f                    JZ 0x004652d5
004652c6  50                       PUSH EAX
004652c7  e8 9c c0 03 00           CALL 0x004a1368
004652cc  83 c4 04                 ADD ESP,0x4
004652cf  c7 06 00 00 00 00        MOV dword ptr [ESI],0x0
004652d5  83 c6 04                 ADD ESI,0x4
004652d8  4f                       DEC EDI
004652d9  75 e5                    JNZ 0x004652c0
004652db  5f                       POP EDI
004652dc  5e                       POP ESI
004652dd  c3                       RET
