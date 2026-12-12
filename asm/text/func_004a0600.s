; FUN_004a0600 @ 0x004a0600, 84 bytes
004a0600  83 3d 0c c9 51 00 00     CMP dword ptr [0x0051c90c],0x0
004a0607  74 32                    JZ 0x004a063b
004a0609  83 ec 08                 SUB ESP,0x8
004a060c  0f ae 5c 24 04           STMXCSR dword ptr [ESP + 0x4]
004a0611  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
004a0615  25 80 1f 00 00           AND EAX,0x1f80
004a061a  3d 80 1f 00 00           CMP EAX,0x1f80
004a061f  75 0f                    JNZ 0x004a0630
004a0621  d9 3c 24                 FNSTCW word ptr [ESP]
004a0624  66 8b 04 24              MOV AX,word ptr [ESP]
004a0628  66 83 e0 7f              AND AX,0x7f
004a062c  66 83 f8 7f              CMP AX,0x7f
004a0630  8d 64 24 08              LEA ESP,[ESP + 0x8]
004a0634  75 05                    JNZ 0x004a063b
004a0636  e9 d5 73 00 00           JMP 0x004a7a10
004a063b  83 ec 14                 SUB ESP,0x14
004a063e  d9 c9                    FXCH
004a0640  dd 1c 24                 FSTP double ptr [ESP]
004a0643  dd 54 24 08              FST double ptr [ESP + 0x8]
004a0647  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
004a064b  e8 0d 00 00 00           CALL 0x004a065d
004a0650  83 c4 14                 ADD ESP,0x14
004a0653  c3                       RET
