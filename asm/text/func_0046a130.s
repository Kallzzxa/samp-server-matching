; FUN_0046a130 @ 0x0046a130, 101 bytes
0046a130  6a ff                    PUSH -0x1
0046a132  68 b8 15 4b 00           PUSH 0x4b15b8
0046a137  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0046a13d  50                       PUSH EAX
0046a13e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0046a145  51                       PUSH ECX
0046a146  56                       PUSH ESI
0046a147  57                       PUSH EDI
0046a148  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
0046a14c  8b f1                    MOV ESI,ECX
0046a14e  57                       PUSH EDI
0046a14f  89 74 24 0c              MOV dword ptr [ESP + 0xc],ESI
0046a153  e8 79 82 03 00           CALL 0x004a23d1
0046a158  33 c0                    XOR EAX,EAX
0046a15a  6a ff                    PUSH -0x1
0046a15c  8d 4e 0c                 LEA ECX,[ESI + 0xc]
0046a15f  c7 06 4c 53 4c 00        MOV dword ptr [ESI],0x4c534c
0046a165  50                       PUSH EAX
0046a166  83 c7 0c                 ADD EDI,0xc
0046a169  c7 41 18 0f 00 00 00     MOV dword ptr [ECX + 0x18],0xf
0046a170  89 41 14                 MOV dword ptr [ECX + 0x14],EAX
0046a173  57                       PUSH EDI
0046a174  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0046a178  88 41 04                 MOV byte ptr [ECX + 0x4],AL
0046a17b  e8 c0 fb ff ff           CALL 0x00469d40
0046a180  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0046a184  5f                       POP EDI
0046a185  8b c6                    MOV EAX,ESI
0046a187  5e                       POP ESI
0046a188  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0046a18f  83 c4 10                 ADD ESP,0x10
0046a192  c2 04 00                 RET 0x4
