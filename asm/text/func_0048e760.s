; FUN_0048e760 @ 0x0048e760, 303 bytes
0048e760  53                       PUSH EBX
0048e761  55                       PUSH EBP
0048e762  33 ed                    XOR EBP,EBP
0048e764  56                       PUSH ESI
0048e765  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0048e769  89 6e 44                 MOV dword ptr [ESI + 0x44],EBP
0048e76c  57                       PUSH EDI
0048e76d  8d 86 98 00 00 00        LEA EAX,[ESI + 0x98]
0048e773  89 6e 34                 MOV dword ptr [ESI + 0x34],EBP
0048e776  89 6e 38                 MOV dword ptr [ESI + 0x38],EBP
0048e779  89 6e 3c                 MOV dword ptr [ESI + 0x3c],EBP
0048e77c  89 6e 40                 MOV dword ptr [ESI + 0x40],EBP
0048e77f  e8 1c d6 ff ff           CALL 0x0048bda0
0048e784  8d 8e a0 25 03 00        LEA ECX,[ESI + 0x325a0]
0048e78a  8d 86 e8 25 03 00        LEA EAX,[ESI + 0x325e8]
0048e790  bb 0c 00 00 00           MOV EBX,0xc
0048e795  bf 00 04 00 00           MOV EDI,0x400
0048e79a  8d 9b 00 00 00 00        LEA EBX,[EBX]
0048e7a0  ba 10 00 00 00           MOV EDX,0x10
0048e7a5  eb 09                    JMP 0x0048e7b0
0048e7a7  8d a4 24 00 00 00 00 8b ff ; alignment pad
0048e7b0  66 89 b8 20 fe ff ff     MOV word ptr [EAX + 0xfffffe20],DI
0048e7b7  66 89 38                 MOV word ptr [EAX],DI
0048e7ba  83 c0 02                 ADD EAX,0x2
0048e7bd  4a                       DEC EDX
0048e7be  75 f0                    JNZ 0x0048e7b0
0048e7c0  66 89 79 e8              MOV word ptr [ECX + -0x18],DI
0048e7c4  66 89 39                 MOV word ptr [ECX],DI
0048e7c7  66 89 79 18              MOV word ptr [ECX + 0x18],DI
0048e7cb  66 89 79 30              MOV word ptr [ECX + 0x30],DI
0048e7cf  83 c1 02                 ADD ECX,0x2
0048e7d2  4b                       DEC EBX
0048e7d3  75 cb                    JNZ 0x0048e7a0
0048e7d5  8b 7e 4c                 MOV EDI,dword ptr [ESI + 0x4c]
0048e7d8  8b 4e 48                 MOV ECX,dword ptr [ESI + 0x48]
0048e7db  03 cf                    ADD ECX,EDI
0048e7dd  8b 7e 60                 MOV EDI,dword ptr [ESI + 0x60]
0048e7e0  b8 00 03 00 00           MOV EAX,0x300
0048e7e5  d3 e0                    SHL EAX,CL
0048e7e7  3b c5                    CMP EAX,EBP
0048e7e9  76 10                    JBE 0x0048e7fb
0048e7eb  8b c8                    MOV ECX,EAX
0048e7ed  d1 e9                    SHR ECX,0x1
0048e7ef  b8 00 04 00 04           MOV EAX,0x4000400
0048e7f4  f3 ab                    STOSD.REP ES:EDI
0048e7f6  13 c9                    ADC ECX,ECX
0048e7f8  66 f3 ab                 STOSW.REP ES:EDI
0048e7fb  b8 00 04 00 04           MOV EAX,0x4000400
0048e800  8d be 68 27 03 00        LEA EDI,[ESI + 0x32768]
0048e806  b9 80 00 00 00           MOV ECX,0x80
0048e80b  f3 ab                    STOSD.REP ES:EDI
0048e80d  8d be 68 29 03 00        LEA EDI,[ESI + 0x32968]
0048e813  b9 39 00 00 00           MOV ECX,0x39
0048e818  8d 96 6c 2a 03 00        LEA EDX,[ESI + 0x32a6c]
0048e81e  f3 ab                    STOSD.REP ES:EDI
0048e820  e8 0b da ff ff           CALL 0x0048c230
0048e825  8d 96 b4 72 03 00        LEA EDX,[ESI + 0x372b4]
0048e82b  e8 00 da ff ff           CALL 0x0048c230
0048e830  b8 00 04 00 04           MOV EAX,0x4000400
0048e835  89 86 4c 2a 03 00        MOV dword ptr [ESI + 0x32a4c],EAX
0048e83b  89 86 50 2a 03 00        MOV dword ptr [ESI + 0x32a50],EAX
0048e841  89 86 54 2a 03 00        MOV dword ptr [ESI + 0x32a54],EAX
0048e847  89 86 58 2a 03 00        MOV dword ptr [ESI + 0x32a58],EAX
0048e84d  89 86 5c 2a 03 00        MOV dword ptr [ESI + 0x32a5c],EAX
0048e853  89 86 60 2a 03 00        MOV dword ptr [ESI + 0x32a60],EAX
0048e859  89 86 64 2a 03 00        MOV dword ptr [ESI + 0x32a64],EAX
0048e85f  89 86 68 2a 03 00        MOV dword ptr [ESI + 0x32a68],EAX
0048e865  8b 4e 50                 MOV ECX,dword ptr [ESI + 0x50]
0048e868  ba 01 00 00 00           MOV EDX,0x1
0048e86d  d3 e2                    SHL EDX,CL
0048e86f  8b 4e 4c                 MOV ECX,dword ptr [ESI + 0x4c]
0048e872  b8 01 00 00 00           MOV EAX,0x1
0048e877  d3 e0                    SHL EAX,CL
0048e879  4a                       DEC EDX
0048e87a  5f                       POP EDI
0048e87b  89 6e 18                 MOV dword ptr [ESI + 0x18],EBP
0048e87e  48                       DEC EAX
0048e87f  89 6e 1c                 MOV dword ptr [ESI + 0x1c],EBP
0048e882  89 6e 30                 MOV dword ptr [ESI + 0x30],EBP
0048e885  89 56 58                 MOV dword ptr [ESI + 0x58],EDX
0048e888  89 46 54                 MOV dword ptr [ESI + 0x54],EAX
0048e88b  5e                       POP ESI
0048e88c  5d                       POP EBP
0048e88d  5b                       POP EBX
0048e88e  c3                       RET
