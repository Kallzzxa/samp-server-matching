; FUN_0042d470 @ 0x0042d470, 60 bytes
0042d470  57                       PUSH EDI
0042d471  8b 7c 24 08              MOV EDI,dword ptr [ESP + 0x8]
0042d475  8a 47 43                 MOV AL,byte ptr [EDI + 0x43]
0042d478  84 c0                    TEST AL,AL
0042d47a  75 07                    JNZ 0x0042d483
0042d47c  b8 04 00 00 00           MOV EAX,0x4
0042d481  5f                       POP EDI
0042d482  c3                       RET
0042d483  3c 02                    CMP AL,0x2
0042d485  72 09                    JC 0x0042d490
0042d487  e8 94 fe ff ff           CALL 0x0042d320
0042d48c  85 c0                    TEST EAX,EAX
0042d48e  75 1a                    JNZ 0x0042d4aa
0042d490  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0042d494  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0042d498  6a 00                    PUSH 0x0
0042d49a  50                       PUSH EAX
0042d49b  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0042d49f  51                       PUSH ECX
0042d4a0  8b cf                    MOV ECX,EDI
0042d4a2  e8 59 af ff ff           CALL 0x00428400
0042d4a7  83 c4 0c                 ADD ESP,0xc
0042d4aa  5f                       POP EDI
0042d4ab  c3                       RET
