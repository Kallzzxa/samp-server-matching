; FUN_00467860 @ 0x00467860, 767 bytes
00467860  6a ff                    PUSH -0x1
00467862  68 31 15 4b 00           PUSH 0x4b1531
00467867  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0046786d  50                       PUSH EAX
0046786e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00467875  81 ec 58 02 00 00        SUB ESP,0x258
0046787b  55                       PUSH EBP
0046787c  56                       PUSH ESI
0046787d  8b f1                    MOV ESI,ECX
0046787f  8d 8c 24 4c 01 00 00     LEA ECX,[ESP + 0x14c]
00467886  e8 15 60 fe ff           CALL 0x0044d8a0
0046788b  8b ac 24 70 02 00 00     MOV EBP,dword ptr [ESP + 0x270]
00467892  0f b7 c5                 MOVZX EAX,BP
00467895  8b b4 86 54 3f 00 00     MOV ESI,dword ptr [ESI + EAX*0x4 + 0x3f54]
0046789c  85 f6                    TEST ESI,ESI
0046789e  c7 84 24 68 02 00 00 00 00 00 00 MOV dword ptr [ESP + 0x268],0x0
004678a9  0f 84 80 02 00 00        JZ 0x00467b2f
004678af  d9 05 00 27 4b 00        FLD float ptr [0x004b2700]
004678b5  d9 46 1c                 FLD float ptr [ESI + 0x1c]
004678b8  da e9                    FUCOMPP
004678ba  df e0                    FNSTSW AX
004678bc  f6 c4 44                 TEST AH,0x44
004678bf  7a 12                    JP 0x004678d3
004678c1  d9 05 00 27 4b 00        FLD float ptr [0x004b2700]
004678c7  d9 46 20                 FLD float ptr [ESI + 0x20]
004678ca  da e9                    FUCOMPP
004678cc  df e0                    FNSTSW AX
004678ce  f6 c4 44                 TEST AH,0x44
004678d1  7b 62                    JNP 0x00467935
004678d3  8b 86 82 00 00 00        MOV EAX,dword ptr [ESI + 0x82]
004678d9  3d 19 02 00 00           CMP EAX,0x219
004678de  74 55                    JZ 0x00467935
004678e0  3d 1a 02 00 00           CMP EAX,0x21a
004678e5  74 4e                    JZ 0x00467935
004678e7  d9 46 1c                 FLD float ptr [ESI + 0x1c]
004678ea  d9 e0                    FCHS
004678ec  d9 46 20                 FLD float ptr [ESI + 0x20]
004678ef  d9 f3                    FPATAN
004678f1  d8 0d 3c b3 4b 00        FMUL float ptr [0x004bb33c]
004678f7  d9 54 24 22              FST float ptr [ESP + 0x22]
004678fb  d8 1d 00 27 4b 00        FCOMP float ptr [0x004b2700]
00467901  d9 44 24 22              FLD float ptr [ESP + 0x22]
00467905  df e0                    FNSTSW AX
00467907  f6 c4 05                 TEST AH,0x5
0046790a  7a 0c                    JP 0x00467918
0046790c  d8 05 38 b3 4b 00        FADD float ptr [0x004bb338]
00467912  d9 5c 24 22              FSTP float ptr [ESP + 0x22]
00467916  eb 27                    JMP 0x0046793f
00467918  d8 1d 38 b3 4b 00        FCOMP float ptr [0x004bb338]
0046791e  df e0                    FNSTSW AX
00467920  f6 c4 01                 TEST AH,0x1
00467923  75 1a                    JNZ 0x0046793f
00467925  d9 44 24 22              FLD float ptr [ESP + 0x22]
00467929  d8 25 38 b3 4b 00        FSUB float ptr [0x004bb338]
0046792f  d9 5c 24 22              FSTP float ptr [ESP + 0x22]
00467933  eb 0a                    JMP 0x0046793f
00467935  8b 8e 92 00 00 00        MOV ECX,dword ptr [ESI + 0x92]
0046793b  89 4c 24 22              MOV dword ptr [ESP + 0x22],ECX
0046793f  66 89 6c 24 10           MOV word ptr [ESP + 0x10],BP
00467944  8b 96 82 00 00 00        MOV EDX,dword ptr [ESI + 0x82]
0046794a  89 54 24 12              MOV dword ptr [ESP + 0x12],EDX
0046794e  8b 46 3c                 MOV EAX,dword ptr [ESI + 0x3c]
00467951  89 44 24 16              MOV dword ptr [ESP + 0x16],EAX
00467955  8b 4e 40                 MOV ECX,dword ptr [ESI + 0x40]
00467958  89 4c 24 1a              MOV dword ptr [ESP + 0x1a],ECX
0046795c  8b 56 44                 MOV EDX,dword ptr [ESI + 0x44]
0046795f  89 54 24 1e              MOV dword ptr [ESP + 0x1e],EDX
00467963  8a 86 96 00 00 00        MOV AL,byte ptr [ESI + 0x96]
00467969  88 44 24 26              MOV byte ptr [ESP + 0x26],AL
0046796d  8a 8e 9a 00 00 00        MOV CL,byte ptr [ESI + 0x9a]
00467973  88 4c 24 27              MOV byte ptr [ESP + 0x27],CL
00467977  8b 96 a6 00 00 00        MOV EDX,dword ptr [ESI + 0xa6]
0046797d  89 54 24 28              MOV dword ptr [ESP + 0x28],EDX
00467981  8a 86 a2 00 00 00        MOV AL,byte ptr [ESI + 0xa2]
00467987  88 44 24 2c              MOV byte ptr [ESP + 0x2c],AL
0046798b  8b 8e aa 00 00 00        MOV ECX,dword ptr [ESI + 0xaa]
00467991  89 4c 24 2d              MOV dword ptr [ESP + 0x2d],ECX
00467995  8b 96 ae 00 00 00        MOV EDX,dword ptr [ESI + 0xae]
0046799b  89 54 24 31              MOV dword ptr [ESP + 0x31],EDX
0046799f  8a 86 b2 00 00 00        MOV AL,byte ptr [ESI + 0xb2]
004679a5  88 44 24 35              MOV byte ptr [ESP + 0x35],AL
004679a9  8a 8e b3 00 00 00        MOV CL,byte ptr [ESI + 0xb3]
004679af  57                       PUSH EDI
004679b0  88 4c 24 3a              MOV byte ptr [ESP + 0x3a],CL
004679b4  8a 96 09 01 00 00        MOV DL,byte ptr [ESI + 0x109]
004679ba  6a 28                    PUSH 0x28
004679bc  8d 44 24 18              LEA EAX,[ESP + 0x18]
004679c0  50                       PUSH EAX
004679c1  8d 8c 24 58 01 00 00     LEA ECX,[ESP + 0x158]
004679c8  88 54 24 43              MOV byte ptr [ESP + 0x43],DL
004679cc  e8 1f 66 fe ff           CALL 0x0044dff0
004679d1  6a 17                    PUSH 0x17
004679d3  8d 8e b7 00 00 00        LEA ECX,[ESI + 0xb7]
004679d9  51                       PUSH ECX
004679da  8d 8c 24 58 01 00 00     LEA ECX,[ESP + 0x158]
004679e1  e8 0a 66 fe ff           CALL 0x0044dff0
004679e6  8b 94 24 78 02 00 00     MOV EDX,dword ptr [ESP + 0x278]
004679ed  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
004679f3  6a 02                    PUSH 0x2
004679f5  52                       PUSH EDX
004679f6  8d 84 24 58 01 00 00     LEA EAX,[ESP + 0x158]
004679fd  50                       PUSH EAX
004679fe  68 34 b3 4b 00           PUSH 0x4bb334
00467a03  e8 08 c2 02 00           CALL 0x00493c10
00467a08  8d be ce 00 00 00        LEA EDI,[ESI + 0xce]
00467a0e  8b c7                    MOV EAX,EDI
00467a10  8d 50 01                 LEA EDX,[EAX + 0x1]
00467a13  8a 08                    MOV CL,byte ptr [EAX]
00467a15  40                       INC EAX
00467a16  84 c9                    TEST CL,CL
00467a18  75 f9                    JNZ 0x00467a13
00467a1a  2b c2                    SUB EAX,EDX
00467a1c  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00467a20  0f 84 91 00 00 00        JZ 0x00467ab7
00467a26  8d 4c 24 3c              LEA ECX,[ESP + 0x3c]
00467a2a  e8 71 5e fe ff           CALL 0x0044d8a0
00467a2f  8b c7                    MOV EAX,EDI
00467a31  c6 84 24 6c 02 00 00 01  MOV byte ptr [ESP + 0x26c],0x1
00467a39  8d 50 01                 LEA EDX,[EAX + 0x1]
00467a3c  8d 64 24 00              LEA ESP,[ESP]
00467a40  8a 08                    MOV CL,byte ptr [EAX]
00467a42  40                       INC EAX
00467a43  84 c9                    TEST CL,CL
00467a45  75 f9                    JNZ 0x00467a40
00467a47  53                       PUSH EBX
00467a48  6a 01                    PUSH 0x1
00467a4a  6a 10                    PUSH 0x10
00467a4c  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00467a50  2b c2                    SUB EAX,EDX
00467a52  51                       PUSH ECX
00467a53  8d 4c 24 4c              LEA ECX,[ESP + 0x4c]
00467a57  8b d8                    MOV EBX,EAX
00467a59  89 6c 24 20              MOV dword ptr [ESP + 0x20],EBP
00467a5d  e8 de 64 fe ff           CALL 0x0044df40
00467a62  6a 01                    PUSH 0x1
00467a64  6a 08                    PUSH 0x8
00467a66  8d 54 24 18              LEA EDX,[ESP + 0x18]
00467a6a  52                       PUSH EDX
00467a6b  8d 4c 24 4c              LEA ECX,[ESP + 0x4c]
00467a6f  88 5c 24 1c              MOV byte ptr [ESP + 0x1c],BL
00467a73  e8 c8 64 fe ff           CALL 0x0044df40
00467a78  0f b6 c3                 MOVZX EAX,BL
00467a7b  50                       PUSH EAX
00467a7c  57                       PUSH EDI
00467a7d  8d 4c 24 48              LEA ECX,[ESP + 0x48]
00467a81  e8 6a 65 fe ff           CALL 0x0044dff0
00467a86  8b 8c 24 7c 02 00 00     MOV ECX,dword ptr [ESP + 0x27c]
00467a8d  6a 02                    PUSH 0x2
00467a8f  51                       PUSH ECX
00467a90  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00467a96  8d 54 24 48              LEA EDX,[ESP + 0x48]
00467a9a  52                       PUSH EDX
00467a9b  68 30 b3 4b 00           PUSH 0x4bb330
00467aa0  e8 6b c1 02 00           CALL 0x00493c10
00467aa5  8d 4c 24 40              LEA ECX,[ESP + 0x40]
00467aa9  c6 84 24 70 02 00 00 00  MOV byte ptr [ESP + 0x270],0x0
00467ab1  e8 fa 5e fe ff           CALL 0x0044d9b0
00467ab6  5b                       POP EBX
00467ab7  8b ce                    MOV ECX,ESI
00467ab9  e8 12 1f 02 00           CALL 0x004899d0
00467abe  84 c0                    TEST AL,AL
00467ac0  5f                       POP EDI
00467ac1  74 6c                    JZ 0x00467b2f
00467ac3  8b ce                    MOV ECX,ESI
00467ac5  e8 f6 1e 02 00           CALL 0x004899c0
00467aca  8d 4c 24 38              LEA ECX,[ESP + 0x38]
00467ace  8b f0                    MOV ESI,EAX
00467ad0  e8 cb 5d fe ff           CALL 0x0044d8a0
00467ad5  6a 01                    PUSH 0x1
00467ad7  6a 10                    PUSH 0x10
00467ad9  8d 44 24 14              LEA EAX,[ESP + 0x14]
00467add  50                       PUSH EAX
00467ade  8d 4c 24 44              LEA ECX,[ESP + 0x44]
00467ae2  c6 84 24 74 02 00 00 02  MOV byte ptr [ESP + 0x274],0x2
00467aea  89 6c 24 18              MOV dword ptr [ESP + 0x18],EBP
00467aee  e8 4d 64 fe ff           CALL 0x0044df40
00467af3  6a 10                    PUSH 0x10
00467af5  56                       PUSH ESI
00467af6  8d 4c 24 40              LEA ECX,[ESP + 0x40]
00467afa  e8 f1 64 fe ff           CALL 0x0044dff0
00467aff  8b 8c 24 74 02 00 00     MOV ECX,dword ptr [ESP + 0x274]
00467b06  6a 02                    PUSH 0x2
00467b08  51                       PUSH ECX
00467b09  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00467b0f  8d 54 24 40              LEA EDX,[ESP + 0x40]
00467b13  52                       PUSH EDX
00467b14  68 2c b3 4b 00           PUSH 0x4bb32c
00467b19  e8 f2 c0 02 00           CALL 0x00493c10
00467b1e  8d 4c 24 38              LEA ECX,[ESP + 0x38]
00467b22  c6 84 24 68 02 00 00 00  MOV byte ptr [ESP + 0x268],0x0
00467b2a  e8 81 5e fe ff           CALL 0x0044d9b0
00467b2f  8d 8c 24 4c 01 00 00     LEA ECX,[ESP + 0x14c]
00467b36  c7 84 24 68 02 00 00 ff ff ff ff MOV dword ptr [ESP + 0x268],0xffffffff
00467b41  e8 6a 5e fe ff           CALL 0x0044d9b0
00467b46  8b 8c 24 60 02 00 00     MOV ECX,dword ptr [ESP + 0x260]
00467b4d  5e                       POP ESI
00467b4e  5d                       POP EBP
00467b4f  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00467b56  81 c4 64 02 00 00        ADD ESP,0x264
00467b5c  c2 08 00                 RET 0x8
