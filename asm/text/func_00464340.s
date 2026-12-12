; FUN_00464340 @ 0x00464340, 460 bytes
00464340  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00464346  6a ff                    PUSH -0x1
00464348  68 8b 13 4b 00           PUSH 0x4b138b
0046434d  50                       PUSH EAX
0046434e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00464355  81 ec 1c 01 00 00        SUB ESP,0x11c
0046435b  53                       PUSH EBX
0046435c  56                       PUSH ESI
0046435d  8b b4 24 34 01 00 00     MOV ESI,dword ptr [ESP + 0x134]
00464364  0f b7 de                 MOVZX EBX,SI
00464367  57                       PUSH EDI
00464368  8b f9                    MOV EDI,ECX
0046436a  83 3c 9f 00              CMP dword ptr [EDI + EBX*0x4],0x0
0046436e  0f 84 7e 01 00 00        JZ 0x004644f2
00464374  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00464378  e8 23 95 fe ff           CALL 0x0044d8a0
0046437d  6a 01                    PUSH 0x1
0046437f  6a 10                    PUSH 0x10
00464381  8d 44 24 14              LEA EAX,[ESP + 0x14]
00464385  50                       PUSH EAX
00464386  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0046438a  c7 84 24 3c 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x13c],0x0
00464395  89 74 24 18              MOV dword ptr [ESP + 0x18],ESI
00464399  e8 a2 9b fe ff           CALL 0x0044df40
0046439e  8b cb                    MOV ECX,EBX
004643a0  6b c9 21                 IMUL ECX,ECX,0x21
004643a3  8b 94 39 04 10 00 00     MOV EDX,dword ptr [ECX + EDI*0x1 + 0x1004]
004643aa  6a 01                    PUSH 0x1
004643ac  8d 34 39                 LEA ESI,[ECX + EDI*0x1]
004643af  6a 20                    PUSH 0x20
004643b1  8d 44 24 14              LEA EAX,[ESP + 0x14]
004643b5  50                       PUSH EAX
004643b6  8d 4c 24 20              LEA ECX,[ESP + 0x20]
004643ba  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
004643be  e8 7d 9b fe ff           CALL 0x0044df40
004643c3  8b 8e 08 10 00 00        MOV ECX,dword ptr [ESI + 0x1008]
004643c9  6a 01                    PUSH 0x1
004643cb  6a 20                    PUSH 0x20
004643cd  8d 54 24 14              LEA EDX,[ESP + 0x14]
004643d1  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
004643d5  52                       PUSH EDX
004643d6  8d 4c 24 20              LEA ECX,[ESP + 0x20]
004643da  e8 61 9b fe ff           CALL 0x0044df40
004643df  8b 86 0c 10 00 00        MOV EAX,dword ptr [ESI + 0x100c]
004643e5  6a 01                    PUSH 0x1
004643e7  6a 20                    PUSH 0x20
004643e9  8d 4c 24 14              LEA ECX,[ESP + 0x14]
004643ed  51                       PUSH ECX
004643ee  8d 4c 24 20              LEA ECX,[ESP + 0x20]
004643f2  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
004643f6  e8 45 9b fe ff           CALL 0x0044df40
004643fb  8b 96 10 10 00 00        MOV EDX,dword ptr [ESI + 0x1010]
00464401  6a 01                    PUSH 0x1
00464403  6a 20                    PUSH 0x20
00464405  8d 44 24 14              LEA EAX,[ESP + 0x14]
00464409  50                       PUSH EAX
0046440a  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0046440e  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
00464412  e8 29 9b fe ff           CALL 0x0044df40
00464417  8b 8e 14 10 00 00        MOV ECX,dword ptr [ESI + 0x1014]
0046441d  6a 01                    PUSH 0x1
0046441f  6a 20                    PUSH 0x20
00464421  8d 54 24 14              LEA EDX,[ESP + 0x14]
00464425  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
00464429  52                       PUSH EDX
0046442a  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0046442e  e8 0d 9b fe ff           CALL 0x0044df40
00464433  8a 86 18 10 00 00        MOV AL,byte ptr [ESI + 0x1018]
00464439  6a 01                    PUSH 0x1
0046443b  6a 08                    PUSH 0x8
0046443d  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00464441  51                       PUSH ECX
00464442  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00464446  88 44 24 1c              MOV byte ptr [ESP + 0x1c],AL
0046444a  e8 f1 9a fe ff           CALL 0x0044df40
0046444f  83 c3 7d                 ADD EBX,0x7d
00464452  6b db 21                 IMUL EBX,EBX,0x21
00464455  33 d2                    XOR EDX,EDX
00464457  66 8b 14 3b              MOV DX,word ptr [EBX + EDI*0x1]
0046445b  6a 01                    PUSH 0x1
0046445d  6a 10                    PUSH 0x10
0046445f  8d 44 24 14              LEA EAX,[ESP + 0x14]
00464463  50                       PUSH EAX
00464464  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00464468  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
0046446c  e8 cf 9a fe ff           CALL 0x0044df40
00464471  33 c9                    XOR ECX,ECX
00464473  66 8b 8e 1f 10 00 00     MOV CX,word ptr [ESI + 0x101f]
0046447a  6a 01                    PUSH 0x1
0046447c  6a 10                    PUSH 0x10
0046447e  8d 54 24 14              LEA EDX,[ESP + 0x14]
00464482  52                       PUSH EDX
00464483  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
00464487  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0046448b  e8 b0 9a fe ff           CALL 0x0044df40
00464490  8b b6 00 10 00 00        MOV ESI,dword ptr [ESI + 0x1000]
00464496  8b c6                    MOV EAX,ESI
00464498  8d 48 01                 LEA ECX,[EAX + 0x1]
0046449b  eb 03                    JMP 0x004644a0
0046449d  8d 49 00                 ; alignment pad
004644a0  8a 10                    MOV DL,byte ptr [EAX]
004644a2  40                       INC EAX
004644a3  84 d2                    TEST DL,DL
004644a5  75 f9                    JNZ 0x004644a0
004644a7  2b c1                    SUB EAX,ECX
004644a9  6a 00                    PUSH 0x0
004644ab  8d 4c 24 18              LEA ECX,[ESP + 0x18]
004644af  51                       PUSH ECX
004644b0  40                       INC EAX
004644b1  50                       PUSH EAX
004644b2  56                       PUSH ESI
004644b3  e8 18 e9 ff ff           CALL 0x00462dd0
004644b8  8b c8                    MOV ECX,EAX
004644ba  e8 61 ed ff ff           CALL 0x00463220
004644bf  8b 94 24 3c 01 00 00     MOV EDX,dword ptr [ESP + 0x13c]
004644c6  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
004644cc  6a 02                    PUSH 0x2
004644ce  52                       PUSH EDX
004644cf  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
004644d3  50                       PUSH EAX
004644d4  68 44 b2 4b 00           PUSH 0x4bb244
004644d9  e8 32 f7 02 00           CALL 0x00493c10
004644de  8d 4c 24 14              LEA ECX,[ESP + 0x14]
004644e2  c7 84 24 30 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x130],0xffffffff
004644ed  e8 be 94 fe ff           CALL 0x0044d9b0
004644f2  8b 8c 24 28 01 00 00     MOV ECX,dword ptr [ESP + 0x128]
004644f9  5f                       POP EDI
004644fa  5e                       POP ESI
004644fb  5b                       POP EBX
004644fc  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00464503  81 c4 28 01 00 00        ADD ESP,0x128
00464509  c2 08 00                 RET 0x8
