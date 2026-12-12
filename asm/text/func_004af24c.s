; _ValidateWrite @ 0x004af24c, 28 bytes
004af24c  56                       PUSH ESI
004af24d  ff 74 24 0c              PUSH dword ptr [ESP + 0xc]
004af251  33 f6                    XOR ESI,ESI
004af253  ff 74 24 0c              PUSH dword ptr [ESP + 0xc]
004af257  46                       INC ESI
004af258  ff 15 f8 21 4b 00        CALL dword ptr [0x004b21f8]
004af25e  85 c0                    TEST EAX,EAX
004af260  74 02                    JZ 0x004af264
004af262  33 f6                    XOR ESI,ESI
004af264  8b c6                    MOV EAX,ESI
004af266  5e                       POP ESI
004af267  c3                       RET
