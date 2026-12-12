; FUN_00465320 @ 0x00465320, 92 bytes
00465320  53                       PUSH EBX
00465321  55                       PUSH EBP
00465322  56                       PUSH ESI
00465323  8b c1                    MOV EAX,ECX
00465325  57                       PUSH EDI
00465326  8d b0 80 62 f4 00        LEA ESI,[EAX + 0xf46280]
0046532c  bd d0 07 00 00           MOV EBP,0x7d0
00465331  33 db                    XOR EBX,EBX
00465333  eb 0b                    JMP 0x00465340
00465335  8d a4 24 00 00 00 00 8d 64 24 00 ; alignment pad
00465340  89 9e c0 e0 ff ff        MOV dword ptr [ESI + 0xffffe0c0],EBX
00465346  89 1e                    MOV dword ptr [ESI],EBX
00465348  89 9e 80 af 85 ff        MOV dword ptr [ESI + 0xff85af80],EBX
0046534e  8d 96 80 9d 0b ff        LEA EDX,[ESI + 0xff0b9d80]
00465354  bf e8 03 00 00           MOV EDI,0x3e8
00465359  8d a4 24 00 00 00 00     LEA ESP,[ESP]
00465360  89 1a                    MOV dword ptr [EDX],EBX
00465362  89 9a 40 31 7a 00        MOV dword ptr [EDX + 0x7a3140],EBX
00465368  81 c2 40 1f 00 00        ADD EDX,0x1f40
0046536e  4f                       DEC EDI
0046536f  75 ef                    JNZ 0x00465360
00465371  83 c6 04                 ADD ESI,0x4
00465374  4d                       DEC EBP
00465375  75 c9                    JNZ 0x00465340
00465377  5f                       POP EDI
00465378  5e                       POP ESI
00465379  5d                       POP EBP
0046537a  5b                       POP EBX
0046537b  c3                       RET
