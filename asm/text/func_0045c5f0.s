; FUN_0045c5f0 @ 0x0045c5f0, 35 bytes
0045c5f0  56                       PUSH ESI
0045c5f1  33 f6                    XOR ESI,ESI
0045c5f3  e8 98 f2 ff ff           CALL 0x0045b890
0045c5f8  85 c0                    TEST EAX,EAX
0045c5fa  74 13                    JZ 0x0045c60f
0045c5fc  8d 64 24 00              LEA ESP,[ESP]
0045c600  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
0045c603  8b 80 c8 00 00 00        MOV EAX,dword ptr [EAX + 0xc8]
0045c609  03 f2                    ADD ESI,EDX
0045c60b  85 c0                    TEST EAX,EAX
0045c60d  75 f1                    JNZ 0x0045c600
0045c60f  8b c6                    MOV EAX,ESI
0045c611  5e                       POP ESI
0045c612  c3                       RET
