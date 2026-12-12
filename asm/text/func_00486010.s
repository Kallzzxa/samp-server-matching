; FUN_00486010 @ 0x00486010, 284 bytes
00486010  6a ff                    PUSH -0x1
00486012  68 3b 18 4b 00           PUSH 0x4b183b
00486017  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0048601d  50                       PUSH EAX
0048601e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00486025  81 ec 18 01 00 00        SUB ESP,0x118
0048602b  56                       PUSH ESI
0048602c  8b f1                    MOV ESI,ECX
0048602e  57                       PUSH EDI
0048602f  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
00486033  e8 68 78 fc ff           CALL 0x0044d8a0
00486038  8b bc 24 30 01 00 00     MOV EDI,dword ptr [ESP + 0x130]
0048603f  83 ff 0b                 CMP EDI,0xb
00486042  c7 84 24 28 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x128],0x0
0048604d  0f 8d ac 00 00 00        JGE 0x004860ff
00486053  53                       PUSH EBX
00486054  8b 9c 24 38 01 00 00     MOV EBX,dword ptr [ESP + 0x138]
0048605b  33 c0                    XOR EAX,EAX
0048605d  66 89 9c 7e cf 2f 00 00  MOV word ptr [ESI + EDI*0x2 + 0x2fcf],BX
00486065  66 8b 86 53 2d 00 00     MOV AX,word ptr [ESI + 0x2d53]
0048606c  6a 01                    PUSH 0x1
0048606e  6a 10                    PUSH 0x10
00486070  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00486074  51                       PUSH ECX
00486075  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00486079  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0048607d  e8 be 7e fc ff           CALL 0x0044df40
00486082  6a 01                    PUSH 0x1
00486084  6a 20                    PUSH 0x20
00486086  8d 54 24 14              LEA EDX,[ESP + 0x14]
0048608a  52                       PUSH EDX
0048608b  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0048608f  89 7c 24 18              MOV dword ptr [ESP + 0x18],EDI
00486093  e8 a8 7e fc ff           CALL 0x0044df40
00486098  6a 01                    PUSH 0x1
0048609a  6a 10                    PUSH 0x10
0048609c  8d 44 24 14              LEA EAX,[ESP + 0x14]
004860a0  50                       PUSH EAX
004860a1  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
004860a5  89 5c 24 18              MOV dword ptr [ESP + 0x18],EBX
004860a9  e8 92 7e fc ff           CALL 0x0044df40
004860ae  33 c9                    XOR ECX,ECX
004860b0  66 8b 8e 53 2d 00 00     MOV CX,word ptr [ESI + 0x2d53]
004860b7  6a 02                    PUSH 0x2
004860b9  8d 54 24 14              LEA EDX,[ESP + 0x14]
004860bd  51                       PUSH ECX
004860be  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
004860c4  52                       PUSH EDX
004860c5  68 70 ef 4b 00           PUSH 0x4bef70
004860ca  e8 41 db 00 00           CALL 0x00493c10
004860cf  8a 86 95 2f 00 00        MOV AL,byte ptr [ESI + 0x2f95]
004860d5  84 c0                    TEST AL,AL
004860d7  5b                       POP EBX
004860d8  74 25                    JZ 0x004860ff
004860da  3c 09                    CMP AL,0x9
004860dc  74 21                    JZ 0x004860ff
004860de  33 c0                    XOR EAX,EAX
004860e0  66 8b 86 53 2d 00 00     MOV AX,word ptr [ESI + 0x2d53]
004860e7  6a 02                    PUSH 0x2
004860e9  8d 4c 24 10              LEA ECX,[ESP + 0x10]
004860ed  50                       PUSH EAX
004860ee  51                       PUSH ECX
004860ef  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
004860f5  68 70 ef 4b 00           PUSH 0x4bef70
004860fa  e8 41 d9 00 00           CALL 0x00493a40
004860ff  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
00486103  c7 84 24 28 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x128],0xffffffff
0048610e  e8 9d 78 fc ff           CALL 0x0044d9b0
00486113  8b 8c 24 20 01 00 00     MOV ECX,dword ptr [ESP + 0x120]
0048611a  5f                       POP EDI
0048611b  5e                       POP ESI
0048611c  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00486123  81 c4 24 01 00 00        ADD ESP,0x124
00486129  c2 08 00                 RET 0x8
