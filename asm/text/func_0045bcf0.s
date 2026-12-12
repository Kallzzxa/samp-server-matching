; FUN_0045bcf0 @ 0x0045bcf0, 98 bytes
0045bcf0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0045bcf4  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
0045bcf7  85 d2                    TEST EDX,EDX
0045bcf9  56                       PUSH ESI
0045bcfa  7e 11                    JLE 0x0045bd0d
0045bcfc  8d 4c 50 08              LEA ECX,[EAX + EDX*0x2 + 0x8]
0045bd00  66 8b 71 fe              MOV SI,word ptr [ECX + -0x2]
0045bd04  66 89 31                 MOV word ptr [ECX],SI
0045bd07  83 c1 fe                 ADD ECX,-0x2
0045bd0a  4a                       DEC EDX
0045bd0b  75 f3                    JNZ 0x0045bd00
0045bd0d  80 38 00                 CMP byte ptr [EAX],0x0
0045bd10  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
0045bd13  74 1d                    JZ 0x0045bd32
0045bd15  85 d2                    TEST EDX,EDX
0045bd17  7e 32                    JLE 0x0045bd4b
0045bd19  8d 4c 90 48              LEA ECX,[EAX + EDX*0x4 + 0x48]
0045bd1d  8d 49 00                 LEA ECX,[ECX]
0045bd20  8b 71 fc                 MOV ESI,dword ptr [ECX + -0x4]
0045bd23  89 31                    MOV dword ptr [ECX],ESI
0045bd25  83 c1 fc                 ADD ECX,-0x4
0045bd28  4a                       DEC EDX
0045bd29  75 f5                    JNZ 0x0045bd20
0045bd2b  ff 40 04                 INC dword ptr [EAX + 0x4]
0045bd2e  5e                       POP ESI
0045bd2f  c2 04 00                 RET 0x4
0045bd32  42                       INC EDX
0045bd33  85 d2                    TEST EDX,EDX
0045bd35  7e 14                    JLE 0x0045bd4b
0045bd37  8d 8c 90 d0 00 00 00     LEA ECX,[EAX + EDX*0x4 + 0xd0]
0045bd3e  8b ff                    MOV EDI,EDI
0045bd40  8b 71 fc                 MOV ESI,dword ptr [ECX + -0x4]
0045bd43  89 31                    MOV dword ptr [ECX],ESI
0045bd45  83 c1 fc                 ADD ECX,-0x4
0045bd48  4a                       DEC EDX
0045bd49  75 f5                    JNZ 0x0045bd40
0045bd4b  ff 40 04                 INC dword ptr [EAX + 0x4]
0045bd4e  5e                       POP ESI
0045bd4f  c2 04 00                 RET 0x4
