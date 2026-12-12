; FUN_0045c8b0 @ 0x0045c8b0, 49 bytes
0045c8b0  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
0045c8b3  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0045c8b7  3b d0                    CMP EDX,EAX
0045c8b9  73 23                    JNC 0x0045c8de
0045c8bb  56                       PUSH ESI
0045c8bc  2b c2                    SUB EAX,EDX
0045c8be  57                       PUSH EDI
0045c8bf  8d 79 04                 LEA EDI,[ECX + 0x4]
0045c8c2  8b f0                    MOV ESI,EAX
0045c8c4  68 54 01 00 00           PUSH 0x154
0045c8c9  e8 23 4a 04 00           CALL 0x004a12f1
0045c8ce  83 c4 04                 ADD ESP,0x4
0045c8d1  50                       PUSH EAX
0045c8d2  8b cf                    MOV ECX,EDI
0045c8d4  e8 17 ed ff ff           CALL 0x0045b5f0
0045c8d9  4e                       DEC ESI
0045c8da  75 e8                    JNZ 0x0045c8c4
0045c8dc  5f                       POP EDI
0045c8dd  5e                       POP ESI
0045c8de  c2 04 00                 RET 0x4
