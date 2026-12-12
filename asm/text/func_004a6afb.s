; FUN_004a6afb @ 0x004a6afb, 70 bytes
004a6afb  ff 74 24 04              PUSH dword ptr [ESP + 0x4]
004a6aff  ff 15 90 20 4b 00        CALL dword ptr [0x004b2090]
004a6b05  83 f8 ff                 CMP EAX,-0x1
004a6b08  75 11                    JNZ 0x004a6b1b
004a6b0a  ff 15 68 20 4b 00        CALL dword ptr [0x004b2068]
004a6b10  50                       PUSH EAX
004a6b11  e8 97 f4 ff ff           CALL 0x004a5fad
004a6b16  59                       POP ECX
004a6b17  83 c8 ff                 OR EAX,0xffffffff
004a6b1a  c3                       RET
004a6b1b  a8 01                    TEST AL,0x1
004a6b1d  74 1f                    JZ 0x004a6b3e
004a6b1f  f6 44 24 08 02           TEST byte ptr [ESP + 0x8],0x2
004a6b24  74 18                    JZ 0x004a6b3e
004a6b26  e8 70 f4 ff ff           CALL 0x004a5f9b
004a6b2b  c7 00 0d 00 00 00        MOV dword ptr [EAX],0xd
004a6b31  e8 6e f4 ff ff           CALL 0x004a5fa4
004a6b36  c7 00 05 00 00 00        MOV dword ptr [EAX],0x5
004a6b3c  eb d9                    JMP 0x004a6b17
004a6b3e  33 c0                    XOR EAX,EAX
004a6b40  c3                       RET
