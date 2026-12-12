; FUN_004053a0 @ 0x004053a0, 43 bytes
004053a0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
004053a4  68 04 01 00 00           PUSH 0x104
004053a9  68 70 d0 4e 00           PUSH 0x4ed070
004053ae  50                       PUSH EAX
004053af  c6 05 70 d0 4e 00 00     MOV byte ptr [0x004ed070],0x0
004053b6  ff 15 2c 20 4b 00        CALL dword ptr [0x004b202c]
004053bc  a0 70 d0 4e 00           MOV AL,[0x004ed070]
004053c1  f6 d8                    NEG AL
004053c3  1b c0                    SBB EAX,EAX
004053c5  25 70 d0 4e 00           AND EAX,0x4ed070
004053ca  c3                       RET
