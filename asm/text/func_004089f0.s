; FUN_004089f0 @ 0x004089f0, 44 bytes
004089f0  56                       PUSH ESI
004089f1  57                       PUSH EDI
004089f2  b9 12 00 00 00           MOV ECX,0x12
004089f7  bf 78 6a 4b 00           MOV EDI,0x4b6a78
004089fc  8b f2                    MOV ESI,EDX
004089fe  33 c0                    XOR EAX,EAX
00408a00  f3 a6                    CMPSB.REPE ES:EDI,ESI
00408a02  5f                       POP EDI
00408a03  5e                       POP ESI
00408a04  74 05                    JZ 0x00408a0b
00408a06  1b c0                    SBB EAX,EAX
00408a08  83 d8 ff                 SBB EAX,-0x1
00408a0b  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
00408a0e  d1 e0                    SHL EAX,0x1
00408a10  85 c0                    TEST EAX,EAX
00408a12  75 07                    JNZ 0x00408a1b
00408a14  0f be 42 12              MOVSX EAX,byte ptr [EDX + 0x12]
00408a18  83 e8 38                 SUB EAX,0x38
00408a1b  c3                       RET
