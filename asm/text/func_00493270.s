; FUN_00493270 @ 0x00493270, 158 bytes
00493270  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00493276  6a ff                    PUSH -0x1
00493278  68 3b 1a 4b 00           PUSH 0x4b1a3b
0049327d  50                       PUSH EAX
0049327e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00493285  81 ec 18 01 00 00        SUB ESP,0x118
0049328b  56                       PUSH ESI
0049328c  57                       PUSH EDI
0049328d  8b bc 24 30 01 00 00     MOV EDI,dword ptr [ESP + 0x130]
00493294  66 81 ff e8 03           CMP DI,0x3e8
00493299  8b f1                    MOV ESI,ECX
0049329b  73 58                    JNC 0x004932f5
0049329d  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
004932a1  e8 fa a5 fb ff           CALL 0x0044d8a0
004932a6  8a 06                    MOV AL,byte ptr [ESI]
004932a8  6a 01                    PUSH 0x1
004932aa  6a 08                    PUSH 0x8
004932ac  8d 4c 24 10              LEA ECX,[ESP + 0x10]
004932b0  51                       PUSH ECX
004932b1  8d 4c 24 18              LEA ECX,[ESP + 0x18]
004932b5  c7 84 24 34 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x134],0x0
004932c0  88 44 24 14              MOV byte ptr [ESP + 0x14],AL
004932c4  e8 77 ac fb ff           CALL 0x0044df40
004932c9  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
004932cf  6a 02                    PUSH 0x2
004932d1  57                       PUSH EDI
004932d2  8d 54 24 14              LEA EDX,[ESP + 0x14]
004932d6  52                       PUSH EDX
004932d7  68 c0 f9 4b 00           PUSH 0x4bf9c0
004932dc  e8 2f 09 00 00           CALL 0x00493c10
004932e1  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
004932e5  c7 84 24 28 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x128],0xffffffff
004932f0  e8 bb a6 fb ff           CALL 0x0044d9b0
004932f5  8b 8c 24 20 01 00 00     MOV ECX,dword ptr [ESP + 0x120]
004932fc  5f                       POP EDI
004932fd  5e                       POP ESI
004932fe  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00493305  81 c4 24 01 00 00        ADD ESP,0x124
0049330b  c2 04 00                 RET 0x4
