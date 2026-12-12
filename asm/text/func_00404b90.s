; FUN_00404b90 @ 0x00404b90, 68 bytes
00404b90  56                       PUSH ESI
00404b91  57                       PUSH EDI
00404b92  8b f0                    MOV ESI,EAX
00404b94  56                       PUSH ESI
00404b95  e8 d6 a5 09 00           CALL 0x0049f170
00404b9a  8b f8                    MOV EDI,EAX
00404b9c  83 ff ff                 CMP EDI,-0x1
00404b9f  75 2e                    JNZ 0x00404bcf
00404ba1  56                       PUSH ESI
00404ba2  e8 c3 a5 09 00           CALL 0x0049f16a
00404ba7  85 c0                    TEST EAX,EAX
00404ba9  74 24                    JZ 0x00404bcf
00404bab  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
00404bae  8b 02                    MOV EAX,dword ptr [EDX]
00404bb0  33 c9                    XOR ECX,ECX
00404bb2  85 c0                    TEST EAX,EAX
00404bb4  74 0d                    JZ 0x00404bc3
00404bb6  8b c2                    MOV EAX,EDX
00404bb8  8b 70 04                 MOV ESI,dword ptr [EAX + 0x4]
00404bbb  83 c0 04                 ADD EAX,0x4
00404bbe  41                       INC ECX
00404bbf  85 f6                    TEST ESI,ESI
00404bc1  75 f5                    JNZ 0x00404bb8
00404bc3  3b d9                    CMP EBX,ECX
00404bc5  7d 08                    JGE 0x00404bcf
00404bc7  8b 04 9a                 MOV EAX,dword ptr [EDX + EBX*0x4]
00404bca  8b 00                    MOV EAX,dword ptr [EAX]
00404bcc  5f                       POP EDI
00404bcd  5e                       POP ESI
00404bce  c3                       RET
00404bcf  8b c7                    MOV EAX,EDI
00404bd1  5f                       POP EDI
00404bd2  5e                       POP ESI
00404bd3  c3                       RET
