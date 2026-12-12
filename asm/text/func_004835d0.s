; FUN_004835d0 @ 0x004835d0, 40 bytes
004835d0  66 8b 44 24 04           MOV AX,word ptr [ESP + 0x4]
004835d5  66 3d 00 04              CMP AX,0x400
004835d9  73 09                    JNC 0x004835e4
004835db  0f b7 c0                 MOVZX EAX,AX
004835de  83 3c 81 00              CMP dword ptr [ECX + EAX*0x4],0x0
004835e2  75 07                    JNZ 0x004835eb
004835e4  66 0d ff ff              OR AX,0xffff
004835e8  c2 04 00                 RET 0x4
004835eb  83 c0 7d                 ADD EAX,0x7d
004835ee  6b c0 21                 IMUL EAX,EAX,0x21
004835f1  66 8b 04 08              MOV AX,word ptr [EAX + ECX*0x1]
004835f5  c2 04 00                 RET 0x4
