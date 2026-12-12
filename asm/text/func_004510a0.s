; FUN_004510a0 @ 0x004510a0, 28 bytes
004510a0  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
004510a4  33 c0                    XOR EAX,EAX
004510a6  56                       PUSH ESI
004510a7  8b 0c 82                 MOV ECX,dword ptr [EDX + EAX*0x4]
004510aa  85 c9                    TEST ECX,ECX
004510ac  8d 71 ff                 LEA ESI,[ECX + -0x1]
004510af  89 34 82                 MOV dword ptr [EDX + EAX*0x4],ESI
004510b2  75 06                    JNZ 0x004510ba
004510b4  40                       INC EAX
004510b5  83 f8 08                 CMP EAX,0x8
004510b8  72 ed                    JC 0x004510a7
004510ba  5e                       POP ESI
004510bb  c3                       RET
