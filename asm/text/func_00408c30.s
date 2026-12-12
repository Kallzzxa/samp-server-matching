; FUN_00408c30 @ 0x00408c30, 228 bytes
00408c30  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
00408c34  83 ec 0c                 SUB ESP,0xc
00408c37  53                       PUSH EBX
00408c38  56                       PUSH ESI
00408c39  8b f2                    MOV ESI,EDX
00408c3b  33 c0                    XOR EAX,EAX
00408c3d  81 e6 00 00 00 ff        AND ESI,0xff000000
00408c43  0b c6                    OR EAX,ESI
00408c45  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00408c49  0f 84 82 00 00 00        JZ 0x00408cd1
00408c4f  88 41 08                 MOV byte ptr [ECX + 0x8],AL
00408c52  0f ac d0 08              SHRD EAX,EDX,0x8
00408c56  8a d8                    MOV BL,AL
00408c58  80 cb 80                 OR BL,0x80
00408c5b  c1 ea 08                 SHR EDX,0x8
00408c5e  0f ac d0 07              SHRD EAX,EDX,0x7
00408c62  88 59 07                 MOV byte ptr [ECX + 0x7],BL
00408c65  8a d8                    MOV BL,AL
00408c67  80 cb 80                 OR BL,0x80
00408c6a  c1 ea 07                 SHR EDX,0x7
00408c6d  0f ac d0 07              SHRD EAX,EDX,0x7
00408c71  88 59 06                 MOV byte ptr [ECX + 0x6],BL
00408c74  8a d8                    MOV BL,AL
00408c76  c1 ea 07                 SHR EDX,0x7
00408c79  0f ac d0 07              SHRD EAX,EDX,0x7
00408c7d  80 cb 80                 OR BL,0x80
00408c80  88 59 05                 MOV byte ptr [ECX + 0x5],BL
00408c83  8a d8                    MOV BL,AL
00408c85  c1 ea 07                 SHR EDX,0x7
00408c88  0f ac d0 07              SHRD EAX,EDX,0x7
00408c8c  80 cb 80                 OR BL,0x80
00408c8f  88 59 04                 MOV byte ptr [ECX + 0x4],BL
00408c92  8a d8                    MOV BL,AL
00408c94  c1 ea 07                 SHR EDX,0x7
00408c97  0f ac d0 07              SHRD EAX,EDX,0x7
00408c9b  80 cb 80                 OR BL,0x80
00408c9e  88 59 03                 MOV byte ptr [ECX + 0x3],BL
00408ca1  8a d8                    MOV BL,AL
00408ca3  c1 ea 07                 SHR EDX,0x7
00408ca6  0f ac d0 07              SHRD EAX,EDX,0x7
00408caa  80 cb 80                 OR BL,0x80
00408cad  88 59 02                 MOV byte ptr [ECX + 0x2],BL
00408cb0  8a d8                    MOV BL,AL
00408cb2  c1 ea 07                 SHR EDX,0x7
00408cb5  0f ac d0 07              SHRD EAX,EDX,0x7
00408cb9  80 cb 80                 OR BL,0x80
00408cbc  c1 ea 07                 SHR EDX,0x7
00408cbf  0c 80                    OR AL,0x80
00408cc1  5e                       POP ESI
00408cc2  88 59 01                 MOV byte ptr [ECX + 0x1],BL
00408cc5  88 01                    MOV byte ptr [ECX],AL
00408cc7  b8 09 00 00 00           MOV EAX,0x9
00408ccc  5b                       POP EBX
00408ccd  83 c4 0c                 ADD ESP,0xc
00408cd0  c3                       RET
00408cd1  33 f6                    XOR ESI,ESI
00408cd3  57                       PUSH EDI
00408cd4  8a d8                    MOV BL,AL
00408cd6  0f ac d0 07              SHRD EAX,EDX,0x7
00408cda  80 cb 80                 OR BL,0x80
00408cdd  88 5c 34 0c              MOV byte ptr [ESP + ESI*0x1 + 0xc],BL
00408ce1  c1 ea 07                 SHR EDX,0x7
00408ce4  8b f8                    MOV EDI,EAX
00408ce6  46                       INC ESI
00408ce7  0b fa                    OR EDI,EDX
00408ce9  75 e9                    JNZ 0x00408cd4
00408ceb  8a 5c 24 0c              MOV BL,byte ptr [ESP + 0xc]
00408cef  80 e3 7f                 AND BL,0x7f
00408cf2  8d 46 ff                 LEA EAX,[ESI + -0x1]
00408cf5  85 c0                    TEST EAX,EAX
00408cf7  88 5c 24 0c              MOV byte ptr [ESP + 0xc],BL
00408cfb  5f                       POP EDI
00408cfc  7c 0e                    JL 0x00408d0c
00408cfe  8b ff                    MOV EDI,EDI
00408d00  8a 54 04 08              MOV DL,byte ptr [ESP + EAX*0x1 + 0x8]
00408d04  48                       DEC EAX
00408d05  88 11                    MOV byte ptr [ECX],DL
00408d07  41                       INC ECX
00408d08  85 c0                    TEST EAX,EAX
00408d0a  7d f4                    JGE 0x00408d00
00408d0c  8b c6                    MOV EAX,ESI
00408d0e  5e                       POP ESI
00408d0f  5b                       POP EBX
00408d10  83 c4 0c                 ADD ESP,0xc
00408d13  c3                       RET
