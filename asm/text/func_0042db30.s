; FUN_0042db30 @ 0x0042db30, 75 bytes
0042db30  57                       PUSH EDI
0042db31  8b 7c 24 08              MOV EDI,dword ptr [ESP + 0x8]
0042db35  80 7f 43 02              CMP byte ptr [EDI + 0x43],0x2
0042db39  72 09                    JC 0x0042db44
0042db3b  e8 e0 f7 ff ff           CALL 0x0042d320
0042db40  85 c0                    TEST EAX,EAX
0042db42  75 35                    JNZ 0x0042db79
0042db44  80 7f 43 01              CMP byte ptr [EDI + 0x43],0x1
0042db48  74 07                    JZ 0x0042db51
0042db4a  b8 04 00 00 00           MOV EAX,0x4
0042db4f  5f                       POP EDI
0042db50  c3                       RET
0042db51  8a 47 40                 MOV AL,byte ptr [EDI + 0x40]
0042db54  84 c0                    TEST AL,AL
0042db56  75 07                    JNZ 0x0042db5f
0042db58  b8 08 00 00 00           MOV EAX,0x8
0042db5d  5f                       POP EDI
0042db5e  c3                       RET
0042db5f  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0042db63  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0042db67  6a 01                    PUSH 0x1
0042db69  50                       PUSH EAX
0042db6a  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0042db6e  51                       PUSH ECX
0042db6f  8b cf                    MOV ECX,EDI
0042db71  e8 8a a8 ff ff           CALL 0x00428400
0042db76  83 c4 0c                 ADD ESP,0xc
0042db79  5f                       POP EDI
0042db7a  c3                       RET
