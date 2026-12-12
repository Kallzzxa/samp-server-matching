; ___initconin @ 0x004b0c2f, 31 bytes
004b0c2f  33 c0                    XOR EAX,EAX
004b0c31  50                       PUSH EAX
004b0c32  50                       PUSH EAX
004b0c33  6a 03                    PUSH 0x3
004b0c35  50                       PUSH EAX
004b0c36  6a 03                    PUSH 0x3
004b0c38  68 00 00 00 c0           PUSH 0xc0000000
004b0c3d  68 f4 56 4c 00           PUSH 0x4c56f4
004b0c42  ff 15 f0 20 4b 00        CALL dword ptr [0x004b20f0]
004b0c48  a3 38 d0 4e 00           MOV [0x004ed038],EAX
004b0c4d  c3                       RET
