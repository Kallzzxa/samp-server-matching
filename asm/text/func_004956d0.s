; FUN_004956d0 @ 0x004956d0, 400 bytes
004956d0  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
004956d6  6a ff                    PUSH -0x1
004956d8  68 8b 1b 4b 00           PUSH 0x4b1b8b
004956dd  50                       PUSH EAX
004956de  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
004956e5  81 ec 44 01 00 00        SUB ESP,0x144
004956eb  53                       PUSH EBX
004956ec  8b d9                    MOV EBX,ECX
004956ee  8b 43 5e                 MOV EAX,dword ptr [EBX + 0x5e]
004956f1  83 f8 01                 CMP EAX,0x1
004956f4  0f 85 4e 01 00 00        JNZ 0x00495848
004956fa  8b 4b 08                 MOV ECX,dword ptr [EBX + 0x8]
004956fd  55                       PUSH EBP
004956fe  8b ac 24 5c 01 00 00     MOV EBP,dword ptr [ESP + 0x15c]
00495705  66 8b 45 00              MOV AX,word ptr [EBP]
00495709  66 3d e8 03              CMP AX,0x3e8
0049570d  56                       PUSH ESI
0049570e  72 08                    JC 0x00495718
00495710  33 f6                    XOR ESI,ESI
00495712  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
00495716  eb 10                    JMP 0x00495728
00495718  0f b7 c0                 MOVZX EAX,AX
0049571b  8b 8c 81 84 5d 02 00     MOV ECX,dword ptr [ECX + EAX*0x4 + 0x25d84]
00495722  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
00495726  8b f1                    MOV ESI,ECX
00495728  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
0049572b  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
0049572e  6a 00                    PUSH 0x0
00495730  52                       PUSH EDX
00495731  50                       PUSH EAX
00495732  8d 4c 24 48              LEA ECX,[ESP + 0x48]
00495736  e8 f5 81 fb ff           CALL 0x0044d930
0049573b  85 f6                    TEST ESI,ESI
0049573d  c7 84 24 58 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x158],0x0
00495748  0f 84 e4 00 00 00        JZ 0x00495832
0049574e  57                       PUSH EDI
0049574f  6a 01                    PUSH 0x1
00495751  6a 08                    PUSH 0x8
00495753  8d 4c 24 1b              LEA ECX,[ESP + 0x1b]
00495757  51                       PUSH ECX
00495758  8d 4c 24 4c              LEA ECX,[ESP + 0x4c]
0049575c  c6 44 24 1f 00           MOV byte ptr [ESP + 0x1f],0x0
00495761  e8 0a 83 fb ff           CALL 0x0044da70
00495766  6a 28                    PUSH 0x28
00495768  8d 54 24 1c              LEA EDX,[ESP + 0x1c]
0049576c  52                       PUSH EDX
0049576d  8d 4c 24 48              LEA ECX,[ESP + 0x48]
00495771  e8 8a 86 fb ff           CALL 0x0044de00
00495776  8a 44 24 18              MOV AL,byte ptr [ESP + 0x18]
0049577a  b2 03                    MOV DL,0x3
0049577c  3a c2                    CMP AL,DL
0049577e  75 41                    JNZ 0x004957c1
00495780  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00495785  8b 48 14                 MOV ECX,dword ptr [EAX + 0x14]
00495788  66 8b 44 24 19           MOV AX,word ptr [ESP + 0x19]
0049578d  66 3d d0 07              CMP AX,0x7d0
00495791  73 14                    JNC 0x004957a7
00495793  0f b7 c0                 MOVZX EAX,AX
00495796  8b bc 81 80 62 f4 00     MOV EDI,dword ptr [ECX + EAX*0x4 + 0xf46280]
0049579d  85 ff                    TEST EDI,EDI
0049579f  74 06                    JZ 0x004957a7
004957a1  88 54 24 18              MOV byte ptr [ESP + 0x18],DL
004957a5  eb 1a                    JMP 0x004957c1
004957a7  8b 54 24 19              MOV EDX,dword ptr [ESP + 0x19]
004957ab  33 c0                    XOR EAX,EAX
004957ad  66 8b 45 00              MOV AX,word ptr [EBP]
004957b1  52                       PUSH EDX
004957b2  50                       PUSH EAX
004957b3  e8 78 a6 fd ff           CALL 0x0046fe30
004957b8  85 c0                    TEST EAX,EAX
004957ba  74 05                    JZ 0x004957c1
004957bc  c6 44 24 18 04           MOV byte ptr [ESP + 0x18],0x4
004957c1  8d be 7f 30 00 00        LEA EDI,[ESI + 0x307f]
004957c7  b9 0a 00 00 00           MOV ECX,0xa
004957cc  8d 74 24 18              LEA ESI,[ESP + 0x18]
004957d0  f3 a5                    MOVSD.REP ES:EDI,ESI
004957d2  0f b7 44 24 19           MOVZX EAX,word ptr [ESP + 0x19]
004957d7  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
004957da  8b 1b                    MOV EBX,dword ptr [EBX]
004957dc  8d 54 24 33              LEA EDX,[ESP + 0x33]
004957e0  52                       PUSH EDX
004957e1  0f b6 54 24 1c           MOVZX EDX,byte ptr [ESP + 0x1c]
004957e6  50                       PUSH EAX
004957e7  0f b6 44 24 47           MOVZX EAX,byte ptr [ESP + 0x47]
004957ec  52                       PUSH EDX
004957ed  0f b7 55 00              MOVZX EDX,word ptr [EBP]
004957f1  50                       PUSH EAX
004957f2  52                       PUSH EDX
004957f3  e8 d8 75 fd ff           CALL 0x0046cdd0
004957f8  85 c0                    TEST EAX,EAX
004957fa  5f                       POP EDI
004957fb  74 35                    JZ 0x00495832
004957fd  0f b7 4c 24 15           MOVZX ECX,word ptr [ESP + 0x15]
00495802  0f b6 54 24 14           MOVZX EDX,byte ptr [ESP + 0x14]
00495807  8d 44 24 2f              LEA EAX,[ESP + 0x2f]
0049580b  50                       PUSH EAX
0049580c  0f b6 44 24 3f           MOVZX EAX,byte ptr [ESP + 0x3f]
00495811  51                       PUSH ECX
00495812  0f b7 4d 00              MOVZX ECX,word ptr [EBP]
00495816  52                       PUSH EDX
00495817  50                       PUSH EAX
00495818  51                       PUSH ECX
00495819  8b cb                    MOV ECX,EBX
0049581b  e8 20 9e fd ff           CALL 0x0046f640
00495820  85 c0                    TEST EAX,EAX
00495822  74 0e                    JZ 0x00495832
00495824  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00495828  8d 54 24 14              LEA EDX,[ESP + 0x14]
0049582c  52                       PUSH EDX
0049582d  e8 7e 05 ff ff           CALL 0x00485db0
00495832  8d 4c 24 3c              LEA ECX,[ESP + 0x3c]
00495836  c7 84 24 58 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x158],0xffffffff
00495841  e8 6a 81 fb ff           CALL 0x0044d9b0
00495846  5e                       POP ESI
00495847  5d                       POP EBP
00495848  8b 8c 24 48 01 00 00     MOV ECX,dword ptr [ESP + 0x148]
0049584f  5b                       POP EBX
00495850  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00495857  81 c4 50 01 00 00        ADD ESP,0x150
0049585d  c2 04 00                 RET 0x4
