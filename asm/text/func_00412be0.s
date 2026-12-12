; FUN_00412be0 @ 0x00412be0, 91 bytes
00412be0  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
00412be3  85 c0                    TEST EAX,EAX
00412be5  74 50                    JZ 0x00412c37
00412be7  8b 4b 0c                 MOV ECX,dword ptr [EBX + 0xc]
00412bea  c6 04 08 00              MOV byte ptr [EAX + ECX*0x1],0x0
00412bee  8a 43 19                 MOV AL,byte ptr [EBX + 0x19]
00412bf1  84 c0                    TEST AL,AL
00412bf3  74 42                    JZ 0x00412c37
00412bf5  8b 53 08                 MOV EDX,dword ptr [EBX + 0x8]
00412bf8  3b 53 04                 CMP EDX,dword ptr [EBX + 0x4]
00412bfb  75 3a                    JNZ 0x00412c37
00412bfd  8b 4b 0c                 MOV ECX,dword ptr [EBX + 0xc]
00412c00  56                       PUSH ESI
00412c01  8b 33                    MOV ESI,dword ptr [EBX]
00412c03  41                       INC ECX
00412c04  e8 27 fd ff ff           CALL 0x00412930
00412c09  85 c0                    TEST EAX,EAX
00412c0b  89 43 08                 MOV dword ptr [EBX + 0x8],EAX
00412c0e  74 1e                    JZ 0x00412c2e
00412c10  8b 4b 0c                 MOV ECX,dword ptr [EBX + 0xc]
00412c13  8b 73 04                 MOV ESI,dword ptr [EBX + 0x4]
00412c16  41                       INC ECX
00412c17  57                       PUSH EDI
00412c18  8b f8                    MOV EDI,EAX
00412c1a  8b c1                    MOV EAX,ECX
00412c1c  c1 e9 02                 SHR ECX,0x2
00412c1f  f3 a5                    MOVSD.REP ES:EDI,ESI
00412c21  8b c8                    MOV ECX,EAX
00412c23  83 e1 03                 AND ECX,0x3
00412c26  f3 a4                    MOVSB.REP ES:EDI,ESI
00412c28  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
00412c2b  5f                       POP EDI
00412c2c  5e                       POP ESI
00412c2d  c3                       RET
00412c2e  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
00412c31  c6 43 18 01              MOV byte ptr [EBX + 0x18],0x1
00412c35  5e                       POP ESI
00412c36  c3                       RET
00412c37  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
00412c3a  c3                       RET
