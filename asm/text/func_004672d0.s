; FUN_004672d0 @ 0x004672d0, 310 bytes
004672d0  6a ff                    PUSH -0x1
004672d2  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
004672d8  68 db 14 4b 00           PUSH 0x4b14db
004672dd  50                       PUSH EAX
004672de  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
004672e5  81 ec 18 01 00 00        SUB ESP,0x118
004672eb  53                       PUSH EBX
004672ec  55                       PUSH EBP
004672ed  8b ac 24 30 01 00 00     MOV EBP,dword ptr [ESP + 0x130]
004672f4  56                       PUSH ESI
004672f5  0f b7 f5                 MOVZX ESI,BP
004672f8  8b d9                    MOV EBX,ECX
004672fa  57                       PUSH EDI
004672fb  8b bc b3 00 40 00 00     MOV EDI,dword ptr [EBX + ESI*0x4 + 0x4000]
00467302  85 ff                    TEST EDI,EDI
00467304  0f 84 e1 00 00 00        JZ 0x004673eb
0046730a  33 c0                    XOR EAX,EAX
0046730c  b9 00 01 00 00           MOV ECX,0x100
00467311  f3 ab                    STOSD.REP ES:EDI
00467313  8b 84 24 3c 01 00 00     MOV EAX,dword ptr [ESP + 0x13c]
0046731a  8b 8c b3 00 40 00 00     MOV ECX,dword ptr [EBX + ESI*0x4 + 0x4000]
00467321  68 00 04 00 00           PUSH 0x400
00467326  50                       PUSH EAX
00467327  51                       PUSH ECX
00467328  e8 43 a6 03 00           CALL 0x004a1970
0046732d  83 c4 0c                 ADD ESP,0xc
00467330  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00467334  e8 67 65 fe ff           CALL 0x0044d8a0
00467339  8b 84 b3 00 40 00 00     MOV EAX,dword ptr [EBX + ESI*0x4 + 0x4000]
00467340  c7 84 24 30 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x130],0x0
0046734b  8d 78 01                 LEA EDI,[EAX + 0x1]
0046734e  8b ff                    MOV EDI,EDI
00467350  8a 08                    MOV CL,byte ptr [EAX]
00467352  40                       INC EAX
00467353  84 c9                    TEST CL,CL
00467355  75 f9                    JNZ 0x00467350
00467357  6a 01                    PUSH 0x1
00467359  6a 10                    PUSH 0x10
0046735b  8d 54 24 18              LEA EDX,[ESP + 0x18]
0046735f  2b c7                    SUB EAX,EDI
00467361  52                       PUSH EDX
00467362  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00467366  8b f8                    MOV EDI,EAX
00467368  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
0046736c  e8 cf 6b fe ff           CALL 0x0044df40
00467371  6a 01                    PUSH 0x1
00467373  6a 10                    PUSH 0x10
00467375  8d 44 24 18              LEA EAX,[ESP + 0x18]
00467379  50                       PUSH EAX
0046737a  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0046737e  89 7c 24 1c              MOV dword ptr [ESP + 0x1c],EDI
00467382  e8 b9 6b fe ff           CALL 0x0044df40
00467387  8b 94 b3 00 40 00 00     MOV EDX,dword ptr [EBX + ESI*0x4 + 0x4000]
0046738e  0f b7 cf                 MOVZX ECX,DI
00467391  51                       PUSH ECX
00467392  52                       PUSH EDX
00467393  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00467397  e8 54 6c fe ff           CALL 0x0044dff0
0046739c  33 ff                    XOR EDI,EDI
0046739e  69 f6 e8 03 00 00        IMUL ESI,ESI,0x3e8
004673a4  8d b4 1e 00 60 00 00     LEA ESI,[ESI + EBX*0x1 + 0x6000]
004673ab  eb 03                    JMP 0x004673b0
004673ad  8d 49 00                 ; alignment pad
004673b0  80 3c 3e 00              CMP byte ptr [ESI + EDI*0x1],0x0
004673b4  74 18                    JZ 0x004673ce
004673b6  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
004673bc  6a 02                    PUSH 0x2
004673be  57                       PUSH EDI
004673bf  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
004673c3  50                       PUSH EAX
004673c4  68 28 b3 4b 00           PUSH 0x4bb328
004673c9  e8 42 c8 02 00           CALL 0x00493c10
004673ce  47                       INC EDI
004673cf  81 ff e8 03 00 00        CMP EDI,0x3e8
004673d5  7c d9                    JL 0x004673b0
004673d7  8d 4c 24 14              LEA ECX,[ESP + 0x14]
004673db  c7 84 24 30 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x130],0xffffffff
004673e6  e8 c5 65 fe ff           CALL 0x0044d9b0
004673eb  8b 8c 24 28 01 00 00     MOV ECX,dword ptr [ESP + 0x128]
004673f2  5f                       POP EDI
004673f3  5e                       POP ESI
004673f4  5d                       POP EBP
004673f5  5b                       POP EBX
004673f6  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
004673fd  81 c4 24 01 00 00        ADD ESP,0x124
00467403  c2 08 00                 RET 0x8
