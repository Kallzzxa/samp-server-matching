; FUN_0041af50 @ 0x0041af50, 55 bytes
0041af50  8b 11                    MOV EDX,dword ptr [ECX]
0041af52  56                       PUSH ESI
0041af53  8b b1 00 02 00 00        MOV ESI,dword ptr [ECX + 0x200]
0041af59  85 f6                    TEST ESI,ESI
0041af5b  74 1e                    JZ 0x0041af7b
0041af5d  53                       PUSH EBX
0041af5e  8a 99 14 02 00 00        MOV BL,byte ptr [ECX + 0x214]
0041af64  84 db                    TEST BL,BL
0041af66  5b                       POP EBX
0041af67  75 12                    JNZ 0x0041af7b
0041af69  8b 4e 2c                 MOV ECX,dword ptr [ESI + 0x2c]
0041af6c  51                       PUSH ECX
0041af6d  52                       PUSH EDX
0041af6e  e8 5d f1 ff ff           CALL 0x0041a0d0
0041af73  83 c4 08                 ADD ESP,0x8
0041af76  89 46 2c                 MOV dword ptr [ESI + 0x2c],EAX
0041af79  5e                       POP ESI
0041af7a  c3                       RET
0041af7b  50                       PUSH EAX
0041af7c  52                       PUSH EDX
0041af7d  e8 4e a9 ff ff           CALL 0x004158d0
0041af82  83 c4 08                 ADD ESP,0x8
0041af85  5e                       POP ESI
0041af86  c3                       RET
