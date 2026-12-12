; FUN_0048ee60 @ 0x0048ee60, 413 bytes
0048ee60  d9 44 24 04              FLD float ptr [ESP + 0x4]
0048ee64  83 ec 20                 SUB ESP,0x20
0048ee67  d8 44 24 34              FADD float ptr [ESP + 0x34]
0048ee6b  d8 44 24 44              FADD float ptr [ESP + 0x44]
0048ee6f  d8 05 84 e4 4b 00        FADD float ptr [0x004be484]
0048ee75  d8 15 00 27 4b 00        FCOM float ptr [0x004b2700]
0048ee7b  df e0                    FNSTSW AX
0048ee7d  f6 c4 05                 TEST AH,0x5
0048ee80  7a 08                    JP 0x0048ee8a
0048ee82  dd d8                    FSTP ST0
0048ee84  d9 05 00 27 4b 00        FLD float ptr [0x004b2700]
0048ee8a  d9 fa                    FSQRT
0048ee8c  d8 0d 04 f2 4b 00        FMUL float ptr [0x004bf204]
0048ee92  dd 5c 24 10              FSTP double ptr [ESP + 0x10]
0048ee96  d9 44 24 24              FLD float ptr [ESP + 0x24]
0048ee9a  d8 05 84 e4 4b 00        FADD float ptr [0x004be484]
0048eea0  d8 64 24 34              FSUB float ptr [ESP + 0x34]
0048eea4  d8 64 24 44              FSUB float ptr [ESP + 0x44]
0048eea8  d8 15 00 27 4b 00        FCOM float ptr [0x004b2700]
0048eeae  df e0                    FNSTSW AX
0048eeb0  f6 c4 05                 TEST AH,0x5
0048eeb3  7a 08                    JP 0x0048eebd
0048eeb5  dd d8                    FSTP ST0
0048eeb7  d9 05 00 27 4b 00        FLD float ptr [0x004b2700]
0048eebd  d9 fa                    FSQRT
0048eebf  d8 0d 04 f2 4b 00        FMUL float ptr [0x004bf204]
0048eec5  d9 05 84 e4 4b 00        FLD float ptr [0x004be484]
0048eecb  d8 64 24 24              FSUB float ptr [ESP + 0x24]
0048eecf  d9 44 24 34              FLD float ptr [ESP + 0x34]
0048eed3  d8 c1                    FADD ST0,ST1
0048eed5  d8 64 24 44              FSUB float ptr [ESP + 0x44]
0048eed9  d8 15 00 27 4b 00        FCOM float ptr [0x004b2700]
0048eedf  df e0                    FNSTSW AX
0048eee1  f6 c4 05                 TEST AH,0x5
0048eee4  7a 08                    JP 0x0048eeee
0048eee6  dd d8                    FSTP ST0
0048eee8  d9 05 00 27 4b 00        FLD float ptr [0x004b2700]
0048eeee  d9 fa                    FSQRT
0048eef0  d8 0d 04 f2 4b 00        FMUL float ptr [0x004bf204]
0048eef6  dd 1c 24                 FSTP double ptr [ESP]
0048eef9  d8 64 24 34              FSUB float ptr [ESP + 0x34]
0048eefd  d8 44 24 44              FADD float ptr [ESP + 0x44]
0048ef01  d8 15 00 27 4b 00        FCOM float ptr [0x004b2700]
0048ef07  df e0                    FNSTSW AX
0048ef09  f6 c4 05                 TEST AH,0x5
0048ef0c  7a 08                    JP 0x0048ef16
0048ef0e  dd d8                    FSTP ST0
0048ef10  d9 05 00 27 4b 00        FLD float ptr [0x004b2700]
0048ef16  d9 fa                    FSQRT
0048ef18  d8 0d 04 f2 4b 00        FMUL float ptr [0x004bf204]
0048ef1e  dd 5c 24 08              FSTP double ptr [ESP + 0x8]
0048ef22  dd 44 24 10              FLD double ptr [ESP + 0x10]
0048ef26  dc 1d f0 26 4b 00        FCOMP double ptr [0x004b26f0]
0048ef2c  df e0                    FNSTSW AX
0048ef2e  f6 c4 05                 TEST AH,0x5
0048ef31  7a 0a                    JP 0x0048ef3d
0048ef33  dd 05 f0 26 4b 00        FLD double ptr [0x004b26f0]
0048ef39  dd 5c 24 10              FSTP double ptr [ESP + 0x10]
0048ef3d  dc 15 f0 26 4b 00        FCOM double ptr [0x004b26f0]
0048ef43  df e0                    FNSTSW AX
0048ef45  f6 c4 05                 TEST AH,0x5
0048ef48  7a 08                    JP 0x0048ef52
0048ef4a  dd d8                    FSTP ST0
0048ef4c  dd 05 f0 26 4b 00        FLD double ptr [0x004b26f0]
0048ef52  dd 04 24                 FLD double ptr [ESP]
0048ef55  dc 1d f0 26 4b 00        FCOMP double ptr [0x004b26f0]
0048ef5b  df e0                    FNSTSW AX
0048ef5d  f6 c4 05                 TEST AH,0x5
0048ef60  7a 09                    JP 0x0048ef6b
0048ef62  dd 05 f0 26 4b 00        FLD double ptr [0x004b26f0]
0048ef68  dd 1c 24                 FSTP double ptr [ESP]
0048ef6b  dd 44 24 08              FLD double ptr [ESP + 0x8]
0048ef6f  dc 1d f0 26 4b 00        FCOMP double ptr [0x004b26f0]
0048ef75  df e0                    FNSTSW AX
0048ef77  f6 c4 05                 TEST AH,0x5
0048ef7a  7a 0a                    JP 0x0048ef86
0048ef7c  dd 05 f0 26 4b 00        FLD double ptr [0x004b26f0]
0048ef82  dd 5c 24 08              FSTP double ptr [ESP + 0x8]
0048ef86  d9 44 24 40              FLD float ptr [ESP + 0x40]
0048ef8a  83 ec 10                 SUB ESP,0x10
0048ef8d  d8 64 24 48              FSUB float ptr [ESP + 0x48]
0048ef91  dd 5c 24 08              FSTP double ptr [ESP + 0x8]
0048ef95  dd 1c 24                 FSTP double ptr [ESP]
0048ef98  e8 1f 35 01 00           CALL 0x004a24bc
0048ef9d  dd 5c 24 28              FSTP double ptr [ESP + 0x28]
0048efa1  d9 44 24 3c              FLD float ptr [ESP + 0x3c]
0048efa5  d8 64 24 4c              FSUB float ptr [ESP + 0x4c]
0048efa9  dd 5c 24 08              FSTP double ptr [ESP + 0x8]
0048efad  dd 44 24 10              FLD double ptr [ESP + 0x10]
0048efb1  dd 1c 24                 FSTP double ptr [ESP]
0048efb4  e8 03 35 01 00           CALL 0x004a24bc
0048efb9  dd 5c 24 10              FSTP double ptr [ESP + 0x10]
0048efbd  d9 44 24 40              FLD float ptr [ESP + 0x40]
0048efc1  d8 64 24 38              FSUB float ptr [ESP + 0x38]
0048efc5  dd 5c 24 08              FSTP double ptr [ESP + 0x8]
0048efc9  dd 44 24 18              FLD double ptr [ESP + 0x18]
0048efcd  dd 1c 24                 FSTP double ptr [ESP]
0048efd0  e8 e7 34 01 00           CALL 0x004a24bc
0048efd5  8b 44 24 58              MOV EAX,dword ptr [ESP + 0x58]
0048efd9  dd 44 24 20              FLD double ptr [ESP + 0x20]
0048efdd  8b 4c 24 5c              MOV ECX,dword ptr [ESP + 0x5c]
0048efe1  d9 18                    FSTP float ptr [EAX]
0048efe3  dd 44 24 28              FLD double ptr [ESP + 0x28]
0048efe7  8b 54 24 60              MOV EDX,dword ptr [ESP + 0x60]
0048efeb  8b 44 24 64              MOV EAX,dword ptr [ESP + 0x64]
0048efef  d9 19                    FSTP float ptr [ECX]
0048eff1  dd 44 24 10              FLD double ptr [ESP + 0x10]
0048eff5  d9 1a                    FSTP float ptr [EDX]
0048eff7  d9 18                    FSTP float ptr [EAX]
0048eff9  83 c4 30                 ADD ESP,0x30
0048effc  c3                       RET
