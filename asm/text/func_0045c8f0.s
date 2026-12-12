; FUN_0045c8f0 @ 0x0045c8f0, 32 bytes
0045c8f0  8b 41 08                 MOV EAX,dword ptr [ECX + 0x8]
0045c8f3  85 c0                    TEST EAX,EAX
0045c8f5  75 0e                    JNZ 0x0045c905
0045c8f7  68 54 01 00 00           PUSH 0x154
0045c8fc  e8 f0 49 04 00           CALL 0x004a12f1
0045c901  83 c4 04                 ADD ESP,0x4
0045c904  c3                       RET
0045c905  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
0045c908  8b 44 82 fc              MOV EAX,dword ptr [EDX + EAX*0x4 + -0x4]
0045c90c  ff 49 08                 DEC dword ptr [ECX + 0x8]
0045c90f  c3                       RET
