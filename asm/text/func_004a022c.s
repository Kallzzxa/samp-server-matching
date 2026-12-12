; FUN_004a022c @ 0x004a022c, 42 bytes
004a022c  ff 74 24 04              PUSH dword ptr [ESP + 0x4]
004a0230  ff 15 94 20 4b 00        CALL dword ptr [0x004b2094]
004a0236  85 c0                    TEST EAX,EAX
004a0238  75 08                    JNZ 0x004a0242
004a023a  ff 15 68 20 4b 00        CALL dword ptr [0x004b2068]
004a0240  eb 02                    JMP 0x004a0244
004a0242  33 c0                    XOR EAX,EAX
004a0244  85 c0                    TEST EAX,EAX
004a0246  74 0b                    JZ 0x004a0253
004a0248  50                       PUSH EAX
004a0249  e8 5f 5d 00 00           CALL 0x004a5fad
004a024e  59                       POP ECX
004a024f  83 c8 ff                 OR EAX,0xffffffff
004a0252  c3                       RET
004a0253  33 c0                    XOR EAX,EAX
004a0255  c3                       RET
