; FUN_0040c560 @ 0x0040c560, 89 bytes
0040c560  8a 41 09                 MOV AL,byte ptr [ECX + 0x9]
0040c563  84 c0                    TEST AL,AL
0040c565  56                       PUSH ESI
0040c566  8b 71 04                 MOV ESI,dword ptr [ECX + 0x4]
0040c569  75 04                    JNZ 0x0040c56f
0040c56b  33 c0                    XOR EAX,EAX
0040c56d  5e                       POP ESI
0040c56e  c3                       RET
0040c56f  39 4e 48                 CMP dword ptr [ESI + 0x48],ECX
0040c572  74 0e                    JZ 0x0040c582
0040c574  8a 46 4c                 MOV AL,byte ptr [ESI + 0x4c]
0040c577  84 c0                    TEST AL,AL
0040c579  74 07                    JZ 0x0040c582
0040c57b  b8 06 01 00 00           MOV EAX,0x106
0040c580  5e                       POP ESI
0040c581  c3                       RET
0040c582  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
0040c585  85 c0                    TEST EAX,EAX
0040c587  74 1c                    JZ 0x0040c5a5
0040c589  8d a4 24 00 00 00 00     LEA ESP,[ESP]
0040c590  39 08                    CMP dword ptr [EAX],ECX
0040c592  74 0a                    JZ 0x0040c59e
0040c594  39 78 04                 CMP dword ptr [EAX + 0x4],EDI
0040c597  75 05                    JNZ 0x0040c59e
0040c599  38 50 08                 CMP byte ptr [EAX + 0x8],DL
0040c59c  75 0b                    JNZ 0x0040c5a9
0040c59e  8b 40 0c                 MOV EAX,dword ptr [EAX + 0xc]
0040c5a1  85 c0                    TEST EAX,EAX
0040c5a3  75 eb                    JNZ 0x0040c590
0040c5a5  33 c0                    XOR EAX,EAX
0040c5a7  5e                       POP ESI
0040c5a8  c3                       RET
0040c5a9  80 fa 02                 CMP DL,0x2
0040c5ac  75 04                    JNZ 0x0040c5b2
0040c5ae  c6 46 4d 01              MOV byte ptr [ESI + 0x4d],0x1
0040c5b2  b8 06 01 00 00           MOV EAX,0x106
0040c5b7  5e                       POP ESI
0040c5b8  c3                       RET
