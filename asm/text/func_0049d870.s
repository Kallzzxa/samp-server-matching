; FUN_0049d870 @ 0x0049d870, 46 bytes
0049d870  56                       PUSH ESI
0049d871  57                       PUSH EDI
0049d872  8d b1 35 0e 00 00        LEA ESI,[ECX + 0xe35]
0049d878  bf 10 00 00 00           MOV EDI,0x10
0049d87d  8d 49 00                 LEA ECX,[ECX]
0049d880  8b 06                    MOV EAX,dword ptr [ESI]
0049d882  85 c0                    TEST EAX,EAX
0049d884  74 09                    JZ 0x0049d88f
0049d886  50                       PUSH EAX
0049d887  e8 da 1d 00 00           CALL 0x0049f666
0049d88c  83 c4 04                 ADD ESP,0x4
0049d88f  c7 06 00 00 00 00        MOV dword ptr [ESI],0x0
0049d895  83 c6 04                 ADD ESI,0x4
0049d898  4f                       DEC EDI
0049d899  75 e5                    JNZ 0x0049d880
0049d89b  5f                       POP EDI
0049d89c  5e                       POP ESI
0049d89d  c3                       RET
