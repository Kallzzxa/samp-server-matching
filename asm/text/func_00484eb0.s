; FUN_00484eb0 @ 0x00484eb0, 359 bytes
00484eb0  6a ff                    PUSH -0x1
00484eb2  68 3b 18 4b 00           PUSH 0x4b183b
00484eb7  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00484ebd  50                       PUSH EAX
00484ebe  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00484ec5  81 ec 1c 01 00 00        SUB ESP,0x11c
00484ecb  53                       PUSH EBX
00484ecc  55                       PUSH EBP
00484ecd  8b e9                    MOV EBP,ECX
00484ecf  56                       PUSH ESI
00484ed0  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00484ed4  e8 c7 89 fc ff           CALL 0x0044d8a0
00484ed9  33 c0                    XOR EAX,EAX
00484edb  66 8b 85 53 2d 00 00     MOV AX,word ptr [EBP + 0x2d53]
00484ee2  6a 01                    PUSH 0x1
00484ee4  6a 10                    PUSH 0x10
00484ee6  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00484eea  51                       PUSH ECX
00484eeb  33 f6                    XOR ESI,ESI
00484eed  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00484ef1  89 b4 24 3c 01 00 00     MOV dword ptr [ESP + 0x13c],ESI
00484ef8  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00484efc  e8 3f 90 fc ff           CALL 0x0044df40
00484f01  8a 9c 24 3c 01 00 00     MOV BL,byte ptr [ESP + 0x13c]
00484f08  6a 01                    PUSH 0x1
00484f0a  6a 08                    PUSH 0x8
00484f0c  8d 54 24 14              LEA EDX,[ESP + 0x14]
00484f10  52                       PUSH EDX
00484f11  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00484f15  88 5c 24 18              MOV byte ptr [ESP + 0x18],BL
00484f19  e8 22 90 fc ff           CALL 0x0044df40
00484f1e  8b 8c 24 38 01 00 00     MOV ECX,dword ptr [ESP + 0x138]
00484f25  0f b6 c3                 MOVZX EAX,BL
00484f28  50                       PUSH EAX
00484f29  51                       PUSH ECX
00484f2a  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00484f2e  e8 bd 90 fc ff           CALL 0x0044dff0
00484f33  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00484f39  8a 41 6c                 MOV AL,byte ptr [ECX + 0x6c]
00484f3c  84 c0                    TEST AL,AL
00484f3e  0f 84 8f 00 00 00        JZ 0x00484fd3
00484f44  8b 59 08                 MOV EBX,dword ptr [ECX + 0x8]
00484f47  8b 51 6e                 MOV EDX,dword ptr [ECX + 0x6e]
00484f4a  57                       PUSH EDI
00484f4b  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
00484f4f  8d bb e4 4d 02 00        LEA EDI,[EBX + 0x24de4]
00484f55  eb 09                    JMP 0x00484f60
00484f57  8d a4 24 00 00 00 00 8b ff ; alignment pad
00484f60  66 8b 85 53 2d 00 00     MOV AX,word ptr [EBP + 0x2d53]
00484f67  66 3b f0                 CMP SI,AX
00484f6a  74 38                    JZ 0x00484fa4
00484f6c  66 81 fe e8 03           CMP SI,0x3e8
00484f71  73 31                    JNC 0x00484fa4
00484f73  83 3f 00                 CMP dword ptr [EDI],0x0
00484f76  74 2c                    JZ 0x00484fa4
00484f78  56                       PUSH ESI
00484f79  50                       PUSH EAX
00484f7a  8b cb                    MOV ECX,EBX
00484f7c  e8 df 0d fe ff           CALL 0x00465d60
00484f81  d8 5c 24 14              FCOMP float ptr [ESP + 0x14]
00484f85  df e0                    FNSTSW AX
00484f87  f6 c4 41                 TEST AH,0x41
00484f8a  7a 18                    JP 0x00484fa4
00484f8c  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00484f92  6a 03                    PUSH 0x3
00484f94  56                       PUSH ESI
00484f95  8d 44 24 20              LEA EAX,[ESP + 0x20]
00484f99  50                       PUSH EAX
00484f9a  68 e0 e8 4b 00           PUSH 0x4be8e0
00484f9f  e8 6c ec 00 00           CALL 0x00493c10
00484fa4  46                       INC ESI
00484fa5  83 c7 04                 ADD EDI,0x4
00484fa8  66 81 fe e8 03           CMP SI,0x3e8
00484fad  75 b1                    JNZ 0x00484f60
00484faf  33 c9                    XOR ECX,ECX
00484fb1  66 8b 8d 53 2d 00 00     MOV CX,word ptr [EBP + 0x2d53]
00484fb8  6a 03                    PUSH 0x3
00484fba  8d 54 24 1c              LEA EDX,[ESP + 0x1c]
00484fbe  51                       PUSH ECX
00484fbf  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00484fc5  52                       PUSH EDX
00484fc6  68 e0 e8 4b 00           PUSH 0x4be8e0
00484fcb  e8 40 ec 00 00           CALL 0x00493c10
00484fd0  5f                       POP EDI
00484fd1  eb 16                    JMP 0x00484fe9
00484fd3  6a 03                    PUSH 0x3
00484fd5  68 ff ff 00 00           PUSH 0xffff
00484fda  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
00484fde  50                       PUSH EAX
00484fdf  68 e0 e8 4b 00           PUSH 0x4be8e0
00484fe4  e8 77 e9 00 00           CALL 0x00493960
00484fe9  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00484fed  c7 84 24 30 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x130],0xffffffff
00484ff8  e8 b3 89 fc ff           CALL 0x0044d9b0
00484ffd  8b 8c 24 28 01 00 00     MOV ECX,dword ptr [ESP + 0x128]
00485004  5e                       POP ESI
00485005  5d                       POP EBP
00485006  5b                       POP EBX
00485007  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0048500e  81 c4 28 01 00 00        ADD ESP,0x128
00485014  c2 08 00                 RET 0x8
