; __close_lk @ 0x004a6142, 131 bytes
004a6142  56                       PUSH ESI
004a6143  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
004a6147  57                       PUSH EDI
004a6148  56                       PUSH ESI
004a6149  e8 11 61 00 00           CALL 0x004ac25f
004a614e  83 f8 ff                 CMP EAX,-0x1
004a6151  59                       POP ECX
004a6152  74 3c                    JZ 0x004a6190
004a6154  83 fe 01                 CMP ESI,0x1
004a6157  74 05                    JZ 0x004a615e
004a6159  83 fe 02                 CMP ESI,0x2
004a615c  75 16                    JNZ 0x004a6174
004a615e  6a 02                    PUSH 0x2
004a6160  e8 fa 60 00 00           CALL 0x004ac25f
004a6165  6a 01                    PUSH 0x1
004a6167  8b f8                    MOV EDI,EAX
004a6169  e8 f1 60 00 00           CALL 0x004ac25f
004a616e  3b c7                    CMP EAX,EDI
004a6170  59                       POP ECX
004a6171  59                       POP ECX
004a6172  74 1c                    JZ 0x004a6190
004a6174  56                       PUSH ESI
004a6175  e8 e5 60 00 00           CALL 0x004ac25f
004a617a  59                       POP ECX
004a617b  50                       PUSH EAX
004a617c  ff 15 60 20 4b 00        CALL dword ptr [0x004b2060]
004a6182  85 c0                    TEST EAX,EAX
004a6184  75 0a                    JNZ 0x004a6190
004a6186  ff 15 68 20 4b 00        CALL dword ptr [0x004b2068]
004a618c  8b f8                    MOV EDI,EAX
004a618e  eb 02                    JMP 0x004a6192
004a6190  33 ff                    XOR EDI,EDI
004a6192  56                       PUSH ESI
004a6193  e8 48 60 00 00           CALL 0x004ac1e0
004a6198  8b c6                    MOV EAX,ESI
004a619a  c1 f8 05                 SAR EAX,0x5
004a619d  8b 04 85 40 c9 51 00     MOV EAX,dword ptr [EAX*0x4 + 0x51c940]
004a61a4  83 e6 1f                 AND ESI,0x1f
004a61a7  85 ff                    TEST EDI,EDI
004a61a9  59                       POP ECX
004a61aa  8d 0c f6                 LEA ECX,[ESI + ESI*0x8]
004a61ad  c6 44 88 04 00           MOV byte ptr [EAX + ECX*0x4 + 0x4],0x0
004a61b2  74 0c                    JZ 0x004a61c0
004a61b4  57                       PUSH EDI
004a61b5  e8 f3 fd ff ff           CALL 0x004a5fad
004a61ba  59                       POP ECX
004a61bb  83 c8 ff                 OR EAX,0xffffffff
004a61be  eb 02                    JMP 0x004a61c2
004a61c0  33 c0                    XOR EAX,EAX
004a61c2  5f                       POP EDI
004a61c3  5e                       POP ESI
004a61c4  c3                       RET
