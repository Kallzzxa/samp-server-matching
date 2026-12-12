; FUN_0045bc70 @ 0x0045bc70, 119 bytes
0045bc70  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0045bc74  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
0045bc77  33 d2                    XOR EDX,EDX
0045bc79  49                       DEC ECX
0045bc7a  85 c9                    TEST ECX,ECX
0045bc7c  56                       PUSH ESI
0045bc7d  7e 16                    JLE 0x0045bc95
0045bc7f  8d 48 08                 LEA ECX,[EAX + 0x8]
0045bc82  66 8b 71 02              MOV SI,word ptr [ECX + 0x2]
0045bc86  66 89 31                 MOV word ptr [ECX],SI
0045bc89  8b 70 04                 MOV ESI,dword ptr [EAX + 0x4]
0045bc8c  42                       INC EDX
0045bc8d  83 c1 02                 ADD ECX,0x2
0045bc90  4e                       DEC ESI
0045bc91  3b d6                    CMP EDX,ESI
0045bc93  7c ed                    JL 0x0045bc82
0045bc95  8a 08                    MOV CL,byte ptr [EAX]
0045bc97  33 d2                    XOR EDX,EDX
0045bc99  84 c9                    TEST CL,CL
0045bc9b  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
0045bc9e  74 21                    JZ 0x0045bcc1
0045bca0  85 c9                    TEST ECX,ECX
0045bca2  7e 3c                    JLE 0x0045bce0
0045bca4  8d 48 48                 LEA ECX,[EAX + 0x48]
0045bca7  8b 71 04                 MOV ESI,dword ptr [ECX + 0x4]
0045bcaa  89 31                    MOV dword ptr [ECX],ESI
0045bcac  8b 70 04                 MOV ESI,dword ptr [EAX + 0x4]
0045bcaf  42                       INC EDX
0045bcb0  83 c1 04                 ADD ECX,0x4
0045bcb3  3b d6                    CMP EDX,ESI
0045bcb5  7c f0                    JL 0x0045bca7
0045bcb7  8b ce                    MOV ECX,ESI
0045bcb9  49                       DEC ECX
0045bcba  89 48 04                 MOV dword ptr [EAX + 0x4],ECX
0045bcbd  5e                       POP ESI
0045bcbe  c2 04 00                 RET 0x4
0045bcc1  85 c9                    TEST ECX,ECX
0045bcc3  7e 1b                    JLE 0x0045bce0
0045bcc5  8d 88 d0 00 00 00        LEA ECX,[EAX + 0xd0]
0045bccb  eb 03                    JMP 0x0045bcd0
0045bccd  8d 49 00                 ; alignment pad
0045bcd0  8b 71 04                 MOV ESI,dword ptr [ECX + 0x4]
0045bcd3  89 31                    MOV dword ptr [ECX],ESI
0045bcd5  8b 70 04                 MOV ESI,dword ptr [EAX + 0x4]
0045bcd8  42                       INC EDX
0045bcd9  83 c1 04                 ADD ECX,0x4
0045bcdc  3b d6                    CMP EDX,ESI
0045bcde  7c f0                    JL 0x0045bcd0
0045bce0  ff 48 04                 DEC dword ptr [EAX + 0x4]
0045bce3  5e                       POP ESI
0045bce4  c2 04 00                 RET 0x4
