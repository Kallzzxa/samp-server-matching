; FUN_0040b6c0 @ 0x0040b6c0, 68 bytes
0040b6c0  0f b6 47 0e              MOVZX EAX,byte ptr [EDI + 0xe]
0040b6c4  3b c3                    CMP EAX,EBX
0040b6c6  7c 03                    JL 0x0040b6cb
0040b6c8  33 c0                    XOR EAX,EAX
0040b6ca  c3                       RET
0040b6cb  56                       PUSH ESI
0040b6cc  8d 64 24 00              LEA ESP,[ESP]
0040b6d0  8b 47 38                 MOV EAX,dword ptr [EDI + 0x38]
0040b6d3  8b d3                    MOV EDX,EBX
0040b6d5  e8 76 c4 ff ff           CALL 0x00407b50
0040b6da  8b f0                    MOV ESI,EAX
0040b6dc  83 fe 05                 CMP ESI,0x5
0040b6df  75 18                    JNZ 0x0040b6f9
0040b6e1  8b 8f 98 00 00 00        MOV ECX,dword ptr [EDI + 0x98]
0040b6e7  51                       PUSH ECX
0040b6e8  ff 97 94 00 00 00        CALL dword ptr [EDI + 0x94]
0040b6ee  83 c4 04                 ADD ESP,0x4
0040b6f1  85 c0                    TEST EAX,EAX
0040b6f3  75 db                    JNZ 0x0040b6d0
0040b6f5  8b c6                    MOV EAX,ESI
0040b6f7  5e                       POP ESI
0040b6f8  c3                       RET
0040b6f9  85 f6                    TEST ESI,ESI
0040b6fb  75 03                    JNZ 0x0040b700
0040b6fd  88 5f 0e                 MOV byte ptr [EDI + 0xe],BL
0040b700  8b c6                    MOV EAX,ESI
0040b702  5e                       POP ESI
0040b703  c3                       RET
