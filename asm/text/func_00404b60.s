; FUN_00404b60 @ 0x00404b60, 40 bytes
00404b60  56                       PUSH ESI
00404b61  8b 35 50 d0 4e 00        MOV ESI,dword ptr [0x004ed050]
00404b67  85 f6                    TEST ESI,ESI
00404b69  74 19                    JZ 0x00404b84
00404b6b  eb 03                    JMP 0x00404b70
00404b6d  8d 49 00                 ; alignment pad
00404b70  b9 50 d0 4e 00           MOV ECX,0x4ed050
00404b75  e8 36 f9 ff ff           CALL 0x004044b0
00404b7a  8b 35 50 d0 4e 00        MOV ESI,dword ptr [0x004ed050]
00404b80  85 f6                    TEST ESI,ESI
00404b82  75 ec                    JNZ 0x00404b70
00404b84  33 c0                    XOR EAX,EAX
00404b86  5e                       POP ESI
00404b87  c3                       RET
