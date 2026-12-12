; FUN_00436f60 @ 0x00436f60, 528 bytes
00436f60  55                       PUSH EBP
00436f61  8b ec                    MOV EBP,ESP
00436f63  83 e4 f8                 AND ESP,0xfffffff8
00436f66  81 ec c4 01 00 00        SUB ESP,0x1c4
00436f6c  53                       PUSH EBX
00436f6d  8b 5d 0c                 MOV EBX,dword ptr [EBP + 0xc]
00436f70  8b 53 04                 MOV EDX,dword ptr [EBX + 0x4]
00436f73  56                       PUSH ESI
00436f74  57                       PUSH EDI
00436f75  8b 7d 10                 MOV EDI,dword ptr [EBP + 0x10]
00436f78  8b 77 18                 MOV ESI,dword ptr [EDI + 0x18]
00436f7b  89 74 24 3c              MOV dword ptr [ESP + 0x3c],ESI
00436f7f  e8 3c 97 fd ff           CALL 0x004106c0
00436f84  8b 4b 1c                 MOV ECX,dword ptr [EBX + 0x1c]
00436f87  8b f0                    MOV ESI,EAX
00436f89  8b 43 14                 MOV EAX,dword ptr [EBX + 0x14]
00436f8c  89 54 24 34              MOV dword ptr [ESP + 0x34],EDX
00436f90  8a 57 16                 MOV DL,byte ptr [EDI + 0x16]
00436f93  84 d2                    TEST DL,DL
00436f95  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
00436f98  8d 04 c1                 LEA EAX,[ECX + EAX*0x8]
00436f9b  89 74 24 30              MOV dword ptr [ESP + 0x30],ESI
00436f9f  89 44 24 44              MOV dword ptr [ESP + 0x44],EAX
00436fa3  0f 85 c0 01 00 00        JNZ 0x00437169
00436fa9  8b f9                    MOV EDI,ECX
00436fab  3b f8                    CMP EDI,EAX
00436fad  89 7c 24 24              MOV dword ptr [ESP + 0x24],EDI
00436fb1  0f 83 b2 01 00 00        JNC 0x00437169
00436fb7  eb 07                    JMP 0x00436fc0
00436fb9  8b 74 24 30              MOV ESI,dword ptr [ESP + 0x30]
00436fbd  8d 49 00                 LEA ECX,[ECX]
00436fc0  66 81 7f 10 00 01        CMP word ptr [EDI + 0x10],0x100
00436fc6  0f 85 8a 01 00 00        JNZ 0x00437156
00436fcc  8b 57 20                 MOV EDX,dword ptr [EDI + 0x20]
00436fcf  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
00436fd3  8b c6                    MOV EAX,ESI
00436fd5  f7 d0                    NOT EAX
00436fd7  23 c2                    AND EAX,EDX
00436fd9  8b 57 24                 MOV EDX,dword ptr [EDI + 0x24]
00436fdc  f7 d1                    NOT ECX
00436fde  23 ca                    AND ECX,EDX
00436fe0  23 45 14                 AND EAX,dword ptr [EBP + 0x14]
00436fe3  23 4d 18                 AND ECX,dword ptr [EBP + 0x18]
00436fe6  0b c1                    OR EAX,ECX
00436fe8  0f 85 68 01 00 00        JNZ 0x00437156
00436fee  8b 4f 0c                 MOV ECX,dword ptr [EDI + 0xc]
00436ff1  8b 81 60 01 00 00        MOV EAX,dword ptr [ECX + 0x160]
00436ff7  8b 91 64 01 00 00        MOV EDX,dword ptr [ECX + 0x164]
00436ffd  23 c6                    AND EAX,ESI
00436fff  23 54 24 34              AND EDX,dword ptr [ESP + 0x34]
00437003  0b c2                    OR EAX,EDX
00437005  0f 84 4b 01 00 00        JZ 0x00437156
0043700b  8b 71 1c                 MOV ESI,dword ptr [ECX + 0x1c]
0043700e  dd 05 f0 26 4b 00        FLD double ptr [0x004b26f0]
00437014  8b 49 14                 MOV ECX,dword ptr [ECX + 0x14]
00437017  dd 5c 24 10              FSTP double ptr [ESP + 0x10]
0043701b  dd 05 f0 26 4b 00        FLD double ptr [0x004b26f0]
00437021  8d 0c 89                 LEA ECX,[ECX + ECX*0x4]
00437024  8d 04 ce                 LEA EAX,[ESI + ECX*0x8]
00437027  dd 5c 24 28              FSTP double ptr [ESP + 0x28]
0043702b  33 c9                    XOR ECX,ECX
0043702d  3b f0                    CMP ESI,EAX
0043702f  89 44 24 40              MOV dword ptr [ESP + 0x40],EAX
00437033  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
00437037  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
0043703b  0f 83 ba 00 00 00        JNC 0x004370fb
00437041  66 81 7e 10 00 02        CMP word ptr [ESI + 0x10],0x200
00437047  75 05                    JNZ 0x0043704e
00437049  8b 7e 0c                 MOV EDI,dword ptr [ESI + 0xc]
0043704c  eb 38                    JMP 0x00437086
0043704e  8b 54 24 3c              MOV EDX,dword ptr [ESP + 0x3c]
00437052  39 56 08                 CMP dword ptr [ESI + 0x8],EDX
00437055  0f 85 95 00 00 00        JNZ 0x004370f0
0043705b  8b 03                    MOV EAX,dword ptr [EBX]
0043705d  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
00437060  89 44 24 70              MOV dword ptr [ESP + 0x70],EAX
00437064  89 4c 24 74              MOV dword ptr [ESP + 0x74],ECX
00437068  c6 84 24 80 00 00 00 45  MOV byte ptr [ESP + 0x80],0x45
00437070  89 b4 24 8c 00 00 00     MOV dword ptr [ESP + 0x8c],ESI
00437077  c7 84 24 84 00 00 00 01 00 00 00 MOV dword ptr [ESP + 0x84],0x1
00437082  8d 7c 24 70              LEA EDI,[ESP + 0x70]
00437086  8b 55 18                 MOV EDX,dword ptr [EBP + 0x18]
00437089  8b 45 14                 MOV EAX,dword ptr [EBP + 0x14]
0043708c  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
0043708f  52                       PUSH EDX
00437090  50                       PUSH EAX
00437091  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
00437094  51                       PUSH ECX
00437095  33 d2                    XOR EDX,EDX
00437097  8d 4c 24 54              LEA ECX,[ESP + 0x54]
0043709b  e8 c0 c3 ff ff           CALL 0x00433460
004370a0  dd 44 24 64              FLD double ptr [ESP + 0x64]
004370a4  dc 44 24 1c              FADD double ptr [ESP + 0x1c]
004370a8  8b 44 24 78              MOV EAX,dword ptr [ESP + 0x78]
004370ac  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
004370b0  8b 7c 24 24              MOV EDI,dword ptr [ESP + 0x24]
004370b4  8b 54 24 74              MOV EDX,dword ptr [ESP + 0x74]
004370b8  dd 5c 24 1c              FSTP double ptr [ESP + 0x1c]
004370bc  dd 44 24 6c              FLD double ptr [ESP + 0x6c]
004370c0  0b c8                    OR ECX,EAX
004370c2  dc 44 24 34              FADD double ptr [ESP + 0x34]
004370c6  89 4c 24 28              MOV dword ptr [ESP + 0x28],ECX
004370ca  8b 4d 20                 MOV ECX,dword ptr [EBP + 0x20]
004370cd  0b fa                    OR EDI,EDX
004370cf  dd 5c 24 34              FSTP double ptr [ESP + 0x34]
004370d3  83 c4 0c                 ADD ESP,0xc
004370d6  dd 44 24 10              FLD double ptr [ESP + 0x10]
004370da  89 7c 24 18              MOV dword ptr [ESP + 0x18],EDI
004370de  dc 59 10                 FCOMP double ptr [ECX + 0x10]
004370e1  8b 7c 24 24              MOV EDI,dword ptr [ESP + 0x24]
004370e5  df e0                    FNSTSW AX
004370e7  f6 c4 01                 TEST AH,0x1
004370ea  74 12                    JZ 0x004370fe
004370ec  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
004370f0  83 c6 28                 ADD ESI,0x28
004370f3  3b f0                    CMP ESI,EAX
004370f5  0f 82 46 ff ff ff        JC 0x00437041
004370fb  8b 4d 20                 MOV ECX,dword ptr [EBP + 0x20]
004370fe  8b 45 1c                 MOV EAX,dword ptr [EBP + 0x1c]
00437101  85 c0                    TEST EAX,EAX
00437103  74 1e                    JZ 0x00437123
00437105  dd 44 24 28              FLD double ptr [ESP + 0x28]
00437109  83 ec 08                 SUB ESP,0x8
0043710c  dd 1c 24                 FSTP double ptr [ESP]
0043710f  e8 0c 97 fd ff           CALL 0x00410820
00437114  dc 4c 24 30              FMUL double ptr [ESP + 0x30]
00437118  83 c4 08                 ADD ESP,0x8
0043711b  dc 44 24 10              FADD double ptr [ESP + 0x10]
0043711f  dd 5c 24 10              FSTP double ptr [ESP + 0x10]
00437123  dd 44 24 10              FLD double ptr [ESP + 0x10]
00437127  dc 59 10                 FCOMP double ptr [ECX + 0x10]
0043712a  df e0                    FNSTSW AX
0043712c  f6 c4 05                 TEST AH,0x5
0043712f  7a 25                    JP 0x00437156
00437131  dd 44 24 10              FLD double ptr [ESP + 0x10]
00437135  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00437139  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0043713d  dd 59 10                 FSTP double ptr [ECX + 0x10]
00437140  dd 44 24 28              FLD double ptr [ESP + 0x28]
00437144  89 51 20                 MOV dword ptr [ECX + 0x20],EDX
00437147  dd 59 18                 FSTP double ptr [ECX + 0x18]
0043714a  89 41 24                 MOV dword ptr [ECX + 0x24],EAX
0043714d  c7 01 00 00 00 10        MOV dword ptr [ECX],0x10000000
00437153  89 79 08                 MOV dword ptr [ECX + 0x8],EDI
00437156  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
0043715a  83 c7 28                 ADD EDI,0x28
0043715d  3b f8                    CMP EDI,EAX
0043715f  89 7c 24 24              MOV dword ptr [ESP + 0x24],EDI
00437163  0f 82 50 fe ff ff        JC 0x00436fb9
00437169  5f                       POP EDI
0043716a  5e                       POP ESI
0043716b  5b                       POP EBX
0043716c  8b e5                    MOV ESP,EBP
0043716e  5d                       POP EBP
0043716f  c3                       RET
