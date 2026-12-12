; FUN_004514a0 @ 0x004514a0, 40 bytes
004514a0  56                       PUSH ESI
004514a1  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
004514a5  57                       PUSH EDI
004514a6  33 d2                    XOR EDX,EDX
004514a8  b9 0f 00 00 00           MOV ECX,0xf
004514ad  8d 49 00                 LEA ECX,[ECX]
004514b0  8b 04 8e                 MOV EAX,dword ptr [ESI + ECX*0x4]
004514b3  8b f8                    MOV EDI,EAX
004514b5  d1 ef                    SHR EDI,0x1
004514b7  0b fa                    OR EDI,EDX
004514b9  c1 e0 1f                 SHL EAX,0x1f
004514bc  49                       DEC ECX
004514bd  89 7c 8e 04              MOV dword ptr [ESI + ECX*0x4 + 0x4],EDI
004514c1  8b d0                    MOV EDX,EAX
004514c3  79 eb                    JNS 0x004514b0
004514c5  5f                       POP EDI
004514c6  5e                       POP ESI
004514c7  c3                       RET
