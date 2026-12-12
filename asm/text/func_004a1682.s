; IsExceptionObjectToBeDestroyed @ 0x004a1682, 33 bytes
004a1682  e8 f6 40 00 00           CALL 0x004a577d
004a1687  8b 80 88 00 00 00        MOV EAX,dword ptr [EAX + 0x88]
004a168d  eb 0b                    JMP 0x004a169a
004a168f  8b 08                    MOV ECX,dword ptr [EAX]
004a1691  3b 4c 24 04              CMP ECX,dword ptr [ESP + 0x4]
004a1695  74 09                    JZ 0x004a16a0
004a1697  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
004a169a  85 c0                    TEST EAX,EAX
004a169c  75 f1                    JNZ 0x004a168f
004a169e  40                       INC EAX
004a169f  c3                       RET
004a16a0  33 c0                    XOR EAX,EAX
004a16a2  c3                       RET
