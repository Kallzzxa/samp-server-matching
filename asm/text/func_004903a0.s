; FUN_004903a0 @ 0x004903a0, 114 bytes
004903a0  53                       PUSH EBX
004903a1  55                       PUSH EBP
004903a2  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
004903a6  56                       PUSH ESI
004903a7  8b f1                    MOV ESI,ECX
004903a9  39 6e 14                 CMP dword ptr [ESI + 0x14],EBP
004903ac  73 05                    JNC 0x004903b3
004903ae  e8 10 05 02 00           CALL 0x004b08c3
004903b3  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
004903b6  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
004903ba  2b c5                    SUB EAX,EBP
004903bc  3b c2                    CMP EAX,EDX
004903be  73 02                    JNC 0x004903c2
004903c0  8b d0                    MOV EDX,EAX
004903c2  85 d2                    TEST EDX,EDX
004903c4  8b 5c 24 1c              MOV EBX,dword ptr [ESP + 0x1c]
004903c8  74 2e                    JZ 0x004903f8
004903ca  3b d3                    CMP EDX,EBX
004903cc  8b ca                    MOV ECX,EDX
004903ce  72 02                    JC 0x004903d2
004903d0  8b cb                    MOV ECX,EBX
004903d2  83 7e 18 10              CMP dword ptr [ESI + 0x18],0x10
004903d6  72 05                    JC 0x004903dd
004903d8  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
004903db  eb 03                    JMP 0x004903e0
004903dd  8d 46 04                 LEA EAX,[ESI + 0x4]
004903e0  57                       PUSH EDI
004903e1  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
004903e5  8d 34 28                 LEA ESI,[EAX + EBP*0x1]
004903e8  33 c0                    XOR EAX,EAX
004903ea  f3 a6                    CMPSB.REPE ES:EDI,ESI
004903ec  5f                       POP EDI
004903ed  74 05                    JZ 0x004903f4
004903ef  1b c0                    SBB EAX,EAX
004903f1  83 d8 ff                 SBB EAX,-0x1
004903f4  85 c0                    TEST EAX,EAX
004903f6  75 14                    JNZ 0x0049040c
004903f8  3b d3                    CMP EDX,EBX
004903fa  73 09                    JNC 0x00490405
004903fc  5e                       POP ESI
004903fd  5d                       POP EBP
004903fe  83 c8 ff                 OR EAX,0xffffffff
00490401  5b                       POP EBX
00490402  c2 10 00                 RET 0x10
00490405  33 c0                    XOR EAX,EAX
00490407  3b d3                    CMP EDX,EBX
00490409  0f 95 c0                 SETNZ AL
0049040c  5e                       POP ESI
0049040d  5d                       POP EBP
0049040e  5b                       POP EBX
0049040f  c2 10 00                 RET 0x10
