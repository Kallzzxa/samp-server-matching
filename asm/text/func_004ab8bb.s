; FUN_004ab8bb @ 0x004ab8bb, 86 bytes
004ab8bb  51                       PUSH ECX
004ab8bc  51                       PUSH ECX
004ab8bd  8a 4c 24 0c              MOV CL,byte ptr [ESP + 0xc]
004ab8c1  f6 c1 01                 TEST CL,0x1
004ab8c4  74 0b                    JZ 0x004ab8d1
004ab8c6  db 2d 70 c9 4e 00        FLD extended double ptr [0x004ec970]
004ab8cc  db 5c 24 0c              FISTP dword ptr [ESP + 0xc]
004ab8d0  9b                       WAIT
004ab8d1  f6 c1 08                 TEST CL,0x8
004ab8d4  74 10                    JZ 0x004ab8e6
004ab8d6  9b df e0                 FSTSW AX
004ab8d9  db 2d 70 c9 4e 00        FLD extended double ptr [0x004ec970]
004ab8df  dd 1c 24                 FSTP double ptr [ESP]
004ab8e2  9b                       WAIT
004ab8e3  9b df e0                 FSTSW AX
004ab8e6  f6 c1 10                 TEST CL,0x10
004ab8e9  74 0a                    JZ 0x004ab8f5
004ab8eb  db 2d 7c c9 4e 00        FLD extended double ptr [0x004ec97c]
004ab8f1  dd 1c 24                 FSTP double ptr [ESP]
004ab8f4  9b                       WAIT
004ab8f5  f6 c1 04                 TEST CL,0x4
004ab8f8  74 09                    JZ 0x004ab903
004ab8fa  d9 ee                    FLDZ
004ab8fc  d9 e8                    FLD1
004ab8fe  de f1                    FDIVRP
004ab900  dd d8                    FSTP ST0
004ab902  9b                       WAIT
004ab903  f6 c1 20                 TEST CL,0x20
004ab906  74 06                    JZ 0x004ab90e
004ab908  d9 eb                    FLDPI
004ab90a  dd 1c 24                 FSTP double ptr [ESP]
004ab90d  9b                       WAIT
004ab90e  59                       POP ECX
004ab90f  59                       POP ECX
004ab910  c3                       RET
