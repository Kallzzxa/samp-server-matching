; FUN_0041cd60 @ 0x0041cd60, 26 bytes
0041cd60  e8 bb f9 ff ff           CALL 0x0041c720
0041cd65  85 c0                    TEST EAX,EAX
0041cd67  74 10                    JZ 0x0041cd79
0041cd69  50                       PUSH EAX
0041cd6a  33 c0                    XOR EAX,EAX
0041cd6c  33 c9                    XOR ECX,ECX
0041cd6e  ba 78 00 00 00           MOV EDX,0x78
0041cd73  e8 f8 80 ff ff           CALL 0x00414e70
0041cd78  59                       POP ECX
0041cd79  c3                       RET
