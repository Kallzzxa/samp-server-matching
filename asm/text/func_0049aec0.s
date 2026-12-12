; FUN_0049aec0 @ 0x0049aec0, 277 bytes
0049aec0  53                       PUSH EBX
0049aec1  8b 5c 24 08              MOV EBX,dword ptr [ESP + 0x8]
0049aec5  55                       PUSH EBP
0049aec6  56                       PUSH ESI
0049aec7  8b f1                    MOV ESI,ECX
0049aec9  39 5e 14                 CMP dword ptr [ESI + 0x14],EBX
0049aecc  73 05                    JNC 0x0049aed3
0049aece  e8 f0 59 01 00           CALL 0x004b08c3
0049aed3  8b 56 14                 MOV EDX,dword ptr [ESI + 0x14]
0049aed6  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
0049aeda  83 c8 ff                 OR EAX,0xffffffff
0049aedd  2b c2                    SUB EAX,EDX
0049aedf  3b c5                    CMP EAX,EBP
0049aee1  77 07                    JA 0x0049aeea
0049aee3  8b ce                    MOV ECX,ESI
0049aee5  e8 19 5a 01 00           CALL 0x004b0903
0049aeea  85 ed                    TEST EBP,EBP
0049aeec  0f 86 db 00 00 00        JBE 0x0049afcd
0049aef2  57                       PUSH EDI
0049aef3  8b 7e 14                 MOV EDI,dword ptr [ESI + 0x14]
0049aef6  03 fd                    ADD EDI,EBP
0049aef8  83 ff fe                 CMP EDI,-0x2
0049aefb  89 7c 24 14              MOV dword ptr [ESP + 0x14],EDI
0049aeff  76 07                    JBE 0x0049af08
0049af01  8b ce                    MOV ECX,ESI
0049af03  e8 fb 59 01 00           CALL 0x004b0903
0049af08  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
0049af0b  3b c7                    CMP EAX,EDI
0049af0d  73 24                    JNC 0x0049af33
0049af0f  8b 4e 14                 MOV ECX,dword ptr [ESI + 0x14]
0049af12  51                       PUSH ECX
0049af13  57                       PUSH EDI
0049af14  8b ce                    MOV ECX,ESI
0049af16  e8 65 eb fc ff           CALL 0x00469a80
0049af1b  85 ff                    TEST EDI,EDI
0049af1d  0f 86 a9 00 00 00        JBE 0x0049afcc
0049af23  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
0049af26  83 f8 10                 CMP EAX,0x10
0049af29  8d 6e 04                 LEA EBP,[ESI + 0x4]
0049af2c  72 2f                    JC 0x0049af5d
0049af2e  8b 4d 00                 MOV ECX,dword ptr [EBP]
0049af31  eb 2c                    JMP 0x0049af5f
0049af33  85 ff                    TEST EDI,EDI
0049af35  75 e6                    JNZ 0x0049af1d
0049af37  83 f8 10                 CMP EAX,0x10
0049af3a  89 7e 14                 MOV dword ptr [ESI + 0x14],EDI
0049af3d  72 0f                    JC 0x0049af4e
0049af3f  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0049af42  5f                       POP EDI
0049af43  c6 00 00                 MOV byte ptr [EAX],0x0
0049af46  8b c6                    MOV EAX,ESI
0049af48  5e                       POP ESI
0049af49  5d                       POP EBP
0049af4a  5b                       POP EBX
0049af4b  c2 0c 00                 RET 0xc
0049af4e  8d 46 04                 LEA EAX,[ESI + 0x4]
0049af51  5f                       POP EDI
0049af52  c6 00 00                 MOV byte ptr [EAX],0x0
0049af55  8b c6                    MOV EAX,ESI
0049af57  5e                       POP ESI
0049af58  5d                       POP EBP
0049af59  5b                       POP EBX
0049af5a  c2 0c 00                 RET 0xc
0049af5d  8b cd                    MOV ECX,EBP
0049af5f  83 f8 10                 CMP EAX,0x10
0049af62  72 05                    JC 0x0049af69
0049af64  8b 45 00                 MOV EAX,dword ptr [EBP]
0049af67  eb 02                    JMP 0x0049af6b
0049af69  8b c5                    MOV EAX,EBP
0049af6b  8b 56 14                 MOV EDX,dword ptr [ESI + 0x14]
0049af6e  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
0049af72  2b d3                    SUB EDX,EBX
0049af74  52                       PUSH EDX
0049af75  03 cb                    ADD ECX,EBX
0049af77  03 c3                    ADD EAX,EBX
0049af79  51                       PUSH ECX
0049af7a  03 c7                    ADD EAX,EDI
0049af7c  50                       PUSH EAX
0049af7d  e8 ce 58 00 00           CALL 0x004a0850
0049af82  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
0049af85  83 c4 0c                 ADD ESP,0xc
0049af88  83 f8 10                 CMP EAX,0x10
0049af8b  72 05                    JC 0x0049af92
0049af8d  8b 55 00                 MOV EDX,dword ptr [EBP]
0049af90  eb 02                    JMP 0x0049af94
0049af92  8b d5                    MOV EDX,EBP
0049af94  0f be 44 24 1c           MOVSX EAX,byte ptr [ESP + 0x1c]
0049af99  8b cf                    MOV ECX,EDI
0049af9b  8d 3c 1a                 LEA EDI,[EDX + EBX*0x1]
0049af9e  8a d8                    MOV BL,AL
0049afa0  8a fb                    MOV BH,BL
0049afa2  8b d1                    MOV EDX,ECX
0049afa4  c1 e9 02                 SHR ECX,0x2
0049afa7  8b c3                    MOV EAX,EBX
0049afa9  c1 e0 10                 SHL EAX,0x10
0049afac  66 8b c3                 MOV AX,BX
0049afaf  f3 ab                    STOSD.REP ES:EDI
0049afb1  8b ca                    MOV ECX,EDX
0049afb3  83 e1 03                 AND ECX,0x3
0049afb6  f3 aa                    STOSB.REP ES:EDI
0049afb8  83 7e 18 10              CMP dword ptr [ESI + 0x18],0x10
0049afbc  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0049afc0  89 46 14                 MOV dword ptr [ESI + 0x14],EAX
0049afc3  72 03                    JC 0x0049afc8
0049afc5  8b 6d 00                 MOV EBP,dword ptr [EBP]
0049afc8  c6 04 28 00              MOV byte ptr [EAX + EBP*0x1],0x0
0049afcc  5f                       POP EDI
0049afcd  8b c6                    MOV EAX,ESI
0049afcf  5e                       POP ESI
0049afd0  5d                       POP EBP
0049afd1  5b                       POP EBX
0049afd2  c2 0c 00                 RET 0xc
