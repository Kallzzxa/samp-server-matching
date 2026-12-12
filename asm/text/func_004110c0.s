; FUN_004110c0 @ 0x004110c0, 560 bytes
004110c0  51                       PUSH ECX
004110c1  53                       PUSH EBX
004110c2  56                       PUSH ESI
004110c3  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
004110c7  8a 06                    MOV AL,byte ptr [ESI]
004110c9  84 c0                    TEST AL,AL
004110cb  57                       PUSH EDI
004110cc  c6 44 24 0f 00           MOV byte ptr [ESP + 0xf],0x0
004110d1  74 79                    JZ 0x0041114c
004110d3  b3 46                    MOV BL,0x46
004110d5  0f be d0                 MOVSX EDX,AL
004110d8  8d 4a f7                 LEA ECX,[EDX + -0x9]
004110db  83 f9 57                 CMP ECX,0x57
004110de  0f 87 fc 00 00 00        JA 0x004111e0
004110e4  0f b6 89 0c 13 41 00     MOVZX ECX,byte ptr [ECX + 0x41130c]
004110eb  ff 24 8d f0 12 41 00     JMP dword ptr [ECX*0x4 + 0x4112f0]
004110f2  32 c0                    XOR AL,AL
004110f4  e9 b8 00 00 00           JMP 0x004111b1
004110f9  80 7e 01 2a              CMP byte ptr [ESI + 0x1],0x2a
004110fd  0f 85 ac 00 00 00        JNZ 0x004111af
00411103  8a 46 02                 MOV AL,byte ptr [ESI + 0x2]
00411106  83 c6 02                 ADD ESI,0x2
00411109  84 c0                    TEST AL,AL
0041110b  74 15                    JZ 0x00411122
0041110d  8d 49 00                 LEA ECX,[ECX]
00411110  3c 2a                    CMP AL,0x2a
00411112  75 06                    JNZ 0x0041111a
00411114  80 7e 01 2f              CMP byte ptr [ESI + 0x1],0x2f
00411118  74 0f                    JZ 0x00411129
0041111a  8a 46 01                 MOV AL,byte ptr [ESI + 0x1]
0041111d  46                       INC ESI
0041111e  84 c0                    TEST AL,AL
00411120  75 ee                    JNZ 0x00411110
00411122  5f                       POP EDI
00411123  5e                       POP ESI
00411124  33 c0                    XOR EAX,EAX
00411126  5b                       POP EBX
00411127  59                       POP ECX
00411128  c3                       RET
00411129  80 3e 00                 CMP byte ptr [ESI],0x0
0041112c  74 f4                    JZ 0x00411122
0041112e  46                       INC ESI
0041112f  b0 01                    MOV AL,0x1
00411131  eb 7e                    JMP 0x004111b1
00411133  80 7e 01 2d              CMP byte ptr [ESI + 0x1],0x2d
00411137  75 76                    JNZ 0x004111af
00411139  8d a4 24 00 00 00 00     LEA ESP,[ESP]
00411140  3c 0a                    CMP AL,0xa
00411142  74 19                    JZ 0x0041115d
00411144  8a 46 01                 MOV AL,byte ptr [ESI + 0x1]
00411147  46                       INC ESI
00411148  84 c0                    TEST AL,AL
0041114a  75 f4                    JNZ 0x00411140
0041114c  8a 4c 24 0f              MOV CL,byte ptr [ESP + 0xf]
00411150  5f                       POP EDI
00411151  33 c0                    XOR EAX,EAX
00411153  80 f9 01                 CMP CL,0x1
00411156  5e                       POP ESI
00411157  0f 94 c0                 SETZ AL
0041115a  5b                       POP EBX
0041115b  59                       POP ECX
0041115c  c3                       RET
0041115d  80 3e 00                 CMP byte ptr [ESI],0x0
00411160  74 ea                    JZ 0x0041114c
00411162  b0 01                    MOV AL,0x1
00411164  eb 4b                    JMP 0x004111b1
00411166  8a 46 01                 MOV AL,byte ptr [ESI + 0x1]
00411169  46                       INC ESI
0041116a  84 c0                    TEST AL,AL
0041116c  74 b4                    JZ 0x00411122
0041116e  8b ff                    MOV EDI,EDI
00411170  3c 5d                    CMP AL,0x5d
00411172  74 32                    JZ 0x004111a6
00411174  8a 46 01                 MOV AL,byte ptr [ESI + 0x1]
00411177  46                       INC ESI
00411178  84 c0                    TEST AL,AL
0041117a  75 f4                    JNZ 0x00411170
0041117c  5f                       POP EDI
0041117d  5e                       POP ESI
0041117e  33 c0                    XOR EAX,EAX
00411180  5b                       POP EBX
00411181  59                       POP ECX
00411182  c3                       RET
00411183  8a 46 01                 MOV AL,byte ptr [ESI + 0x1]
00411186  46                       INC ESI
00411187  84 c0                    TEST AL,AL
00411189  74 97                    JZ 0x00411122
0041118b  eb 03                    JMP 0x00411190
0041118d  8d 49 00                 ; alignment pad
00411190  0f be c0                 MOVSX EAX,AL
00411193  3b c2                    CMP EAX,EDX
00411195  74 0f                    JZ 0x004111a6
00411197  8a 46 01                 MOV AL,byte ptr [ESI + 0x1]
0041119a  46                       INC ESI
0041119b  84 c0                    TEST AL,AL
0041119d  75 f1                    JNZ 0x00411190
0041119f  5f                       POP EDI
004111a0  5e                       POP ESI
004111a1  33 c0                    XOR EAX,EAX
004111a3  5b                       POP EBX
004111a4  59                       POP ECX
004111a5  c3                       RET
004111a6  80 3e 00                 CMP byte ptr [ESI],0x0
004111a9  0f 84 73 ff ff ff        JZ 0x00411122
004111af  b0 02                    MOV AL,0x2
004111b1  0f b6 4c 24 0f           MOVZX ECX,byte ptr [ESP + 0xf]
004111b6  0f b6 d0                 MOVZX EDX,AL
004111b9  8a 84 ca 10 5c 4b 00     MOV AL,byte ptr [EDX + ECX*0x8 + 0x4b5c10]
004111c0  46                       INC ESI
004111c1  88 44 24 0f              MOV byte ptr [ESP + 0xf],AL
004111c5  8a 06                    MOV AL,byte ptr [ESI]
004111c7  84 c0                    TEST AL,AL
004111c9  0f 85 06 ff ff ff        JNZ 0x004110d5
004111cf  8a 4c 24 0f              MOV CL,byte ptr [ESP + 0xf]
004111d3  5f                       POP EDI
004111d4  33 c0                    XOR EAX,EAX
004111d6  80 f9 01                 CMP CL,0x1
004111d9  5e                       POP ESI
004111da  0f 94 c0                 SETZ AL
004111dd  5b                       POP EBX
004111de  59                       POP ECX
004111df  c3                       RET
004111e0  0f b6 c8                 MOVZX ECX,AL
004111e3  84 99 c8 29 4b 00        TEST byte ptr [ECX + 0x4b29c8],BL
004111e9  74 c4                    JZ 0x004111af
004111eb  0f b6 46 01              MOVZX EAX,byte ptr [ESI + 0x1]
004111ef  84 98 c8 29 4b 00        TEST byte ptr [EAX + 0x4b29c8],BL
004111f5  bf 01 00 00 00           MOV EDI,0x1
004111fa  74 14                    JZ 0x00411210
004111fc  8d 64 24 00              LEA ESP,[ESP]
00411200  0f b6 4c 37 01           MOVZX ECX,byte ptr [EDI + ESI*0x1 + 0x1]
00411205  8a 81 c8 29 4b 00        MOV AL,byte ptr [ECX + 0x4b29c8]
0041120b  47                       INC EDI
0041120c  84 c3                    TEST BL,AL
0041120e  75 f0                    JNZ 0x00411200
00411210  8d 42 bd                 LEA EAX,[EDX + -0x43]
00411213  83 f8 31                 CMP EAX,0x31
00411216  0f 87 c9 00 00 00        JA 0x004112e5
0041121c  0f b6 90 74 13 41 00     MOVZX EDX,byte ptr [EAX + 0x411374]
00411223  ff 24 95 64 13 41 00     JMP dword ptr [EDX*0x4 + 0x411364]
0041122a  83 ff 06                 CMP EDI,0x6
0041122d  0f 85 b2 00 00 00        JNZ 0x004112e5
00411233  57                       PUSH EDI
00411234  68 7c 6b 4b 00           PUSH 0x4b6b7c
00411239  56                       PUSH ESI
0041123a  e8 61 72 ff ff           CALL 0x004084a0
0041123f  83 c4 0c                 ADD ESP,0xc
00411242  85 c0                    TEST EAX,EAX
00411244  0f 85 9b 00 00 00        JNZ 0x004112e5
0041124a  b0 04                    MOV AL,0x4
0041124c  8d 74 3e ff              LEA ESI,[ESI + EDI*0x1 + -0x1]
00411250  e9 5c ff ff ff           JMP 0x004111b1
00411255  83 ff 07                 CMP EDI,0x7
00411258  75 1e                    JNZ 0x00411278
0041125a  57                       PUSH EDI
0041125b  68 74 6b 4b 00           PUSH 0x4b6b74
00411260  56                       PUSH ESI
00411261  e8 3a 72 ff ff           CALL 0x004084a0
00411266  83 c4 0c                 ADD ESP,0xc
00411269  85 c0                    TEST EAX,EAX
0041126b  75 78                    JNZ 0x004112e5
0041126d  b0 06                    MOV AL,0x6
0041126f  8d 74 3e ff              LEA ESI,[ESI + EDI*0x1 + -0x1]
00411273  e9 39 ff ff ff           JMP 0x004111b1
00411278  83 ff 04                 CMP EDI,0x4
0041127b  75 08                    JNZ 0x00411285
0041127d  57                       PUSH EDI
0041127e  68 7c 25 4b 00           PUSH 0x4b257c
00411283  eb 0b                    JMP 0x00411290
00411285  83 ff 09                 CMP EDI,0x9
00411288  75 5b                    JNZ 0x004112e5
0041128a  57                       PUSH EDI
0041128b  68 68 6b 4b 00           PUSH 0x4b6b68
00411290  56                       PUSH ESI
00411291  e8 0a 72 ff ff           CALL 0x004084a0
00411296  83 c4 0c                 ADD ESP,0xc
00411299  85 c0                    TEST EAX,EAX
0041129b  75 48                    JNZ 0x004112e5
0041129d  b0 05                    MOV AL,0x5
0041129f  8d 74 3e ff              LEA ESI,[ESI + EDI*0x1 + -0x1]
004112a3  e9 09 ff ff ff           JMP 0x004111b1
004112a8  83 ff 03                 CMP EDI,0x3
004112ab  75 1e                    JNZ 0x004112cb
004112ad  57                       PUSH EDI
004112ae  68 64 6b 4b 00           PUSH 0x4b6b64
004112b3  56                       PUSH ESI
004112b4  e8 e7 71 ff ff           CALL 0x004084a0
004112b9  83 c4 0c                 ADD ESP,0xc
004112bc  85 c0                    TEST EAX,EAX
004112be  75 25                    JNZ 0x004112e5
004112c0  b0 07                    MOV AL,0x7
004112c2  8d 74 3e ff              LEA ESI,[ESI + EDI*0x1 + -0x1]
004112c6  e9 e6 fe ff ff           JMP 0x004111b1
004112cb  83 ff 07                 CMP EDI,0x7
004112ce  75 15                    JNZ 0x004112e5
004112d0  57                       PUSH EDI
004112d1  68 5c 6b 4b 00           PUSH 0x4b6b5c
004112d6  56                       PUSH ESI
004112d7  e8 c4 71 ff ff           CALL 0x004084a0
004112dc  83 c4 0c                 ADD ESP,0xc
004112df  85 c0                    TEST EAX,EAX
004112e1  b0 03                    MOV AL,0x3
004112e3  74 02                    JZ 0x004112e7
004112e5  b0 02                    MOV AL,0x2
004112e7  8d 74 3e ff              LEA ESI,[ESI + EDI*0x1 + -0x1]
004112eb  e9 c1 fe ff ff           JMP 0x004111b1
; COMDAT tail: 192 bytes (jump table/funclet) from original .text
; immediately after the inventory range; verified batch 17.
004112f0  62 11 41 00 83 11 41 00 33 11 41 00 f9 10 41 00 
00411300  f2 10 41 00 66 11 41 00 e0 11 41 00 00 00 06 00 
00411310  00 06 06 06 06 06 06 06 06 06 06 06 06 06 06 06 
00411320  06 06 06 00 06 01 06 06 06 06 01 06 06 06 06 06 
00411330  02 06 03 06 06 06 06 06 06 06 06 06 06 06 04 06 
00411340  06 06 06 06 06 06 06 06 06 06 06 06 06 06 06 06 
00411350  06 06 06 06 06 06 06 06 06 06 06 06 06 06 05 06 
00411360  06 06 06 01 2a 12 41 00 a8 12 41 00 55 12 41 00 
00411370  e5 12 41 00 00 03 01 03 03 03 03 03 03 03 03 03 
00411380  03 03 03 03 03 02 03 03 03 03 03 03 03 03 03 03 
00411390  03 03 03 03 00 03 01 03 03 03 03 03 03 03 03 03 
004113a0  03 03 03 03 03 02 cc cc cc cc cc cc cc cc cc cc 
