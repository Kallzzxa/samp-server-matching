; FUN_0049d910 @ 0x0049d910, 178 bytes
0049d910  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0049d914  d9 44 24 14              FLD float ptr [ESP + 0x14]
0049d918  d8 1d 68 e9 4b 00        FCOMP float ptr [0x004be968]
0049d91e  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
0049d922  89 81 86 00 00 00        MOV dword ptr [ECX + 0x86],EAX
0049d928  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0049d92c  89 81 8e 00 00 00        MOV dword ptr [ECX + 0x8e],EAX
0049d932  df e0                    FNSTSW AX
0049d934  89 91 8a 00 00 00        MOV dword ptr [ECX + 0x8a],EDX
0049d93a  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0049d93e  f6 c4 41                 TEST AH,0x41
0049d941  89 91 98 00 00 00        MOV dword ptr [ECX + 0x98],EDX
0049d947  75 37                    JNZ 0x0049d980
0049d949  d9 44 24 18              FLD float ptr [ESP + 0x18]
0049d94d  d8 1d 68 e9 4b 00        FCOMP float ptr [0x004be968]
0049d953  df e0                    FNSTSW AX
0049d955  f6 c4 41                 TEST AH,0x41
0049d958  75 26                    JNZ 0x0049d980
0049d95a  d9 44 24 1c              FLD float ptr [ESP + 0x1c]
0049d95e  d8 1d 68 e9 4b 00        FCOMP float ptr [0x004be968]
0049d964  df e0                    FNSTSW AX
0049d966  f6 c4 41                 TEST AH,0x41
0049d969  75 15                    JNZ 0x0049d980
0049d96b  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0049d96f  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0049d973  89 41 4a                 MOV dword ptr [ECX + 0x4a],EAX
0049d976  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0049d97a  89 51 4e                 MOV dword ptr [ECX + 0x4e],EDX
0049d97d  89 41 52                 MOV dword ptr [ECX + 0x52],EAX
0049d980  d9 44 24 04              FLD float ptr [ESP + 0x4]
0049d984  8a 81 96 00 00 00        MOV AL,byte ptr [ECX + 0x96]
0049d98a  d8 61 3a                 FSUB float ptr [ECX + 0x3a]
0049d98d  0c 01                    OR AL,0x1
0049d98f  d9 44 24 08              FLD float ptr [ESP + 0x8]
0049d993  88 81 96 00 00 00        MOV byte ptr [ECX + 0x96],AL
0049d999  d8 61 3e                 FSUB float ptr [ECX + 0x3e]
0049d99c  d9 44 24 0c              FLD float ptr [ESP + 0xc]
0049d9a0  d8 61 42                 FSUB float ptr [ECX + 0x42]
0049d9a3  d9 c0                    FLD ST0
0049d9a5  d8 c9                    FMUL ST1
0049d9a7  d9 c2                    FLD ST2
0049d9a9  d8 cb                    FMUL ST3
0049d9ab  de c1                    FADDP
0049d9ad  d9 c3                    FLD ST3
0049d9af  d8 cc                    FMUL ST4
0049d9b1  de c1                    FADDP
0049d9b3  d9 fa                    FSQRT
0049d9b5  dd db                    FSTP ST3
0049d9b7  dd d8                    FSTP ST0
0049d9b9  dd d8                    FSTP ST0
0049d9bb  d8 74 24 10              FDIV float ptr [ESP + 0x10]
0049d9bf  c2 1c 00                 RET 0x1c
