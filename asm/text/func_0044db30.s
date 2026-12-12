; FUN_0044db30 @ 0x0044db30, 254 bytes
0044db30  51                       PUSH ECX
0044db31  8a 44 24 10              MOV AL,byte ptr [ESP + 0x10]
0044db35  53                       PUSH EBX
0044db36  56                       PUSH ESI
0044db37  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
0044db3b  c1 fe 03                 SAR ESI,0x3
0044db3e  4e                       DEC ESI
0044db3f  84 c0                    TEST AL,AL
0044db41  57                       PUSH EDI
0044db42  8b f9                    MOV EDI,ECX
0044db44  74 0c                    JZ 0x0044db52
0044db46  c6 44 24 1c 00           MOV byte ptr [ESP + 0x1c],0x0
0044db4b  c6 44 24 18 00           MOV byte ptr [ESP + 0x18],0x0
0044db50  eb 0a                    JMP 0x0044db5c
0044db52  c6 44 24 1c ff           MOV byte ptr [ESP + 0x1c],0xff
0044db57  c6 44 24 18 f0           MOV byte ptr [ESP + 0x18],0xf0
0044db5c  85 f6                    TEST ESI,ESI
0044db5e  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
0044db62  7e 4c                    JLE 0x0044dbb0
0044db64  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
0044db67  8b 17                    MOV EDX,dword ptr [EDI]
0044db69  8d 41 01                 LEA EAX,[ECX + 0x1]
0044db6c  3b c2                    CMP EAX,EDX
0044db6e  0f 8f b1 00 00 00        JG 0x0044dc25
0044db74  8b 5f 0c                 MOV EBX,dword ptr [EDI + 0xc]
0044db77  8b d1                    MOV EDX,ECX
0044db79  c1 fa 03                 SAR EDX,0x3
0044db7c  81 e1 07 00 00 80        AND ECX,0x80000007
0044db82  79 05                    JNS 0x0044db89
0044db84  49                       DEC ECX
0044db85  83 c9 f8                 OR ECX,0xfffffff8
0044db88  41                       INC ECX
0044db89  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
0044db8d  b8 80 00 00 00           MOV EAX,0x80
0044db92  d3 f8                    SAR EAX,CL
0044db94  84 04 1a                 TEST byte ptr [EDX + EBX*0x1],AL
0044db97  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0044db9b  89 47 08                 MOV dword ptr [EDI + 0x8],EAX
0044db9e  74 57                    JZ 0x0044dbf7
0044dba0  8a 44 24 1c              MOV AL,byte ptr [ESP + 0x1c]
0044dba4  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
0044dba8  88 04 1e                 MOV byte ptr [ESI + EBX*0x1],AL
0044dbab  4e                       DEC ESI
0044dbac  85 f6                    TEST ESI,ESI
0044dbae  7f b4                    JG 0x0044db64
0044dbb0  8b 47 08                 MOV EAX,dword ptr [EDI + 0x8]
0044dbb3  8b 0f                    MOV ECX,dword ptr [EDI]
0044dbb5  40                       INC EAX
0044dbb6  3b c1                    CMP EAX,ECX
0044dbb8  7f 6b                    JG 0x0044dc25
0044dbba  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0044dbbe  51                       PUSH ECX
0044dbbf  8b cf                    MOV ECX,EDI
0044dbc1  e8 7a fc ff ff           CALL 0x0044d840
0044dbc6  84 c0                    TEST AL,AL
0044dbc8  74 5b                    JZ 0x0044dc25
0044dbca  8a 44 24 1c              MOV AL,byte ptr [ESP + 0x1c]
0044dbce  03 f3                    ADD ESI,EBX
0044dbd0  84 c0                    TEST AL,AL
0044dbd2  8b cf                    MOV ECX,EDI
0044dbd4  6a 01                    PUSH 0x1
0044dbd6  74 41                    JZ 0x0044dc19
0044dbd8  6a 04                    PUSH 0x4
0044dbda  56                       PUSH ESI
0044dbdb  e8 90 fe ff ff           CALL 0x0044da70
0044dbe0  84 c0                    TEST AL,AL
0044dbe2  74 41                    JZ 0x0044dc25
0044dbe4  8a 06                    MOV AL,byte ptr [ESI]
0044dbe6  8a 54 24 18              MOV DL,byte ptr [ESP + 0x18]
0044dbea  0a c2                    OR AL,DL
0044dbec  88 06                    MOV byte ptr [ESI],AL
0044dbee  5f                       POP EDI
0044dbef  5e                       POP ESI
0044dbf0  b0 01                    MOV AL,0x1
0044dbf2  5b                       POP EBX
0044dbf3  59                       POP ECX
0044dbf4  c2 0c 00                 RET 0xc
0044dbf7  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0044dbfb  6a 01                    PUSH 0x1
0044dbfd  8d 0c f5 08 00 00 00     LEA ECX,[ESI*0x8 + 0x8]
0044dc04  51                       PUSH ECX
0044dc05  52                       PUSH EDX
0044dc06  8b cf                    MOV ECX,EDI
0044dc08  e8 63 fe ff ff           CALL 0x0044da70
0044dc0d  5f                       POP EDI
0044dc0e  84 c0                    TEST AL,AL
0044dc10  5e                       POP ESI
0044dc11  0f 95 c0                 SETNZ AL
0044dc14  5b                       POP EBX
0044dc15  59                       POP ECX
0044dc16  c2 0c 00                 RET 0xc
0044dc19  6a 08                    PUSH 0x8
0044dc1b  56                       PUSH ESI
0044dc1c  e8 4f fe ff ff           CALL 0x0044da70
0044dc21  84 c0                    TEST AL,AL
0044dc23  75 c9                    JNZ 0x0044dbee
0044dc25  5f                       POP EDI
0044dc26  5e                       POP ESI
0044dc27  32 c0                    XOR AL,AL
0044dc29  5b                       POP EBX
0044dc2a  59                       POP ECX
0044dc2b  c2 0c 00                 RET 0xc
