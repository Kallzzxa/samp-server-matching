; FUN_00496240 @ 0x00496240, 206 bytes
00496240  6a ff                    PUSH -0x1
00496242  68 8b 1b 4b 00           PUSH 0x4b1b8b
00496247  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0049624d  50                       PUSH EAX
0049624e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00496255  81 ec 98 01 00 00        SUB ESP,0x198
0049625b  56                       PUSH ESI
0049625c  8b f1                    MOV ESI,ECX
0049625e  8d 8c 24 88 00 00 00     LEA ECX,[ESP + 0x88]
00496265  e8 36 76 fb ff           CALL 0x0044d8a0
0049626a  8a 84 24 ac 01 00 00     MOV AL,byte ptr [ESP + 0x1ac]
00496271  6a 01                    PUSH 0x1
00496273  88 46 5d                 MOV byte ptr [ESI + 0x5d],AL
00496276  88 44 24 08              MOV byte ptr [ESP + 0x8],AL
0049627a  6a 08                    PUSH 0x8
0049627c  8d 44 24 0c              LEA EAX,[ESP + 0xc]
00496280  50                       PUSH EAX
00496281  8d 8c 24 94 00 00 00     LEA ECX,[ESP + 0x94]
00496288  c7 84 24 b0 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x1b0],0x0
00496293  e8 a8 7c fb ff           CALL 0x0044df40
00496298  6a 02                    PUSH 0x2
0049629a  68 ff ff 00 00           PUSH 0xffff
0049629f  8d 8c 24 90 00 00 00     LEA ECX,[ESP + 0x90]
004962a6  51                       PUSH ECX
004962a7  68 3c e9 4b 00           PUSH 0x4be93c
004962ac  8b ce                    MOV ECX,ESI
004962ae  e8 ad d6 ff ff           CALL 0x00493960
004962b3  0f b6 56 5d              MOVZX EDX,byte ptr [ESI + 0x5d]
004962b7  52                       PUSH EDX
004962b8  8d 44 24 0c              LEA EAX,[ESP + 0xc]
004962bc  68 a4 6d 4b 00           PUSH 0x4b6da4
004962c1  50                       PUSH EAX
004962c2  e8 49 94 00 00           CALL 0x0049f710
004962c7  83 c4 0c                 ADD ESP,0xc
004962ca  8d 4c 24 08              LEA ECX,[ESP + 0x8]
004962ce  51                       PUSH ECX
004962cf  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
004962d5  68 74 f8 4b 00           PUSH 0x4bf874
004962da  e8 e1 a8 ff ff           CALL 0x00490bc0
004962df  8d 8c 24 88 00 00 00     LEA ECX,[ESP + 0x88]
004962e6  c7 84 24 a4 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x1a4],0xffffffff
004962f1  e8 ba 76 fb ff           CALL 0x0044d9b0
004962f6  8b 8c 24 9c 01 00 00     MOV ECX,dword ptr [ESP + 0x19c]
004962fd  5e                       POP ESI
004962fe  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00496305  81 c4 a4 01 00 00        ADD ESP,0x1a4
0049630b  c2 04 00                 RET 0x4
