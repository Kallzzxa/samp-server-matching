; __strdup @ 0x004a6b41, 43 bytes
004a6b41  56                       PUSH ESI
004a6b42  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
004a6b46  85 f6                    TEST ESI,ESI
004a6b48  74 1e                    JZ 0x004a6b68
004a6b4a  56                       PUSH ESI
004a6b4b  e8 40 f7 ff ff           CALL 0x004a6290
004a6b50  40                       INC EAX
004a6b51  50                       PUSH EAX
004a6b52  e8 fd 8a ff ff           CALL 0x0049f654
004a6b57  85 c0                    TEST EAX,EAX
004a6b59  59                       POP ECX
004a6b5a  59                       POP ECX
004a6b5b  74 0b                    JZ 0x004a6b68
004a6b5d  56                       PUSH ESI
004a6b5e  50                       PUSH EAX
004a6b5f  e8 8c fd ff ff           CALL 0x004a68f0
004a6b64  59                       POP ECX
004a6b65  59                       POP ECX
004a6b66  5e                       POP ESI
004a6b67  c3                       RET
004a6b68  33 c0                    XOR EAX,EAX
004a6b6a  5e                       POP ESI
004a6b6b  c3                       RET
