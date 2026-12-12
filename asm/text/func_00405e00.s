; FUN_00405e00 @ 0x00405e00, 132 bytes
00405e00  51                       PUSH ECX
00405e01  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
00405e05  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
00405e08  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
00405e0b  89 4c 24 0c              MOV dword ptr [ESP + 0xc],ECX
00405e0f  d9 44 24 0c              FLD float ptr [ESP + 0xc]
00405e13  89 14 24                 MOV dword ptr [ESP],EDX
00405e16  dc 1d f0 26 4b 00        FCOMP double ptr [0x004b26f0]
00405e1c  df e0                    FNSTSW AX
00405e1e  f6 c4 41                 TEST AH,0x41
00405e21  7b 51                    JNP 0x00405e74
00405e23  d9 04 24                 FLD float ptr [ESP]
00405e26  d8 1d 00 27 4b 00        FCOMP float ptr [0x004b2700]
00405e2c  df e0                    FNSTSW AX
00405e2e  f6 c4 41                 TEST AH,0x41
00405e31  7b 41                    JNP 0x00405e74
00405e33  d9 04 24                 FLD float ptr [ESP]
00405e36  dd 05 08 27 4b 00        FLD double ptr [0x004b2708]
00405e3c  da e9                    FUCOMPP
00405e3e  d9 44 24 0c              FLD float ptr [ESP + 0xc]
00405e42  df e0                    FNSTSW AX
00405e44  f6 c4 44                 TEST AH,0x44
00405e47  7a 10                    JP 0x00405e59
00405e49  d9 ec                    FLDLG2
00405e4b  d9 c9                    FXCH
00405e4d  d9 f1                    FYL2X
00405e4f  d9 5c 24 0c              FSTP float ptr [ESP + 0xc]
00405e53  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
00405e57  59                       POP ECX
00405e58  c3                       RET
00405e59  d9 ed                    FLDLN2
00405e5b  d9 c9                    FXCH
00405e5d  d9 f1                    FYL2X
00405e5f  d9 04 24                 FLD float ptr [ESP]
00405e62  d9 ed                    FLDLN2
00405e64  d9 c9                    FXCH
00405e66  d9 f1                    FYL2X
00405e68  de f9                    FDIVP
00405e6a  d9 5c 24 0c              FSTP float ptr [ESP + 0xc]
00405e6e  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
00405e72  59                       POP ECX
00405e73  c3                       RET
00405e74  83 c4 04                 ADD ESP,0x4
00405e77  c7 44 24 08 1a 00 00 00  MOV dword ptr [ESP + 0x8],0x1a
00405e7f  e9 6c d2 ff ff           JMP 0x004030f0
