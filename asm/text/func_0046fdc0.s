; FUN_0046fdc0 @ 0x0046fdc0, 34 bytes
0046fdc0  0f b7 54 24 04           MOVZX EDX,word ptr [ESP + 0x4]
0046fdc5  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0046fdc9  6b d2 19                 IMUL EDX,EDX,0x19
0046fdcc  2b d0                    SUB EDX,EAX
0046fdce  8d 94 0a 24 6d 02 00     LEA EDX,[EDX + ECX*0x1 + 0x26d24]
0046fdd5  8a 08                    MOV CL,byte ptr [EAX]
0046fdd7  88 0c 02                 MOV byte ptr [EDX + EAX*0x1],CL
0046fdda  40                       INC EAX
0046fddb  84 c9                    TEST CL,CL
0046fddd  75 f6                    JNZ 0x0046fdd5
0046fddf  c2 08 00                 RET 0x8
