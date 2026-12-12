; FUN_0040b720 @ 0x0040b720, 36 bytes
0040b720  8a 46 08                 MOV AL,byte ptr [ESI + 0x8]
0040b723  84 c0                    TEST AL,AL
0040b725  75 11                    JNZ 0x0040b738
0040b727  8b 46 3c                 MOV EAX,dword ptr [ESI + 0x3c]
0040b72a  ba 02 00 00 00           MOV EDX,0x2
0040b72f  e8 fc c3 ff ff           CALL 0x00407b30
0040b734  85 c0                    TEST EAX,EAX
0040b736  75 0b                    JNZ 0x0040b743
0040b738  8d 56 50                 LEA EDX,[ESI + 0x50]
0040b73b  8b 46 3c                 MOV EAX,dword ptr [ESI + 0x3c]
0040b73e  e9 fd c3 ff ff           JMP 0x00407b40
0040b743  c3                       RET
