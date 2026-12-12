; FUN_0045c960 @ 0x0045c960, 45 bytes
0045c960  8b 41 08                 MOV EAX,dword ptr [ECX + 0x8]
0045c963  85 c0                    TEST EAX,EAX
0045c965  76 25                    JBE 0x0045c98c
0045c967  8b 01                    MOV EAX,dword ptr [ECX]
0045c969  85 c0                    TEST EAX,EAX
0045c96b  74 1f                    JZ 0x0045c98c
0045c96d  8b 48 fc                 MOV ECX,dword ptr [EAX + -0x4]
0045c970  56                       PUSH ESI
0045c971  8d 70 fc                 LEA ESI,[EAX + -0x4]
0045c974  68 b0 e1 44 00           PUSH 0x44e1b0
0045c979  51                       PUSH ECX
0045c97a  6a 04                    PUSH 0x4
0045c97c  50                       PUSH EAX
0045c97d  e8 26 4f 04 00           CALL 0x004a18a8
0045c982  56                       PUSH ESI
0045c983  e8 e0 49 04 00           CALL 0x004a1368
0045c988  83 c4 04                 ADD ESP,0x4
0045c98b  5e                       POP ESI
0045c98c  c3                       RET
