; FUN_0040b5a0 @ 0x0040b5a0, 47 bytes
0040b5a0  8a 46 0b                 MOV AL,byte ptr [ESI + 0xb]
0040b5a3  84 c0                    TEST AL,AL
0040b5a5  75 0b                    JNZ 0x0040b5b2
0040b5a7  8b 4e 38                 MOV ECX,dword ptr [ESI + 0x38]
0040b5aa  e8 e1 c5 ff ff           CALL 0x00407b90
0040b5af  89 46 78                 MOV dword ptr [ESI + 0x78],EAX
0040b5b2  83 7e 78 20              CMP dword ptr [ESI + 0x78],0x20
0040b5b6  73 07                    JNC 0x0040b5bf
0040b5b8  c7 46 78 00 02 00 00     MOV dword ptr [ESI + 0x78],0x200
0040b5bf  8b 4e 78                 MOV ECX,dword ptr [ESI + 0x78]
0040b5c2  b8 00 00 01 00           MOV EAX,0x10000
0040b5c7  3b c8                    CMP ECX,EAX
0040b5c9  76 03                    JBE 0x0040b5ce
0040b5cb  89 46 78                 MOV dword ptr [ESI + 0x78],EAX
0040b5ce  c3                       RET
