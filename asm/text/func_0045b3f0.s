; FUN_0045b3f0 @ 0x0045b3f0, 214 bytes
0045b3f0  56                       PUSH ESI
0045b3f1  8b f1                    MOV ESI,ECX
0045b3f3  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0045b3f6  85 c0                    TEST EAX,EAX
0045b3f8  75 36                    JNZ 0x0045b430
0045b3fa  68 80 00 00 00           PUSH 0x80
0045b3ff  e8 ed 5e 04 00           CALL 0x004a12f1
0045b404  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0045b408  89 06                    MOV dword ptr [ESI],EAX
0045b40a  c7 46 04 00 00 00 00     MOV dword ptr [ESI + 0x4],0x0
0045b411  c7 46 08 01 00 00 00     MOV dword ptr [ESI + 0x8],0x1
0045b418  8b 11                    MOV EDX,dword ptr [ECX]
0045b41a  89 10                    MOV dword ptr [EAX],EDX
0045b41c  8b 49 04                 MOV ECX,dword ptr [ECX + 0x4]
0045b41f  83 c4 04                 ADD ESP,0x4
0045b422  89 48 04                 MOV dword ptr [EAX + 0x4],ECX
0045b425  c7 46 0c 10 00 00 00     MOV dword ptr [ESI + 0xc],0x10
0045b42c  5e                       POP ESI
0045b42d  c2 04 00                 RET 0x4
0045b430  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0045b434  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
0045b437  8b 0e                    MOV ECX,dword ptr [ESI]
0045b439  57                       PUSH EDI
0045b43a  8b 38                    MOV EDI,dword ptr [EAX]
0045b43c  89 3c d1                 MOV dword ptr [ECX + EDX*0x8],EDI
0045b43f  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
0045b442  89 44 d1 04              MOV dword ptr [ECX + EDX*0x8 + 0x4],EAX
0045b446  8b 7e 08                 MOV EDI,dword ptr [ESI + 0x8]
0045b449  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0045b44c  47                       INC EDI
0045b44d  8b cf                    MOV ECX,EDI
0045b44f  3b c8                    CMP ECX,EAX
0045b451  89 7e 08                 MOV dword ptr [ESI + 0x8],EDI
0045b454  75 07                    JNZ 0x0045b45d
0045b456  c7 46 08 00 00 00 00     MOV dword ptr [ESI + 0x8],0x0
0045b45d  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0045b460  3b 4e 04                 CMP ECX,dword ptr [ESI + 0x4]
0045b463  75 5c                    JNZ 0x0045b4c1
0045b465  c1 e0 04                 SHL EAX,0x4
0045b468  50                       PUSH EAX
0045b469  e8 83 5e 04 00           CALL 0x004a12f1
0045b46e  8b f8                    MOV EDI,EAX
0045b470  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0045b473  83 c4 04                 ADD ESP,0x4
0045b476  33 c9                    XOR ECX,ECX
0045b478  85 c0                    TEST EAX,EAX
0045b47a  76 26                    JBE 0x0045b4a2
0045b47c  55                       PUSH EBP
0045b47d  8d 49 00                 LEA ECX,[ECX]
0045b480  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0045b483  03 c1                    ADD EAX,ECX
0045b485  33 d2                    XOR EDX,EDX
0045b487  f7 76 0c                 DIV dword ptr [ESI + 0xc]
0045b48a  8b 06                    MOV EAX,dword ptr [ESI]
0045b48c  41                       INC ECX
0045b48d  8b 2c d0                 MOV EBP,dword ptr [EAX + EDX*0x8]
0045b490  89 6c cf f8              MOV dword ptr [EDI + ECX*0x8 + -0x8],EBP
0045b494  8b 54 d0 04              MOV EDX,dword ptr [EAX + EDX*0x8 + 0x4]
0045b498  89 54 cf fc              MOV dword ptr [EDI + ECX*0x8 + -0x4],EDX
0045b49c  3b 4e 0c                 CMP ECX,dword ptr [ESI + 0xc]
0045b49f  72 df                    JC 0x0045b480
0045b4a1  5d                       POP EBP
0045b4a2  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0045b4a5  8b 0e                    MOV ECX,dword ptr [ESI]
0045b4a7  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
0045b4aa  03 c0                    ADD EAX,EAX
0045b4ac  51                       PUSH ECX
0045b4ad  c7 46 04 00 00 00 00     MOV dword ptr [ESI + 0x4],0x0
0045b4b4  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
0045b4b7  e8 ac 5e 04 00           CALL 0x004a1368
0045b4bc  83 c4 04                 ADD ESP,0x4
0045b4bf  89 3e                    MOV dword ptr [ESI],EDI
0045b4c1  5f                       POP EDI
0045b4c2  5e                       POP ESI
0045b4c3  c2 04 00                 RET 0x4
