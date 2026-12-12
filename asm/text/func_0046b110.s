; FUN_0046b110 @ 0x0046b110, 116 bytes
0046b110  51                       PUSH ECX
0046b111  53                       PUSH EBX
0046b112  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
0046b116  56                       PUSH ESI
0046b117  57                       PUSH EDI
0046b118  8b f9                    MOV EDI,ECX
0046b11a  c7 44 24 0c 00 00 00 00  MOV dword ptr [ESP + 0xc],0x0
0046b122  33 f6                    XOR ESI,ESI
0046b124  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046b127  85 c0                    TEST EAX,EAX
0046b129  74 3f                    JZ 0x0046b16a
0046b12b  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0046b12f  51                       PUSH ECX
0046b130  68 a8 bb 4b 00           PUSH 0x4bbba8
0046b135  50                       PUSH EAX
0046b136  e8 d5 65 f9 ff           CALL 0x00401710
0046b13b  83 c4 0c                 ADD ESP,0xc
0046b13e  85 c0                    TEST EAX,EAX
0046b140  75 28                    JNZ 0x0046b16a
0046b142  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046b145  53                       PUSH EBX
0046b146  52                       PUSH EDX
0046b147  e8 04 6b f9 ff           CALL 0x00401c50
0046b14c  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0046b150  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046b153  50                       PUSH EAX
0046b154  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0046b158  51                       PUSH ECX
0046b159  52                       PUSH EDX
0046b15a  e8 31 6b f9 ff           CALL 0x00401c90
0046b15f  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0046b163  83 c4 14                 ADD ESP,0x14
0046b166  85 c0                    TEST EAX,EAX
0046b168  74 11                    JZ 0x0046b17b
0046b16a  46                       INC ESI
0046b16b  83 fe 10                 CMP ESI,0x10
0046b16e  7c b4                    JL 0x0046b124
0046b170  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0046b174  5f                       POP EDI
0046b175  5e                       POP ESI
0046b176  5b                       POP EBX
0046b177  59                       POP ECX
0046b178  c2 04 00                 RET 0x4
0046b17b  5f                       POP EDI
0046b17c  5e                       POP ESI
0046b17d  33 c0                    XOR EAX,EAX
0046b17f  5b                       POP EBX
0046b180  59                       POP ECX
0046b181  c2 04 00                 RET 0x4
