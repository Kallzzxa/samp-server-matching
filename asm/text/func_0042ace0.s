; FUN_0042ace0 @ 0x0042ace0, 48 bytes
0042ace0  56                       PUSH ESI
0042ace1  57                       PUSH EDI
0042ace2  8b f8                    MOV EDI,EAX
0042ace4  e8 d7 15 fe ff           CALL 0x0040c2c0
0042ace9  6a 00                    PUSH 0x0
0042aceb  8b c7                    MOV EAX,EDI
0042aced  e8 8e ff ff ff           CALL 0x0042ac80
0042acf2  8b f0                    MOV ESI,EAX
0042acf4  83 c4 04                 ADD ESP,0x4
0042acf7  85 f6                    TEST ESI,ESI
0042acf9  75 09                    JNZ 0x0042ad04
0042acfb  8b c7                    MOV EAX,EDI
0042acfd  e8 ce d4 ff ff           CALL 0x004281d0
0042ad02  8b f0                    MOV ESI,EAX
0042ad04  8b c7                    MOV EAX,EDI
0042ad06  e8 35 16 fe ff           CALL 0x0040c340
0042ad0b  5f                       POP EDI
0042ad0c  8b c6                    MOV EAX,ESI
0042ad0e  5e                       POP ESI
0042ad0f  c3                       RET
