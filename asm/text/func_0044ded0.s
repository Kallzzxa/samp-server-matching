; FUN_0044ded0 @ 0x0044ded0, 98 bytes
0044ded0  53                       PUSH EBX
0044ded1  57                       PUSH EDI
0044ded2  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0044ded6  85 ff                    TEST EDI,EDI
0044ded8  8b d9                    MOV EBX,ECX
0044deda  7f 07                    JG 0x0044dee3
0044dedc  5f                       POP EDI
0044dedd  32 c0                    XOR AL,AL
0044dedf  5b                       POP EBX
0044dee0  c2 08 00                 RET 0x8
0044dee3  56                       PUSH ESI
0044dee4  8b cb                    MOV ECX,EBX
0044dee6  e8 65 fb ff ff           CALL 0x0044da50
0044deeb  8b 73 08                 MOV ESI,dword ptr [EBX + 0x8]
0044deee  8b 13                    MOV EDX,dword ptr [EBX]
0044def0  8d 04 fd 00 00 00 00     LEA EAX,[EDI*0x8 + 0x0]
0044def7  8d 0c 06                 LEA ECX,[ESI + EAX*0x1]
0044defa  3b ca                    CMP ECX,EDX
0044defc  7e 08                    JLE 0x0044df06
0044defe  5e                       POP ESI
0044deff  5f                       POP EDI
0044df00  32 c0                    XOR AL,AL
0044df02  5b                       POP EBX
0044df03  c2 08 00                 RET 0x8
0044df06  8b 53 0c                 MOV EDX,dword ptr [EBX + 0xc]
0044df09  8b cf                    MOV ECX,EDI
0044df0b  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0044df0f  c1 fe 03                 SAR ESI,0x3
0044df12  03 f2                    ADD ESI,EDX
0044df14  8b d1                    MOV EDX,ECX
0044df16  c1 e9 02                 SHR ECX,0x2
0044df19  f3 a5                    MOVSD.REP ES:EDI,ESI
0044df1b  8b ca                    MOV ECX,EDX
0044df1d  83 e1 03                 AND ECX,0x3
0044df20  f3 a4                    MOVSB.REP ES:EDI,ESI
0044df22  8b 4b 08                 MOV ECX,dword ptr [EBX + 0x8]
0044df25  5e                       POP ESI
0044df26  03 c8                    ADD ECX,EAX
0044df28  5f                       POP EDI
0044df29  89 4b 08                 MOV dword ptr [EBX + 0x8],ECX
0044df2c  b0 01                    MOV AL,0x1
0044df2e  5b                       POP EBX
0044df2f  c2 08 00                 RET 0x8
