; _ValidateExecute @ 0x004af268, 24 bytes
004af268  56                       PUSH ESI
004af269  ff 74 24 08              PUSH dword ptr [ESP + 0x8]
004af26d  33 f6                    XOR ESI,ESI
004af26f  46                       INC ESI
004af270  ff 15 54 21 4b 00        CALL dword ptr [0x004b2154]
004af276  85 c0                    TEST EAX,EAX
004af278  74 02                    JZ 0x004af27c
004af27a  33 f6                    XOR ESI,ESI
004af27c  8b c6                    MOV EAX,ESI
004af27e  5e                       POP ESI
004af27f  c3                       RET
