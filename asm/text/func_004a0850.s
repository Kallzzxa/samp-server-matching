; _memmove @ 0x004a0850, 829 bytes
004a0850  55                       PUSH EBP
004a0851  8b ec                    MOV EBP,ESP
004a0853  57                       PUSH EDI
004a0854  56                       PUSH ESI
004a0855  8b 75 0c                 MOV ESI,dword ptr [EBP + 0xc]
004a0858  8b 4d 10                 MOV ECX,dword ptr [EBP + 0x10]
004a085b  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
004a085e  8b c1                    MOV EAX,ECX
004a0860  8b d1                    MOV EDX,ECX
004a0862  03 c6                    ADD EAX,ESI
004a0864  3b fe                    CMP EDI,ESI
004a0866  76 08                    JBE 0x004a0870
004a0868  3b f8                    CMP EDI,EAX
004a086a  0f 82 7c 01 00 00        JC 0x004a09ec
004a0870  f7 c7 03 00 00 00        TEST EDI,0x3
004a0876  75 14                    JNZ 0x004a088c
004a0878  c1 e9 02                 SHR ECX,0x2
004a087b  83 e2 03                 AND EDX,0x3
004a087e  83 f9 08                 CMP ECX,0x8
004a0881  72 29                    JC 0x004a08ac
004a0883  f3 a5                    MOVSD.REP ES:EDI,ESI
004a0885  ff 24 95 9c 09 4a 00     JMP dword ptr [EDX*0x4 + 0x4a099c]
004a088c  8b c7                    MOV EAX,EDI
004a088e  ba 03 00 00 00           MOV EDX,0x3
004a0893  83 e9 04                 SUB ECX,0x4
004a0896  72 0c                    JC 0x004a08a4
004a0898  83 e0 03                 AND EAX,0x3
004a089b  03 c8                    ADD ECX,EAX
004a089d  ff 24 85 b0 08 4a 00     JMP dword ptr [EAX*0x4 + 0x4a08b0]
004a08a4  ff 24 8d ac 09 4a 00     JMP dword ptr [ECX*0x4 + 0x4a09ac]
004a08ab  90                       ; alignment pad
004a08ac  ff 24 8d 30 09 4a 00     JMP dword ptr [ECX*0x4 + 0x4a0930]
004a08b3  90 c0 08 4a 00 ec 08 4a 00 10 09 4a 00 ; alignment pad
004a08c0  23 d1                    AND EDX,ECX
004a08c2  8a 06                    MOV AL,byte ptr [ESI]
004a08c4  88 07                    MOV byte ptr [EDI],AL
004a08c6  8a 46 01                 MOV AL,byte ptr [ESI + 0x1]
004a08c9  88 47 01                 MOV byte ptr [EDI + 0x1],AL
004a08cc  8a 46 02                 MOV AL,byte ptr [ESI + 0x2]
004a08cf  c1 e9 02                 SHR ECX,0x2
004a08d2  88 47 02                 MOV byte ptr [EDI + 0x2],AL
004a08d5  83 c6 03                 ADD ESI,0x3
004a08d8  83 c7 03                 ADD EDI,0x3
004a08db  83 f9 08                 CMP ECX,0x8
004a08de  72 cc                    JC 0x004a08ac
004a08e0  f3 a5                    MOVSD.REP ES:EDI,ESI
004a08e2  ff 24 95 9c 09 4a 00     JMP dword ptr [EDX*0x4 + 0x4a099c]
004a08e9  8d 49 00                 ; alignment pad
004a08ec  23 d1                    AND EDX,ECX
004a08ee  8a 06                    MOV AL,byte ptr [ESI]
004a08f0  88 07                    MOV byte ptr [EDI],AL
004a08f2  8a 46 01                 MOV AL,byte ptr [ESI + 0x1]
004a08f5  c1 e9 02                 SHR ECX,0x2
004a08f8  88 47 01                 MOV byte ptr [EDI + 0x1],AL
004a08fb  83 c6 02                 ADD ESI,0x2
004a08fe  83 c7 02                 ADD EDI,0x2
004a0901  83 f9 08                 CMP ECX,0x8
004a0904  72 a6                    JC 0x004a08ac
004a0906  f3 a5                    MOVSD.REP ES:EDI,ESI
004a0908  ff 24 95 9c 09 4a 00     JMP dword ptr [EDX*0x4 + 0x4a099c]
004a090f  90                       ; alignment pad
004a0910  23 d1                    AND EDX,ECX
004a0912  8a 06                    MOV AL,byte ptr [ESI]
004a0914  88 07                    MOV byte ptr [EDI],AL
004a0916  83 c6 01                 ADD ESI,0x1
004a0919  c1 e9 02                 SHR ECX,0x2
004a091c  83 c7 01                 ADD EDI,0x1
004a091f  83 f9 08                 CMP ECX,0x8
004a0922  72 88                    JC 0x004a08ac
004a0924  f3 a5                    MOVSD.REP ES:EDI,ESI
004a0926  ff 24 95 9c 09 4a 00     JMP dword ptr [EDX*0x4 + 0x4a099c]
; jump table bytes 0x004a092d..0x004a0950 (from original binary)
004a092d  8d 49 00 93 09 4a 00 80 09 4a 00 78 09 4a 00 70 
004a093d  09 4a 00 68 09 4a 00 60 09 4a 00 58 09 4a 00 50 
004a094d  09 4a 00 
004a0950  8b 44 8e e4              MOV EAX,dword ptr [ESI + ECX*0x4 + -0x1c]
004a0954  89 44 8f e4              MOV dword ptr [EDI + ECX*0x4 + -0x1c],EAX
004a0958  8b 44 8e e8              MOV EAX,dword ptr [ESI + ECX*0x4 + -0x18]
004a095c  89 44 8f e8              MOV dword ptr [EDI + ECX*0x4 + -0x18],EAX
004a0960  8b 44 8e ec              MOV EAX,dword ptr [ESI + ECX*0x4 + -0x14]
004a0964  89 44 8f ec              MOV dword ptr [EDI + ECX*0x4 + -0x14],EAX
004a0968  8b 44 8e f0              MOV EAX,dword ptr [ESI + ECX*0x4 + -0x10]
004a096c  89 44 8f f0              MOV dword ptr [EDI + ECX*0x4 + -0x10],EAX
004a0970  8b 44 8e f4              MOV EAX,dword ptr [ESI + ECX*0x4 + -0xc]
004a0974  89 44 8f f4              MOV dword ptr [EDI + ECX*0x4 + -0xc],EAX
004a0978  8b 44 8e f8              MOV EAX,dword ptr [ESI + ECX*0x4 + -0x8]
004a097c  89 44 8f f8              MOV dword ptr [EDI + ECX*0x4 + -0x8],EAX
004a0980  8b 44 8e fc              MOV EAX,dword ptr [ESI + ECX*0x4 + -0x4]
004a0984  89 44 8f fc              MOV dword ptr [EDI + ECX*0x4 + -0x4],EAX
004a0988  8d 04 8d 00 00 00 00     LEA EAX,[ECX*0x4 + 0x0]
004a098f  03 f0                    ADD ESI,EAX
004a0991  03 f8                    ADD EDI,EAX
004a0993  ff 24 95 9c 09 4a 00     JMP dword ptr [EDX*0x4 + 0x4a099c]
; jump table bytes 0x004a099a..0x004a09ac (from original binary)
004a099a  8b ff ac 09 4a 00 b4 09 4a 00 c0 09 4a 00 d4 09 
004a09aa  4a 00 
004a09ac  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a09af  5e                       POP ESI
004a09b0  5f                       POP EDI
004a09b1  c9                       LEAVE
004a09b2  c3                       RET
004a09b3  90                       ; alignment pad
004a09b4  8a 06                    MOV AL,byte ptr [ESI]
004a09b6  88 07                    MOV byte ptr [EDI],AL
004a09b8  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a09bb  5e                       POP ESI
004a09bc  5f                       POP EDI
004a09bd  c9                       LEAVE
004a09be  c3                       RET
004a09bf  90                       ; alignment pad
004a09c0  8a 06                    MOV AL,byte ptr [ESI]
004a09c2  88 07                    MOV byte ptr [EDI],AL
004a09c4  8a 46 01                 MOV AL,byte ptr [ESI + 0x1]
004a09c7  88 47 01                 MOV byte ptr [EDI + 0x1],AL
004a09ca  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a09cd  5e                       POP ESI
004a09ce  5f                       POP EDI
004a09cf  c9                       LEAVE
004a09d0  c3                       RET
004a09d1  8d 49 00                 ; alignment pad
004a09d4  8a 06                    MOV AL,byte ptr [ESI]
004a09d6  88 07                    MOV byte ptr [EDI],AL
004a09d8  8a 46 01                 MOV AL,byte ptr [ESI + 0x1]
004a09db  88 47 01                 MOV byte ptr [EDI + 0x1],AL
004a09de  8a 46 02                 MOV AL,byte ptr [ESI + 0x2]
004a09e1  88 47 02                 MOV byte ptr [EDI + 0x2],AL
004a09e4  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a09e7  5e                       POP ESI
004a09e8  5f                       POP EDI
004a09e9  c9                       LEAVE
004a09ea  c3                       RET
004a09eb  90                       ; alignment pad
004a09ec  8d 74 31 fc              LEA ESI,[ECX + ESI*0x1 + -0x4]
004a09f0  8d 7c 39 fc              LEA EDI,[ECX + EDI*0x1 + -0x4]
004a09f4  f7 c7 03 00 00 00        TEST EDI,0x3
004a09fa  75 24                    JNZ 0x004a0a20
004a09fc  c1 e9 02                 SHR ECX,0x2
004a09ff  83 e2 03                 AND EDX,0x3
004a0a02  83 f9 08                 CMP ECX,0x8
004a0a05  72 0d                    JC 0x004a0a14
004a0a07  fd                       STD
004a0a08  f3 a5                    MOVSD.REP ES:EDI,ESI
004a0a0a  fc                       CLD
004a0a0b  ff 24 95 38 0b 4a 00     JMP dword ptr [EDX*0x4 + 0x4a0b38]
004a0a12  8b ff                    ; alignment pad
004a0a14  f7 d9                    NEG ECX
004a0a16  ff 24 8d e8 0a 4a 00     JMP dword ptr [ECX*0x4 + 0x4a0ae8]
004a0a1d  8d 49 00                 ; alignment pad
004a0a20  8b c7                    MOV EAX,EDI
004a0a22  ba 03 00 00 00           MOV EDX,0x3
004a0a27  83 f9 04                 CMP ECX,0x4
004a0a2a  72 0c                    JC 0x004a0a38
004a0a2c  83 e0 03                 AND EAX,0x3
004a0a2f  2b c8                    SUB ECX,EAX
004a0a31  ff 24 85 3c 0a 4a 00     JMP dword ptr [EAX*0x4 + 0x4a0a3c]
004a0a38  ff 24 8d 38 0b 4a 00     JMP dword ptr [ECX*0x4 + 0x4a0b38]
004a0a3f  90 4c 0a 4a 00 70 0a 4a 00 98 0a 4a 00 ; alignment pad
004a0a4c  8a 46 03                 MOV AL,byte ptr [ESI + 0x3]
004a0a4f  23 d1                    AND EDX,ECX
004a0a51  88 47 03                 MOV byte ptr [EDI + 0x3],AL
004a0a54  83 ee 01                 SUB ESI,0x1
004a0a57  c1 e9 02                 SHR ECX,0x2
004a0a5a  83 ef 01                 SUB EDI,0x1
004a0a5d  83 f9 08                 CMP ECX,0x8
004a0a60  72 b2                    JC 0x004a0a14
004a0a62  fd                       STD
004a0a63  f3 a5                    MOVSD.REP ES:EDI,ESI
004a0a65  fc                       CLD
004a0a66  ff 24 95 38 0b 4a 00     JMP dword ptr [EDX*0x4 + 0x4a0b38]
004a0a6d  8d 49 00                 ; alignment pad
004a0a70  8a 46 03                 MOV AL,byte ptr [ESI + 0x3]
004a0a73  23 d1                    AND EDX,ECX
004a0a75  88 47 03                 MOV byte ptr [EDI + 0x3],AL
004a0a78  8a 46 02                 MOV AL,byte ptr [ESI + 0x2]
004a0a7b  c1 e9 02                 SHR ECX,0x2
004a0a7e  88 47 02                 MOV byte ptr [EDI + 0x2],AL
004a0a81  83 ee 02                 SUB ESI,0x2
004a0a84  83 ef 02                 SUB EDI,0x2
004a0a87  83 f9 08                 CMP ECX,0x8
004a0a8a  72 88                    JC 0x004a0a14
004a0a8c  fd                       STD
004a0a8d  f3 a5                    MOVSD.REP ES:EDI,ESI
004a0a8f  fc                       CLD
004a0a90  ff 24 95 38 0b 4a 00     JMP dword ptr [EDX*0x4 + 0x4a0b38]
004a0a97  90                       ; alignment pad
004a0a98  8a 46 03                 MOV AL,byte ptr [ESI + 0x3]
004a0a9b  23 d1                    AND EDX,ECX
004a0a9d  88 47 03                 MOV byte ptr [EDI + 0x3],AL
004a0aa0  8a 46 02                 MOV AL,byte ptr [ESI + 0x2]
004a0aa3  88 47 02                 MOV byte ptr [EDI + 0x2],AL
004a0aa6  8a 46 01                 MOV AL,byte ptr [ESI + 0x1]
004a0aa9  c1 e9 02                 SHR ECX,0x2
004a0aac  88 47 01                 MOV byte ptr [EDI + 0x1],AL
004a0aaf  83 ee 03                 SUB ESI,0x3
004a0ab2  83 ef 03                 SUB EDI,0x3
004a0ab5  83 f9 08                 CMP ECX,0x8
004a0ab8  0f 82 56 ff ff ff        JC 0x004a0a14
004a0abe  fd                       STD
004a0abf  f3 a5                    MOVSD.REP ES:EDI,ESI
004a0ac1  fc                       CLD
004a0ac2  ff 24 95 38 0b 4a 00     JMP dword ptr [EDX*0x4 + 0x4a0b38]
; jump table bytes 0x004a0ac9..0x004a0aec (from original binary)
004a0ac9  8d 49 00 ec 0a 4a 00 f4 0a 4a 00 fc 0a 4a 00 04 
004a0ad9  0b 4a 00 0c 0b 4a 00 14 0b 4a 00 1c 0b 4a 00 2f 
004a0ae9  0b 4a 00 
004a0aec  8b 44 8e 1c              MOV EAX,dword ptr [ESI + ECX*0x4 + 0x1c]
004a0af0  89 44 8f 1c              MOV dword ptr [EDI + ECX*0x4 + 0x1c],EAX
004a0af4  8b 44 8e 18              MOV EAX,dword ptr [ESI + ECX*0x4 + 0x18]
004a0af8  89 44 8f 18              MOV dword ptr [EDI + ECX*0x4 + 0x18],EAX
004a0afc  8b 44 8e 14              MOV EAX,dword ptr [ESI + ECX*0x4 + 0x14]
004a0b00  89 44 8f 14              MOV dword ptr [EDI + ECX*0x4 + 0x14],EAX
004a0b04  8b 44 8e 10              MOV EAX,dword ptr [ESI + ECX*0x4 + 0x10]
004a0b08  89 44 8f 10              MOV dword ptr [EDI + ECX*0x4 + 0x10],EAX
004a0b0c  8b 44 8e 0c              MOV EAX,dword ptr [ESI + ECX*0x4 + 0xc]
004a0b10  89 44 8f 0c              MOV dword ptr [EDI + ECX*0x4 + 0xc],EAX
004a0b14  8b 44 8e 08              MOV EAX,dword ptr [ESI + ECX*0x4 + 0x8]
004a0b18  89 44 8f 08              MOV dword ptr [EDI + ECX*0x4 + 0x8],EAX
004a0b1c  8b 44 8e 04              MOV EAX,dword ptr [ESI + ECX*0x4 + 0x4]
004a0b20  89 44 8f 04              MOV dword ptr [EDI + ECX*0x4 + 0x4],EAX
004a0b24  8d 04 8d 00 00 00 00     LEA EAX,[ECX*0x4 + 0x0]
004a0b2b  03 f0                    ADD ESI,EAX
004a0b2d  03 f8                    ADD EDI,EAX
004a0b2f  ff 24 95 38 0b 4a 00     JMP dword ptr [EDX*0x4 + 0x4a0b38]
; jump table bytes 0x004a0b36..0x004a0b48 (from original binary)
004a0b36  8b ff 48 0b 4a 00 50 0b 4a 00 60 0b 4a 00 74 0b 
004a0b46  4a 00 
004a0b48  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a0b4b  5e                       POP ESI
004a0b4c  5f                       POP EDI
004a0b4d  c9                       LEAVE
004a0b4e  c3                       RET
004a0b4f  90                       ; alignment pad
004a0b50  8a 46 03                 MOV AL,byte ptr [ESI + 0x3]
004a0b53  88 47 03                 MOV byte ptr [EDI + 0x3],AL
004a0b56  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a0b59  5e                       POP ESI
004a0b5a  5f                       POP EDI
004a0b5b  c9                       LEAVE
004a0b5c  c3                       RET
004a0b5d  8d 49 00                 ; alignment pad
004a0b60  8a 46 03                 MOV AL,byte ptr [ESI + 0x3]
004a0b63  88 47 03                 MOV byte ptr [EDI + 0x3],AL
004a0b66  8a 46 02                 MOV AL,byte ptr [ESI + 0x2]
004a0b69  88 47 02                 MOV byte ptr [EDI + 0x2],AL
004a0b6c  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a0b6f  5e                       POP ESI
004a0b70  5f                       POP EDI
004a0b71  c9                       LEAVE
004a0b72  c3                       RET
004a0b73  90                       ; alignment pad
004a0b74  8a 46 03                 MOV AL,byte ptr [ESI + 0x3]
004a0b77  88 47 03                 MOV byte ptr [EDI + 0x3],AL
004a0b7a  8a 46 02                 MOV AL,byte ptr [ESI + 0x2]
004a0b7d  88 47 02                 MOV byte ptr [EDI + 0x2],AL
004a0b80  8a 46 01                 MOV AL,byte ptr [ESI + 0x1]
004a0b83  88 47 01                 MOV byte ptr [EDI + 0x1],AL
004a0b86  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a0b89  5e                       POP ESI
004a0b8a  5f                       POP EDI
004a0b8b  c9                       LEAVE
004a0b8c  c3                       RET
