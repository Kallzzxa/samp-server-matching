; FUN_0044e080 @ 0x0044e080, 163 bytes
0044e080  53                       PUSH EBX
0044e081  8a 5c 24 10              MOV BL,byte ptr [ESP + 0x10]
0044e085  55                       PUSH EBP
0044e086  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
0044e08a  56                       PUSH ESI
0044e08b  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
0044e08f  c1 fe 03                 SAR ESI,0x3
0044e092  4e                       DEC ESI
0044e093  84 db                    TEST BL,BL
0044e095  0f 95 c3                 SETNZ BL
0044e098  fe cb                    DEC BL
0044e09a  57                       PUSH EDI
0044e09b  8b f9                    MOV EDI,ECX
0044e09d  81 e3 ff 00 00 00        AND EBX,0xff
0044e0a3  85 f6                    TEST ESI,ESI
0044e0a5  7e 11                    JLE 0x0044e0b8
0044e0a7  38 1c 2e                 CMP byte ptr [ESI + EBP*0x1],BL
0044e0aa  8b cf                    MOV ECX,EDI
0044e0ac  75 33                    JNZ 0x0044e0e1
0044e0ae  e8 dd fd ff ff           CALL 0x0044de90
0044e0b3  4e                       DEC ESI
0044e0b4  85 f6                    TEST ESI,ESI
0044e0b6  7f ef                    JG 0x0044e0a7
0044e0b8  8a 44 24 1c              MOV AL,byte ptr [ESP + 0x1c]
0044e0bc  03 f5                    ADD ESI,EBP
0044e0be  84 c0                    TEST AL,AL
0044e0c0  74 3d                    JZ 0x0044e0ff
0044e0c2  f6 06 f0                 TEST byte ptr [ESI],0xf0
0044e0c5  74 42                    JZ 0x0044e109
0044e0c7  8b cf                    MOV ECX,EDI
0044e0c9  e8 a2 fd ff ff           CALL 0x0044de70
0044e0ce  6a 01                    PUSH 0x1
0044e0d0  6a 08                    PUSH 0x8
0044e0d2  56                       PUSH ESI
0044e0d3  8b cf                    MOV ECX,EDI
0044e0d5  e8 66 fe ff ff           CALL 0x0044df40
0044e0da  5f                       POP EDI
0044e0db  5e                       POP ESI
0044e0dc  5d                       POP EBP
0044e0dd  5b                       POP EBX
0044e0de  c2 0c 00                 RET 0xc
0044e0e1  e8 8a fd ff ff           CALL 0x0044de70
0044e0e6  6a 01                    PUSH 0x1
0044e0e8  8d 04 f5 08 00 00 00     LEA EAX,[ESI*0x8 + 0x8]
0044e0ef  50                       PUSH EAX
0044e0f0  55                       PUSH EBP
0044e0f1  8b cf                    MOV ECX,EDI
0044e0f3  e8 48 fe ff ff           CALL 0x0044df40
0044e0f8  5f                       POP EDI
0044e0f9  5e                       POP ESI
0044e0fa  5d                       POP EBP
0044e0fb  5b                       POP EBX
0044e0fc  c2 0c 00                 RET 0xc
0044e0ff  8a 0e                    MOV CL,byte ptr [ESI]
0044e101  80 e1 f0                 AND CL,0xf0
0044e104  80 f9 f0                 CMP CL,0xf0
0044e107  75 be                    JNZ 0x0044e0c7
0044e109  8b cf                    MOV ECX,EDI
0044e10b  e8 80 fd ff ff           CALL 0x0044de90
0044e110  6a 01                    PUSH 0x1
0044e112  6a 04                    PUSH 0x4
0044e114  56                       PUSH ESI
0044e115  8b cf                    MOV ECX,EDI
0044e117  e8 24 fe ff ff           CALL 0x0044df40
0044e11c  5f                       POP EDI
0044e11d  5e                       POP ESI
0044e11e  5d                       POP EBP
0044e11f  5b                       POP EBX
0044e120  c2 0c 00                 RET 0xc
