; FUN_004505a0 @ 0x004505a0, 61 bytes
004505a0  51                       PUSH ECX
004505a1  8b 81 e4 07 00 00        MOV EAX,dword ptr [ECX + 0x7e4]
004505a7  85 c0                    TEST EAX,EAX
004505a9  76 2a                    JBE 0x004505d5
004505ab  8b 89 ec 07 00 00        MOV ECX,dword ptr [ECX + 0x7ec]
004505b1  85 c9                    TEST ECX,ECX
004505b3  89 0c 24                 MOV dword ptr [ESP],ECX
004505b6  db 04 24                 FILD dword ptr [ESP]
004505b9  7d 06                    JGE 0x004505c1
004505bb  d8 05 e0 a5 4b 00        FADD float ptr [0x004ba5e0]
004505c1  85 c0                    TEST EAX,EAX
004505c3  89 04 24                 MOV dword ptr [ESP],EAX
004505c6  db 04 24                 FILD dword ptr [ESP]
004505c9  7d 06                    JGE 0x004505d1
004505cb  d8 05 e0 a5 4b 00        FADD float ptr [0x004ba5e0]
004505d1  de f9                    FDIVP
004505d3  59                       POP ECX
004505d4  c3                       RET
004505d5  d9 05 00 27 4b 00        FLD float ptr [0x004b2700]
004505db  59                       POP ECX
004505dc  c3                       RET
