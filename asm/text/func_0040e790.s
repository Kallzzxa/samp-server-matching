; FUN_0040e790 @ 0x0040e790, 45 bytes
0040e790  8a 01                    MOV AL,byte ptr [ECX]
0040e792  3c 9d                    CMP AL,0x9d
0040e794  74 04                    JZ 0x0040e79a
0040e796  3c 9c                    CMP AL,0x9c
0040e798  75 05                    JNZ 0x0040e79f
0040e79a  8b 49 08                 MOV ECX,dword ptr [ECX + 0x8]
0040e79d  eb f1                    JMP 0x0040e790
0040e79f  8a 01                    MOV AL,byte ptr [ECX]
0040e7a1  3c 84                    CMP AL,0x84
0040e7a3  75 03                    JNZ 0x0040e7a8
0040e7a5  8a 41 23                 MOV AL,byte ptr [ECX + 0x23]
0040e7a8  3c 5e                    CMP AL,0x5e
0040e7aa  74 0e                    JZ 0x0040e7ba
0040e7ac  3c 80                    CMP AL,0x80
0040e7ae  76 04                    JBE 0x0040e7b4
0040e7b0  3c 83                    CMP AL,0x83
0040e7b2  76 06                    JBE 0x0040e7ba
0040e7b4  b8 01 00 00 00           MOV EAX,0x1
0040e7b9  c3                       RET
0040e7ba  33 c0                    XOR EAX,EAX
0040e7bc  c3                       RET
