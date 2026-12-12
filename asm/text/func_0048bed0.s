; FUN_0048bed0 @ 0x0048bed0, 65 bytes
0048bed0  57                       PUSH EDI
0048bed1  8b f8                    MOV EDI,EAX
0048bed3  8b 06                    MOV EAX,dword ptr [ESI]
0048bed5  d1 e8                    SHR EAX,0x1
0048bed7  4f                       DEC EDI
0048bed8  8b cf                    MOV ECX,EDI
0048beda  8b d3                    MOV EDX,EBX
0048bedc  d3 ea                    SHR EDX,CL
0048bede  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0048bee1  89 06                    MOV dword ptr [ESI],EAX
0048bee3  83 e2 01                 AND EDX,0x1
0048bee6  f7 da                    NEG EDX
0048bee8  23 d0                    AND EDX,EAX
0048beea  03 ca                    ADD ECX,EDX
0048beec  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
0048beef  83 d2 00                 ADC EDX,0x0
0048bef2  3d 00 00 00 01           CMP EAX,0x1000000
0048bef7  89 4e 08                 MOV dword ptr [ESI + 0x8],ECX
0048befa  89 56 0c                 MOV dword ptr [ESI + 0xc],EDX
0048befd  73 0c                    JNC 0x0048bf0b
0048beff  c1 e0 08                 SHL EAX,0x8
0048bf02  89 06                    MOV dword ptr [ESI],EAX
0048bf04  8b c6                    MOV EAX,ESI
0048bf06  e8 05 ff ff ff           CALL 0x0048be10
0048bf0b  85 ff                    TEST EDI,EDI
0048bf0d  75 c4                    JNZ 0x0048bed3
0048bf0f  5f                       POP EDI
0048bf10  c3                       RET
