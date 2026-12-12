; FUN_004629c0 @ 0x004629c0, 39 bytes
004629c0  a0 30 63 4f 00           MOV AL,[0x004f6330]
004629c5  84 c0                    TEST AL,AL
004629c7  56                       PUSH ESI
004629c8  8b f1                    MOV ESI,ECX
004629ca  75 17                    JNZ 0x004629e3
004629cc  68 a0 e1 4e 00           PUSH 0x4ee1a0
004629d1  68 02 02 00 00           PUSH 0x202
004629d6  ff 15 70 22 4b 00        CALL dword ptr [0x004b2270]
004629dc  c6 05 30 63 4f 00 01     MOV byte ptr [0x004f6330],0x1
004629e3  8b c6                    MOV EAX,ESI
004629e5  5e                       POP ESI
004629e6  c3                       RET
