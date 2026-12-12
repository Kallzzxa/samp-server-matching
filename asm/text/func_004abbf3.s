; __FF_MSGBANNER @ 0x004abbf3, 57 bytes
004abbf3  a1 3c c2 51 00           MOV EAX,[0x0051c23c]
004abbf8  83 f8 01                 CMP EAX,0x1
004abbfb  74 0d                    JZ 0x004abc0a
004abbfd  85 c0                    TEST EAX,EAX
004abbff  75 2a                    JNZ 0x004abc2b
004abc01  83 3d e4 c1 4e 00 01     CMP dword ptr [0x004ec1e4],0x1
004abc08  75 21                    JNZ 0x004abc2b
004abc0a  68 fc 00 00 00           PUSH 0xfc
004abc0f  e8 68 fe ff ff           CALL 0x004aba7c
004abc14  a1 a8 c4 51 00           MOV EAX,[0x0051c4a8]
004abc19  85 c0                    TEST EAX,EAX
004abc1b  59                       POP ECX
004abc1c  74 02                    JZ 0x004abc20
004abc1e  ff d0                    CALL EAX
004abc20  68 ff 00 00 00           PUSH 0xff
004abc25  e8 52 fe ff ff           CALL 0x004aba7c
004abc2a  59                       POP ECX
004abc2b  c3                       RET
