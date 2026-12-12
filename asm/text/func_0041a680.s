; FUN_0041a680 @ 0x0041a680, 164 bytes
0041a680  83 ec 08                 SUB ESP,0x8
0041a683  f6 40 03 04              TEST byte ptr [EAX + 0x3],0x4
0041a687  55                       PUSH EBP
0041a688  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0041a68c  56                       PUSH ESI
0041a68d  8b 71 0c                 MOV ESI,dword ptr [ECX + 0xc]
0041a690  74 1f                    JZ 0x0041a6b1
0041a692  85 db                    TEST EBX,EBX
0041a694  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
0041a697  74 02                    JZ 0x0041a69b
0041a699  f7 d9                    NEG ECX
0041a69b  56                       PUSH ESI
0041a69c  8b c5                    MOV EAX,EBP
0041a69e  ba 07 00 00 00           MOV EDX,0x7
0041a6a3  e8 c8 a7 ff ff           CALL 0x00414e70
0041a6a8  83 c4 04                 ADD ESP,0x4
0041a6ab  5e                       POP ESI
0041a6ac  5d                       POP EBP
0041a6ad  83 c4 08                 ADD ESP,0x8
0041a6b0  c3                       RET
0041a6b1  57                       PUSH EDI
0041a6b2  8b 78 04                 MOV EDI,dword ptr [EAX + 0x4]
0041a6b5  8b c3                    MOV EAX,EBX
0041a6b7  8b d7                    MOV EDX,EDI
0041a6b9  e8 52 e4 fe ff           CALL 0x00408b10
0041a6be  85 c0                    TEST EAX,EAX
0041a6c0  8b c7                    MOV EAX,EDI
0041a6c2  74 4f                    JZ 0x0041a713
0041a6c4  8d 54 24 0c              LEA EDX,[ESP + 0xc]
0041a6c8  52                       PUSH EDX
0041a6c9  e8 52 e3 fe ff           CALL 0x00408a20
0041a6ce  83 c4 04                 ADD ESP,0x4
0041a6d1  85 db                    TEST EBX,EBX
0041a6d3  74 17                    JZ 0x0041a6ec
0041a6d5  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0041a6d9  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0041a6dd  f7 d8                    NEG EAX
0041a6df  83 d1 00                 ADC ECX,0x0
0041a6e2  f7 d9                    NEG ECX
0041a6e4  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
0041a6e8  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
0041a6ec  8d 7c 24 0c              LEA EDI,[ESP + 0xc]
0041a6f0  8b c6                    MOV EAX,ESI
0041a6f2  e8 09 b5 ff ff           CALL 0x00415c00
0041a6f7  6a f3                    PUSH -0xd
0041a6f9  50                       PUSH EAX
0041a6fa  6a 08                    PUSH 0x8
0041a6fc  33 c0                    XOR EAX,EAX
0041a6fe  8b cd                    MOV ECX,EBP
0041a700  33 d2                    XOR EDX,EDX
0041a702  8b fe                    MOV EDI,ESI
0041a704  e8 b7 f0 ff ff           CALL 0x004197c0
0041a709  83 c4 0c                 ADD ESP,0xc
0041a70c  5f                       POP EDI
0041a70d  5e                       POP ESI
0041a70e  5d                       POP EBP
0041a70f  83 c4 08                 ADD ESP,0x8
0041a712  c3                       RET
0041a713  55                       PUSH EBP
0041a714  53                       PUSH EBX
0041a715  e8 16 ff ff ff           CALL 0x0041a630
0041a71a  83 c4 08                 ADD ESP,0x8
0041a71d  5f                       POP EDI
0041a71e  5e                       POP ESI
0041a71f  5d                       POP EBP
0041a720  83 c4 08                 ADD ESP,0x8
0041a723  c3                       RET
