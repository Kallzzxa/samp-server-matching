; FUN_0040cbb0 @ 0x0040cbb0, 33 bytes
0040cbb0  56                       PUSH ESI
0040cbb1  57                       PUSH EDI
0040cbb2  8b f8                    MOV EDI,EAX
0040cbb4  8b 77 04                 MOV ESI,dword ptr [EDI + 0x4]
0040cbb7  e8 04 f7 ff ff           CALL 0x0040c2c0
0040cbbc  8b 06                    MOV EAX,dword ptr [ESI]
0040cbbe  e8 cd ed ff ff           CALL 0x0040b990
0040cbc3  8b f0                    MOV ESI,EAX
0040cbc5  8b c7                    MOV EAX,EDI
0040cbc7  e8 74 f7 ff ff           CALL 0x0040c340
0040cbcc  5f                       POP EDI
0040cbcd  8b c6                    MOV EAX,ESI
0040cbcf  5e                       POP ESI
0040cbd0  c3                       RET
