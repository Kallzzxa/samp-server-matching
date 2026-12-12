; FUN_00418970 @ 0x00418970, 96 bytes
00418970  81 ec 7c 01 00 00        SUB ESP,0x17c
00418976  e8 95 1a 02 00           CALL 0x0043a410
0041897b  85 c0                    TEST EAX,EAX
0041897d  74 09                    JZ 0x00418988
0041897f  33 c0                    XOR EAX,EAX
00418981  81 c4 7c 01 00 00        ADD ESP,0x17c
00418987  c3                       RET
00418988  53                       PUSH EBX
00418989  68 00 ca 9a 3b           PUSH 0x3b9aca00
0041898e  ba 5e 01 00 00           MOV EDX,0x15e
00418993  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00418997  8d 44 24 08              LEA EAX,[ESP + 0x8]
0041899b  e8 20 f8 fe ff           CALL 0x004081c0
004189a0  8b 84 24 8c 01 00 00     MOV EAX,dword ptr [ESP + 0x18c]
004189a7  8b 8c 24 88 01 00 00     MOV ECX,dword ptr [ESP + 0x188]
004189ae  50                       PUSH EAX
004189af  51                       PUSH ECX
004189b0  8d 54 24 10              LEA EDX,[ESP + 0x10]
004189b4  6a 00                    PUSH 0x0
004189b6  52                       PUSH EDX
004189b7  e8 34 f2 ff ff           CALL 0x00417bf0
004189bc  83 c4 14                 ADD ESP,0x14
004189bf  8d 5c 24 04              LEA EBX,[ESP + 0x4]
004189c3  e8 18 a2 ff ff           CALL 0x00412be0
004189c8  5b                       POP EBX
004189c9  81 c4 7c 01 00 00        ADD ESP,0x17c
004189cf  c3                       RET
