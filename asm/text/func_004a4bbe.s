; ___sbh_alloc_new_region @ 0x004a4bbe, 183 bytes
004a4bbe  a1 18 c9 51 00           MOV EAX,[0x0051c918]
004a4bc3  8b 0d 28 c9 51 00        MOV ECX,dword ptr [0x0051c928]
004a4bc9  57                       PUSH EDI
004a4bca  33 ff                    XOR EDI,EDI
004a4bcc  3b c1                    CMP EAX,ECX
004a4bce  75 34                    JNZ 0x004a4c04
004a4bd0  8d 44 89 50              LEA EAX,[ECX + ECX*0x4 + 0x50]
004a4bd4  c1 e0 02                 SHL EAX,0x2
004a4bd7  50                       PUSH EAX
004a4bd8  ff 35 1c c9 51 00        PUSH dword ptr [0x0051c91c]
004a4bde  57                       PUSH EDI
004a4bdf  ff 35 30 c9 51 00        PUSH dword ptr [0x0051c930]
004a4be5  ff 15 b0 21 4b 00        CALL dword ptr [0x004b21b0]
004a4beb  3b c7                    CMP EAX,EDI
004a4bed  75 04                    JNZ 0x004a4bf3
004a4bef  33 c0                    XOR EAX,EAX
004a4bf1  5f                       POP EDI
004a4bf2  c3                       RET
004a4bf3  83 05 28 c9 51 00 10     ADD dword ptr [0x0051c928],0x10
004a4bfa  a3 1c c9 51 00           MOV [0x0051c91c],EAX
004a4bff  a1 18 c9 51 00           MOV EAX,[0x0051c918]
004a4c04  8b 0d 1c c9 51 00        MOV ECX,dword ptr [0x0051c91c]
004a4c0a  56                       PUSH ESI
004a4c0b  68 c4 41 00 00           PUSH 0x41c4
004a4c10  6a 08                    PUSH 0x8
004a4c12  ff 35 30 c9 51 00        PUSH dword ptr [0x0051c930]
004a4c18  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
004a4c1b  8d 34 81                 LEA ESI,[ECX + EAX*0x4]
004a4c1e  ff 15 a8 21 4b 00        CALL dword ptr [0x004b21a8]
004a4c24  3b c7                    CMP EAX,EDI
004a4c26  89 46 10                 MOV dword ptr [ESI + 0x10],EAX
004a4c29  75 04                    JNZ 0x004a4c2f
004a4c2b  33 c0                    XOR EAX,EAX
004a4c2d  eb 43                    JMP 0x004a4c72
004a4c2f  6a 04                    PUSH 0x4
004a4c31  68 00 20 00 00           PUSH 0x2000
004a4c36  68 00 00 10 00           PUSH 0x100000
004a4c3b  57                       PUSH EDI
004a4c3c  ff 15 14 21 4b 00        CALL dword ptr [0x004b2114]
004a4c42  3b c7                    CMP EAX,EDI
004a4c44  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
004a4c47  75 12                    JNZ 0x004a4c5b
004a4c49  ff 76 10                 PUSH dword ptr [ESI + 0x10]
004a4c4c  57                       PUSH EDI
004a4c4d  ff 35 30 c9 51 00        PUSH dword ptr [0x0051c930]
004a4c53  ff 15 ac 21 4b 00        CALL dword ptr [0x004b21ac]
004a4c59  eb d0                    JMP 0x004a4c2b
004a4c5b  83 4e 08 ff              OR dword ptr [ESI + 0x8],0xffffffff
004a4c5f  89 3e                    MOV dword ptr [ESI],EDI
004a4c61  89 7e 04                 MOV dword ptr [ESI + 0x4],EDI
004a4c64  ff 05 18 c9 51 00        INC dword ptr [0x0051c918]
004a4c6a  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
004a4c6d  83 08 ff                 OR dword ptr [EAX],0xffffffff
004a4c70  8b c6                    MOV EAX,ESI
004a4c72  5e                       POP ESI
004a4c73  5f                       POP EDI
004a4c74  c3                       RET
