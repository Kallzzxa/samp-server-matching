; FUN_00409750 @ 0x00409750, 99 bytes
00409750  57                       PUSH EDI
00409751  8b 7c 24 08              MOV EDI,dword ptr [ESP + 0x8]
00409755  80 7f 0c 02              CMP byte ptr [EDI + 0xc],0x2
00409759  72 0f                    JC 0x0040976a
0040975b  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0040975f  b8 01 00 00 00           MOV EAX,0x1
00409764  89 01                    MOV dword ptr [ECX],EAX
00409766  33 c0                    XOR EAX,EAX
00409768  5f                       POP EDI
00409769  c3                       RET
0040976a  8b 15 04 a2 4c 00        MOV EDX,dword ptr [0x004ca204]
00409770  8b 47 08                 MOV EAX,dword ptr [EDI + 0x8]
00409773  56                       PUSH ESI
00409774  6a 00                    PUSH 0x0
00409776  6a 01                    PUSH 0x1
00409778  6a 00                    PUSH 0x0
0040977a  42                       INC EDX
0040977b  52                       PUSH EDX
0040977c  50                       PUSH EAX
0040977d  ff 15 84 20 4b 00        CALL dword ptr [0x004b2084]
00409783  8b f0                    MOV ESI,EAX
00409785  85 f6                    TEST ESI,ESI
00409787  74 18                    JZ 0x004097a1
00409789  8b 0d 04 a2 4c 00        MOV ECX,dword ptr [0x004ca204]
0040978f  8b 57 08                 MOV EDX,dword ptr [EDI + 0x8]
00409792  6a 00                    PUSH 0x0
00409794  6a 01                    PUSH 0x1
00409796  6a 00                    PUSH 0x0
00409798  41                       INC ECX
00409799  51                       PUSH ECX
0040979a  52                       PUSH EDX
0040979b  ff 15 80 20 4b 00        CALL dword ptr [0x004b2080]
004097a1  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
004097a5  33 c0                    XOR EAX,EAX
004097a7  85 f6                    TEST ESI,ESI
004097a9  0f 94 c0                 SETZ AL
004097ac  5e                       POP ESI
004097ad  5f                       POP EDI
004097ae  89 01                    MOV dword ptr [ECX],EAX
004097b0  33 c0                    XOR EAX,EAX
004097b2  c3                       RET
