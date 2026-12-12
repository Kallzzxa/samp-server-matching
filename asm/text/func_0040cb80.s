; FUN_0040cb80 @ 0x0040cb80, 43 bytes
0040cb80  56                       PUSH ESI
0040cb81  57                       PUSH EDI
0040cb82  8b f8                    MOV EDI,EAX
0040cb84  8b 77 04                 MOV ESI,dword ptr [EDI + 0x4]
0040cb87  e8 34 f7 ff ff           CALL 0x0040c2c0
0040cb8c  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0040cb90  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0040cb94  50                       PUSH EAX
0040cb95  8b 06                    MOV EAX,dword ptr [ESI]
0040cb97  e8 44 ea ff ff           CALL 0x0040b5e0
0040cb9c  83 c4 04                 ADD ESP,0x4
0040cb9f  8b c7                    MOV EAX,EDI
0040cba1  e8 9a f7 ff ff           CALL 0x0040c340
0040cba6  5f                       POP EDI
0040cba7  33 c0                    XOR EAX,EAX
0040cba9  5e                       POP ESI
0040cbaa  c3                       RET
