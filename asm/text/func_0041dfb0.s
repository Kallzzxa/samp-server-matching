; FUN_0041dfb0 @ 0x0041dfb0, 120 bytes
0041dfb0  8b 4e 18                 MOV ECX,dword ptr [ESI + 0x18]
0041dfb3  33 c0                    XOR EAX,EAX
0041dfb5  83 f9 01                 CMP ECX,0x1
0041dfb8  7e 6d                    JLE 0x0041e027
0041dfba  8b 4e 14                 MOV ECX,dword ptr [ESI + 0x14]
0041dfbd  8a 11                    MOV DL,byte ptr [ECX]
0041dfbf  80 fa fe                 CMP DL,0xfe
0041dfc2  8a 49 01                 MOV CL,byte ptr [ECX + 0x1]
0041dfc5  53                       PUSH EBX
0041dfc6  75 09                    JNZ 0x0041dfd1
0041dfc8  80 f9 ff                 CMP CL,0xff
0041dfcb  75 59                    JNZ 0x0041e026
0041dfcd  b3 03                    MOV BL,0x3
0041dfcf  eb 0c                    JMP 0x0041dfdd
0041dfd1  80 fa ff                 CMP DL,0xff
0041dfd4  75 50                    JNZ 0x0041e026
0041dfd6  80 f9 fe                 CMP CL,0xfe
0041dfd9  75 4b                    JNZ 0x0041e026
0041dfdb  b3 02                    MOV BL,0x2
0041dfdd  57                       PUSH EDI
0041dfde  8b c6                    MOV EAX,ESI
0041dfe0  e8 cb b6 ff ff           CALL 0x004196b0
0041dfe5  8b f8                    MOV EDI,EAX
0041dfe7  85 ff                    TEST EDI,EDI
0041dfe9  75 38                    JNZ 0x0041e023
0041dfeb  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
0041dfee  83 c0 fe                 ADD EAX,-0x2
0041dff1  8b c8                    MOV ECX,EAX
0041dff3  89 46 18                 MOV dword ptr [ESI + 0x18],EAX
0041dff6  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
0041dff9  51                       PUSH ECX
0041dffa  8d 48 02                 LEA ECX,[EAX + 0x2]
0041dffd  51                       PUSH ECX
0041dffe  50                       PUSH EAX
0041dfff  e8 4c 28 08 00           CALL 0x004a0850
0041e004  8b 56 18                 MOV EDX,dword ptr [ESI + 0x18]
0041e007  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
0041e00a  c6 04 02 00              MOV byte ptr [EDX + EAX*0x1],0x0
0041e00e  8b 4e 18                 MOV ECX,dword ptr [ESI + 0x18]
0041e011  8b 56 14                 MOV EDX,dword ptr [ESI + 0x14]
0041e014  c6 44 11 01 00           MOV byte ptr [ECX + EDX*0x1 + 0x1],0x0
0041e019  83 c4 0c                 ADD ESP,0xc
0041e01c  80 4e 1d 02              OR byte ptr [ESI + 0x1d],0x2
0041e020  88 5e 1f                 MOV byte ptr [ESI + 0x1f],BL
0041e023  8b c7                    MOV EAX,EDI
0041e025  5f                       POP EDI
0041e026  5b                       POP EBX
0041e027  c3                       RET
