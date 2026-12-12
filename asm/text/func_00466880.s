; FUN_00466880 @ 0x00466880, 411 bytes
00466880  6a ff                    PUSH -0x1
00466882  68 bb 14 4b 00           PUSH 0x4b14bb
00466887  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0046688d  50                       PUSH EAX
0046688e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00466895  81 ec 28 01 00 00        SUB ESP,0x128
0046689b  53                       PUSH EBX
0046689c  55                       PUSH EBP
0046689d  56                       PUSH ESI
0046689e  8b d9                    MOV EBX,ECX
004668a0  57                       PUSH EDI
004668a1  8d 4c 24 24              LEA ECX,[ESP + 0x24]
004668a5  89 5c 24 20              MOV dword ptr [ESP + 0x20],EBX
004668a9  33 f6                    XOR ESI,ESI
004668ab  33 ed                    XOR EBP,EBP
004668ad  e8 ee 6f fe ff           CALL 0x0044d8a0
004668b2  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
004668b7  8b 78 08                 MOV EDI,dword ptr [EAX + 0x8]
004668ba  8b 83 50 0d 03 00        MOV EAX,dword ptr [EBX + 0x30d50]
004668c0  3b c6                    CMP EAX,ESI
004668c2  89 b4 24 40 01 00 00     MOV dword ptr [ESP + 0x140],ESI
004668c9  89 7c 24 18              MOV dword ptr [ESP + 0x18],EDI
004668cd  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
004668d1  0f 8c 15 01 00 00        JL 0x004669ec
004668d7  eb 07                    JMP 0x004668e0
004668d9  8d a4 24 00 00 00 00     ; alignment pad
004668e0  66 81 fd e8 03           CMP BP,0x3e8
004668e5  0f 83 f5 00 00 00        JNC 0x004669e0
004668eb  83 bc b3 e4 4d 02 00 01  CMP dword ptr [EBX + ESI*0x4 + 0x24de4],0x1
004668f3  0f 85 e7 00 00 00        JNZ 0x004669e0
004668f9  66 3b ac 24 48 01 00 00  CMP BP,word ptr [ESP + 0x148]
00466901  0f 84 d9 00 00 00        JZ 0x004669e0
00466907  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0046690b  e8 c0 70 fe ff           CALL 0x0044d9d0
00466910  8b 84 b7 6c de 02 00     MOV EAX,dword ptr [EDI + ESI*0x4 + 0x2de6c]
00466917  85 c0                    TEST EAX,EAX
00466919  8b 84 b7 84 5d 02 00     MOV EAX,dword ptr [EDI + ESI*0x4 + 0x25d84]
00466920  8b b8 24 30 00 00        MOV EDI,dword ptr [EAX + 0x3024]
00466926  0f 95 44 24 10           SETNZ byte ptr [ESP + 0x10]
0046692b  6b f6 19                 IMUL ESI,ESI,0x19
0046692e  8d b4 1e 24 6d 02 00     LEA ESI,[ESI + EBX*0x1 + 0x26d24]
00466935  8b c6                    MOV EAX,ESI
00466937  8d 48 01                 LEA ECX,[EAX + 0x1]
0046693a  8d 9b 00 00 00 00        LEA EBX,[EBX]
00466940  8a 10                    MOV DL,byte ptr [EAX]
00466942  40                       INC EAX
00466943  84 d2                    TEST DL,DL
00466945  75 f9                    JNZ 0x00466940
00466947  2b c1                    SUB EAX,ECX
00466949  6a 01                    PUSH 0x1
0046694b  6a 10                    PUSH 0x10
0046694d  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00466951  51                       PUSH ECX
00466952  8d 4c 24 30              LEA ECX,[ESP + 0x30]
00466956  8b d8                    MOV EBX,EAX
00466958  89 6c 24 20              MOV dword ptr [ESP + 0x20],EBP
0046695c  e8 df 75 fe ff           CALL 0x0044df40
00466961  6a 01                    PUSH 0x1
00466963  6a 20                    PUSH 0x20
00466965  8d 54 24 1c              LEA EDX,[ESP + 0x1c]
00466969  52                       PUSH EDX
0046696a  8d 4c 24 30              LEA ECX,[ESP + 0x30]
0046696e  89 7c 24 20              MOV dword ptr [ESP + 0x20],EDI
00466972  e8 c9 75 fe ff           CALL 0x0044df40
00466977  8a 44 24 10              MOV AL,byte ptr [ESP + 0x10]
0046697b  6a 01                    PUSH 0x1
0046697d  6a 08                    PUSH 0x8
0046697f  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00466983  51                       PUSH ECX
00466984  8d 4c 24 30              LEA ECX,[ESP + 0x30]
00466988  88 44 24 1c              MOV byte ptr [ESP + 0x1c],AL
0046698c  e8 af 75 fe ff           CALL 0x0044df40
00466991  6a 01                    PUSH 0x1
00466993  6a 08                    PUSH 0x8
00466995  8d 54 24 18              LEA EDX,[ESP + 0x18]
00466999  52                       PUSH EDX
0046699a  8d 4c 24 30              LEA ECX,[ESP + 0x30]
0046699e  88 5c 24 1c              MOV byte ptr [ESP + 0x1c],BL
004669a2  e8 99 75 fe ff           CALL 0x0044df40
004669a7  0f b6 c3                 MOVZX EAX,BL
004669aa  50                       PUSH EAX
004669ab  56                       PUSH ESI
004669ac  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
004669b0  e8 3b 76 fe ff           CALL 0x0044dff0
004669b5  8b 8c 24 48 01 00 00     MOV ECX,dword ptr [ESP + 0x148]
004669bc  6a 02                    PUSH 0x2
004669be  51                       PUSH ECX
004669bf  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
004669c5  8d 54 24 2c              LEA EDX,[ESP + 0x2c]
004669c9  52                       PUSH EDX
004669ca  68 b8 b2 4b 00           PUSH 0x4bb2b8
004669cf  e8 3c d2 02 00           CALL 0x00493c10
004669d4  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
004669d8  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
004669dc  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
004669e0  45                       INC EBP
004669e1  0f b7 f5                 MOVZX ESI,BP
004669e4  3b f0                    CMP ESI,EAX
004669e6  0f 8e f4 fe ff ff        JLE 0x004668e0
004669ec  8d 4c 24 24              LEA ECX,[ESP + 0x24]
004669f0  c7 84 24 40 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x140],0xffffffff
004669fb  e8 b0 6f fe ff           CALL 0x0044d9b0
00466a00  8b 8c 24 38 01 00 00     MOV ECX,dword ptr [ESP + 0x138]
00466a07  5f                       POP EDI
00466a08  5e                       POP ESI
00466a09  5d                       POP EBP
00466a0a  5b                       POP EBX
00466a0b  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00466a12  81 c4 34 01 00 00        ADD ESP,0x134
00466a18  c2 04 00                 RET 0x4
