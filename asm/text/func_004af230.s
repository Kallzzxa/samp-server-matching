; _ValidateRead @ 0x004af230, 28 bytes
004af230  56                       PUSH ESI
004af231  ff 74 24 0c              PUSH dword ptr [ESP + 0xc]
004af235  33 f6                    XOR ESI,ESI
004af237  ff 74 24 0c              PUSH dword ptr [ESP + 0xc]
004af23b  46                       INC ESI
004af23c  ff 15 58 21 4b 00        CALL dword ptr [0x004b2158]
004af242  85 c0                    TEST EAX,EAX
004af244  74 02                    JZ 0x004af248
004af246  33 f6                    XOR ESI,ESI
004af248  8b c6                    MOV EAX,ESI
004af24a  5e                       POP ESI
004af24b  c3                       RET
