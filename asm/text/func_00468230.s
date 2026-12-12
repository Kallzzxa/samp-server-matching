; FUN_00468230 @ 0x00468230, 151 bytes
00468230  33 c0                    XOR EAX,EAX
00468232  81 ec 90 01 00 00        SUB ESP,0x190
00468238  56                       PUSH ESI
00468239  8b f1                    MOV ESI,ECX
0046823b  57                       PUSH EDI
0046823c  b9 82 1c 00 00           MOV ECX,0x1c82
00468241  8d 7e 08                 LEA EDI,[ESI + 0x8]
00468244  f3 ab                    STOSD.REP ES:EDI
00468246  66 ab                    STOSW ES:EDI
00468248  aa                       STOSB ES:EDI
00468249  33 c0                    XOR EAX,EAX
0046824b  8d 8e 13 72 00 00        LEA ECX,[ESI + 0x7213]
00468251  89 01                    MOV dword ptr [ECX],EAX
00468253  89 41 04                 MOV dword ptr [ECX + 0x4],EAX
00468256  89 41 08                 MOV dword ptr [ECX + 0x8],EAX
00468259  89 41 0c                 MOV dword ptr [ECX + 0xc],EAX
0046825c  89 41 10                 MOV dword ptr [ECX + 0x10],EAX
0046825f  89 41 14                 MOV dword ptr [ECX + 0x14],EAX
00468262  8d 96 2b 72 00 00        LEA EDX,[ESI + 0x722b]
00468268  b9 40 00 00 00           MOV ECX,0x40
0046826d  8b fa                    MOV EDI,EDX
0046826f  f3 ab                    STOSD.REP ES:EDI
00468271  8b 84 24 9c 01 00 00     MOV EAX,dword ptr [ESP + 0x19c]
00468278  85 c0                    TEST EAX,EAX
0046827a  74 18                    JZ 0x00468294
0046827c  c7 86 2c 73 00 00 01 00 00 00 MOV dword ptr [ESI + 0x732c],0x1
00468286  2b d0                    SUB EDX,EAX
00468288  8a 08                    MOV CL,byte ptr [EAX]
0046828a  88 0c 02                 MOV byte ptr [EDX + EAX*0x1],CL
0046828d  40                       INC EAX
0046828e  84 c9                    TEST CL,CL
00468290  75 f6                    JNZ 0x00468288
00468292  eb 0a                    JMP 0x0046829e
00468294  c7 86 2c 73 00 00 00 00 00 00 MOV dword ptr [ESI + 0x732c],0x0
0046829e  8d 54 24 08              LEA EDX,[ESP + 0x8]
004682a2  52                       PUSH EDX
004682a3  68 02 02 00 00           PUSH 0x202
004682a8  c7 46 04 00 00 00 00     MOV dword ptr [ESI + 0x4],0x0
004682af  c7 06 ff ff ff ff        MOV dword ptr [ESI],0xffffffff
004682b5  e8 c8 6e 03 00           CALL 0x0049f182
004682ba  5f                       POP EDI
004682bb  8b c6                    MOV EAX,ESI
004682bd  5e                       POP ESI
004682be  81 c4 90 01 00 00        ADD ESP,0x190
004682c4  c2 04 00                 RET 0x4
