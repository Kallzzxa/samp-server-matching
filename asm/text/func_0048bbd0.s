; FUN_0048bbd0 @ 0x0048bbd0, 105 bytes
0048bbd0  51                       PUSH ECX
0048bbd1  53                       PUSH EBX
0048bbd2  56                       PUSH ESI
0048bbd3  57                       PUSH EDI
0048bbd4  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0048bbd8  c6 07 00                 MOV byte ptr [EDI],0x0
0048bbdb  c6 47 01 01              MOV byte ptr [EDI + 0x1],0x1
0048bbdf  83 c7 02                 ADD EDI,0x2
0048bbe2  89 7c 24 14              MOV dword ptr [ESP + 0x14],EDI
0048bbe6  ba 02 00 00 00           MOV EDX,0x2
0048bbeb  eb 03                    JMP 0x0048bbf0
0048bbed  8d 49 00                 ; alignment pad
0048bbf0  8b ca                    MOV ECX,EDX
0048bbf2  d1 e9                    SHR ECX,0x1
0048bbf4  49                       DEC ECX
0048bbf5  be 01 00 00 00           MOV ESI,0x1
0048bbfa  d3 e6                    SHL ESI,CL
0048bbfc  85 f6                    TEST ESI,ESI
0048bbfe  76 28                    JBE 0x0048bc28
0048bc00  89 54 24 0c              MOV dword ptr [ESP + 0xc],EDX
0048bc04  8a f2                    MOV DH,DL
0048bc06  8a c2                    MOV AL,DL
0048bc08  8b ce                    MOV ECX,ESI
0048bc0a  8b d9                    MOV EBX,ECX
0048bc0c  c1 e9 02                 SHR ECX,0x2
0048bc0f  8b c2                    MOV EAX,EDX
0048bc11  c1 e0 10                 SHL EAX,0x10
0048bc14  66 8b c2                 MOV AX,DX
0048bc17  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
0048bc1b  f3 ab                    STOSD.REP ES:EDI
0048bc1d  8b cb                    MOV ECX,EBX
0048bc1f  83 e1 03                 AND ECX,0x3
0048bc22  f3 aa                    STOSB.REP ES:EDI
0048bc24  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0048bc28  03 fe                    ADD EDI,ESI
0048bc2a  42                       INC EDX
0048bc2b  83 fa 16                 CMP EDX,0x16
0048bc2e  89 7c 24 14              MOV dword ptr [ESP + 0x14],EDI
0048bc32  72 bc                    JC 0x0048bbf0
0048bc34  5f                       POP EDI
0048bc35  5e                       POP ESI
0048bc36  5b                       POP EBX
0048bc37  59                       POP ECX
0048bc38  c3                       RET
