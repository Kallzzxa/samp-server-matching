; FUN_00454fa0 @ 0x00454fa0, 496 bytes
00454fa0  6a ff                    PUSH -0x1
00454fa2  68 93 0f 4b 00           PUSH 0x4b0f93
00454fa7  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00454fad  50                       PUSH EAX
00454fae  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00454fb5  51                       PUSH ECX
00454fb6  53                       PUSH EBX
00454fb7  56                       PUSH ESI
00454fb8  8b f1                    MOV ESI,ECX
00454fba  57                       PUSH EDI
00454fbb  89 74 24 0c              MOV dword ptr [ESP + 0xc],ESI
00454fbf  33 db                    XOR EBX,EBX
00454fc1  8d 4e 0c                 LEA ECX,[ESI + 0xc]
00454fc4  89 5c 24 18              MOV dword ptr [ESP + 0x18],EBX
00454fc8  c7 06 a8 aa 4b 00        MOV dword ptr [ESI],0x4baaa8
00454fce  e8 cd 88 ff ff           CALL 0x0044d8a0
00454fd3  8d 8e 20 01 00 00        LEA ECX,[ESI + 0x120]
00454fd9  c6 44 24 18 01           MOV byte ptr [ESP + 0x18],0x1
00454fde  e8 bd 88 ff ff           CALL 0x0044d8a0
00454fe3  8d 8e 40 03 00 00        LEA ECX,[ESI + 0x340]
00454fe9  e8 a2 87 00 00           CALL 0x0045d790
00454fee  68 90 29 46 00           PUSH 0x462990
00454ff3  68 80 29 46 00           PUSH 0x462980
00454ff8  6a 01                    PUSH 0x1
00454ffa  6a 18                    PUSH 0x18
00454ffc  8d 86 4c 03 00 00        LEA EAX,[ESI + 0x34c]
00455002  50                       PUSH EAX
00455003  c6 44 24 2c 03           MOV byte ptr [ESP + 0x2c],0x3
00455008  e8 fb c8 04 00           CALL 0x004a1908
0045500d  8d 8e 7c 03 00 00        LEA ECX,[ESI + 0x37c]
00455013  c6 44 24 18 04           MOV byte ptr [ESP + 0x18],0x4
00455018  e8 63 d9 00 00           CALL 0x00462980
0045501d  8d 8e 94 03 00 00        LEA ECX,[ESI + 0x394]
00455023  c6 44 24 18 05           MOV byte ptr [ESP + 0x18],0x5
00455028  e8 53 d9 00 00           CALL 0x00462980
0045502d  8d 8e ac 03 00 00        LEA ECX,[ESI + 0x3ac]
00455033  e8 28 6c 00 00           CALL 0x0045bc60
00455038  8d 8e b8 03 00 00        LEA ECX,[ESI + 0x3b8]
0045503e  e8 1d 6c 00 00           CALL 0x0045bc60
00455043  8d 8e c4 03 00 00        LEA ECX,[ESI + 0x3c4]
00455049  c6 44 24 18 08           MOV byte ptr [ESP + 0x18],0x8
0045504e  e8 3d b9 ff ff           CALL 0x00450990
00455053  8d 8e f4 07 00 00        LEA ECX,[ESI + 0x7f4]
00455059  c6 44 24 18 09           MOV byte ptr [ESP + 0x18],0x9
0045505e  e8 2d bb ff ff           CALL 0x00450b90
00455063  8d 8e 0c 08 00 00        LEA ECX,[ESI + 0x80c]
00455069  c6 44 24 18 0a           MOV byte ptr [ESP + 0x18],0xa
0045506e  e8 ed b9 00 00           CALL 0x00460a60
00455073  8d 8e 3c 0c 00 00        LEA ECX,[ESI + 0xc3c]
00455079  e8 22 d2 ff ff           CALL 0x004522a0
0045507e  8d 8e d0 0d 00 00        LEA ECX,[ESI + 0xdd0]
00455084  c6 44 24 18 0c           MOV byte ptr [ESP + 0x18],0xc
00455089  e8 c2 bc ff ff           CALL 0x00450d50
0045508e  8d 8e e8 0d 00 00        LEA ECX,[ESI + 0xde8]
00455094  c6 44 24 18 0d           MOV byte ptr [ESP + 0x18],0xd
00455099  e8 72 99 ff ff           CALL 0x0044ea10
0045509e  c6 44 24 18 0e           MOV byte ptr [ESP + 0x18],0xe
004550a3  e8 d8 e4 00 00           CALL 0x00463580
004550a8  e8 a3 e6 00 00           CALL 0x00463750
004550ad  b9 00 01 00 00           MOV ECX,0x100
004550b2  33 c0                    XOR EAX,EAX
004550b4  8d be dc 03 00 00        LEA EDI,[ESI + 0x3dc]
004550ba  88 9e 95 0d 00 00        MOV byte ptr [ESI + 0xd95],BL
004550c0  f3 ab                    STOSD.REP ES:EDI
004550c2  89 9e f0 07 00 00        MOV dword ptr [ESI + 0x7f0],EBX
004550c8  89 9e ec 07 00 00        MOV dword ptr [ESI + 0x7ec],EBX
004550ce  89 9e e8 07 00 00        MOV dword ptr [ESI + 0x7e8],EBX
004550d4  89 9e e4 07 00 00        MOV dword ptr [ESI + 0x7e4],EBX
004550da  89 9e dc 07 00 00        MOV dword ptr [ESI + 0x7dc],EBX
004550e0  89 9e e0 07 00 00        MOV dword ptr [ESI + 0x7e0],EBX
004550e6  c7 86 0c 0c 00 00 40 02 00 00 MOV dword ptr [ESI + 0xc0c],0x240
004550f0  88 9e 10 0c 00 00        MOV byte ptr [ESI + 0xc10],BL
004550f6  dd 05 f0 26 4b 00        FLD double ptr [0x004b26f0]
004550fc  c6 46 04 01              MOV byte ptr [ESI + 0x4],0x1
00455100  66 89 5e 0a              MOV word ptr [ESI + 0xa],BX
00455104  66 89 5e 08              MOV word ptr [ESI + 0x8],BX
00455108  89 9e 3c 03 00 00        MOV dword ptr [ESI + 0x33c],EBX
0045510e  89 9e 6c 03 00 00        MOV dword ptr [ESI + 0x36c],EBX
00455114  89 9e 68 03 00 00        MOV dword ptr [ESI + 0x368],EBX
0045511a  88 5e 05                 MOV byte ptr [ESI + 0x5],BL
0045511d  88 5e 06                 MOV byte ptr [ESI + 0x6],BL
00455120  c7 86 18 0c 00 00 ff ff ff ff MOV dword ptr [ESI + 0xc18],0xffffffff
0045512a  8b 0d 3c ac 4c 00        MOV ECX,dword ptr [0x004cac3c]
00455130  89 8e 34 02 00 00        MOV dword ptr [ESI + 0x234],ECX
00455136  66 8b 15 40 ac 4c 00     MOV DX,word ptr [0x004cac40]
0045513d  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00455141  66 89 96 38 02 00 00     MOV word ptr [ESI + 0x238],DX
00455148  dd 9e 30 0c 00 00        FSTP double ptr [ESI + 0xc30]
0045514e  88 9e c4 0d 00 00        MOV byte ptr [ESI + 0xdc4],BL
00455154  88 9e 27 0c 00 00        MOV byte ptr [ESI + 0xc27],BL
0045515a  88 9e 3a 03 00 00        MOV byte ptr [ESI + 0x33a],BL
00455160  89 9e 28 0c 00 00        MOV dword ptr [ESI + 0xc28],EBX
00455166  89 9e c8 0d 00 00        MOV dword ptr [ESI + 0xdc8],EBX
0045516c  89 9e cc 0d 00 00        MOV dword ptr [ESI + 0xdcc],EBX
00455172  66 89 9e 38 0c 00 00     MOV word ptr [ESI + 0xc38],BX
00455179  66 89 9e 3a 0c 00 00     MOV word ptr [ESI + 0xc3a],BX
00455180  5f                       POP EDI
00455181  8b c6                    MOV EAX,ESI
00455183  5e                       POP ESI
00455184  5b                       POP EBX
00455185  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0045518c  83 c4 10                 ADD ESP,0x10
0045518f  c3                       RET
