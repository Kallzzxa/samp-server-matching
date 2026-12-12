; FUN_00427310 @ 0x00427310, 327 bytes
00427310  83 ec 08                 SUB ESP,0x8
00427313  53                       PUSH EBX
00427314  55                       PUSH EBP
00427315  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
00427319  8b d8                    MOV EBX,EAX
0042731b  8a 45 0d                 MOV AL,byte ptr [EBP + 0xd]
0042731e  84 c0                    TEST AL,AL
00427320  c7 44 24 14 00 00 00 00  MOV dword ptr [ESP + 0x14],0x0
00427328  74 11                    JZ 0x0042733b
0042732a  53                       PUSH EBX
0042732b  e8 20 c3 ff ff           CALL 0x00423650
00427330  83 c4 04                 ADD ESP,0x4
00427333  85 c0                    TEST EAX,EAX
00427335  0f 85 16 01 00 00        JNZ 0x00427451
0042733b  f6 43 14 02              TEST byte ptr [EBX + 0x14],0x2
0042733f  74 1c                    JZ 0x0042735d
00427341  8b c3                    MOV EAX,EBX
00427343  e8 b8 3c fe ff           CALL 0x0040b000
00427348  85 c0                    TEST EAX,EAX
0042734a  74 11                    JZ 0x0042735d
0042734c  53                       PUSH EBX
0042734d  e8 be 1e ff ff           CALL 0x00419210
00427352  83 c4 04                 ADD ESP,0x4
00427355  85 c0                    TEST EAX,EAX
00427357  0f 85 f4 00 00 00        JNZ 0x00427451
0042735d  66 8b 43 14              MOV AX,word ptr [EBX + 0x14]
00427361  a8 04                    TEST AL,0x4
00427363  74 0f                    JZ 0x00427374
00427365  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00427369  85 c9                    TEST ECX,ECX
0042736b  75 07                    JNZ 0x00427374
0042736d  8b 4b 0c                 MOV ECX,dword ptr [EBX + 0xc]
00427370  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
00427374  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00427378  56                       PUSH ESI
00427379  25 fb ff 00 00           AND EAX,0xfffb
0042737e  57                       PUSH EDI
0042737f  8b d5                    MOV EDX,EBP
00427381  66 89 43 14              MOV word ptr [EBX + 0x14],AX
00427385  e8 f6 40 fe ff           CALL 0x0040b480
0042738a  85 c0                    TEST EAX,EAX
0042738c  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00427390  74 25                    JZ 0x004273b7
00427392  33 d2                    XOR EDX,EDX
00427394  8a 50 14                 MOV DL,byte ptr [EAX + 0x14]
00427397  83 e2 04                 AND EDX,0x4
0042739a  66 09 53 14              OR word ptr [EBX + 0x14],DX
0042739e  8a 4d 0d                 MOV CL,byte ptr [EBP + 0xd]
004273a1  84 c9                    TEST CL,CL
004273a3  74 0d                    JZ 0x004273b2
004273a5  8b 7d 18                 MOV EDI,dword ptr [EBP + 0x18]
004273a8  47                       INC EDI
004273a9  8b f0                    MOV ESI,EAX
004273ab  e8 50 30 fe ff           CALL 0x0040a400
004273b0  eb 05                    JMP 0x004273b7
004273b2  e8 89 2f fe ff           CALL 0x0040a340
004273b7  8b 43 0c                 MOV EAX,dword ptr [EBX + 0xc]
004273ba  8b 7c 24 20              MOV EDI,dword ptr [ESP + 0x20]
004273be  8b f3                    MOV ESI,EBX
004273c0  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
004273c4  e8 37 30 fe ff           CALL 0x0040a400
004273c9  8b cb                    MOV ECX,EBX
004273cb  e8 a0 2f fe ff           CALL 0x0040a370
004273d0  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
004273d4  85 f6                    TEST ESI,ESI
004273d6  b3 01                    MOV BL,0x1
004273d8  88 5d 0f                 MOV byte ptr [EBP + 0xf],BL
004273db  74 53                    JZ 0x00427430
004273dd  6a 00                    PUSH 0x0
004273df  8d 4c 24 20              LEA ECX,[ESP + 0x20]
004273e3  51                       PUSH ECX
004273e4  56                       PUSH ESI
004273e5  8b c5                    MOV EAX,EBP
004273e7  e8 04 c1 ff ff           CALL 0x004234f0
004273ec  8b f8                    MOV EDI,EAX
004273ee  83 c4 0c                 ADD ESP,0xc
004273f1  85 ff                    TEST EDI,EDI
004273f3  74 22                    JZ 0x00427417
004273f5  3b 75 1c                 CMP ESI,dword ptr [EBP + 0x1c]
004273f8  77 13                    JA 0x0042740d
004273fa  8b 95 a0 00 00 00        MOV EDX,dword ptr [EBP + 0xa0]
00427400  8b 45 34                 MOV EAX,dword ptr [EBP + 0x34]
00427403  52                       PUSH EDX
00427404  56                       PUSH ESI
00427405  e8 26 2b fe ff           CALL 0x00409f30
0042740a  83 c4 08                 ADD ESP,0x8
0042740d  8b c7                    MOV EAX,EDI
0042740f  5f                       POP EDI
00427410  5e                       POP ESI
00427411  5d                       POP EBP
00427412  5b                       POP EBX
00427413  83 c4 08                 ADD ESP,0x8
00427416  c3                       RET
00427417  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0042741b  88 5d 10                 MOV byte ptr [EBP + 0x10],BL
0042741e  80 49 14 04              OR byte ptr [ECX + 0x14],0x4
00427422  e8 49 2f fe ff           CALL 0x0040a370
00427427  51                       PUSH ECX
00427428  e8 53 fc ff ff           CALL 0x00427080
0042742d  83 c4 04                 ADD ESP,0x4
00427430  8a 45 0d                 MOV AL,byte ptr [EBP + 0xd]
00427433  84 c0                    TEST AL,AL
00427435  74 16                    JZ 0x0042744d
00427437  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0042743b  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
0042743f  e8 bc 2f fe ff           CALL 0x0040a400
00427444  56                       PUSH ESI
00427445  e8 36 fc ff ff           CALL 0x00427080
0042744a  83 c4 04                 ADD ESP,0x4
0042744d  5f                       POP EDI
0042744e  33 c0                    XOR EAX,EAX
00427450  5e                       POP ESI
00427451  5d                       POP EBP
00427452  5b                       POP EBX
00427453  83 c4 08                 ADD ESP,0x8
00427456  c3                       RET
