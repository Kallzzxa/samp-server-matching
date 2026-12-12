; FUN_00496170 @ 0x00496170, 202 bytes
00496170  6a ff                    PUSH -0x1
00496172  68 4b 1b 4b 00           PUSH 0x4b1b4b
00496177  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0049617d  50                       PUSH EAX
0049617e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00496185  81 ec 18 02 00 00        SUB ESP,0x218
0049618b  56                       PUSH ESI
0049618c  8b f1                    MOV ESI,ECX
0049618e  8d 4c 24 08              LEA ECX,[ESP + 0x8]
00496192  e8 09 77 fb ff           CALL 0x0044d8a0
00496197  8a 84 24 2c 02 00 00     MOV AL,byte ptr [ESP + 0x22c]
0049619e  6a 01                    PUSH 0x1
004961a0  88 46 59                 MOV byte ptr [ESI + 0x59],AL
004961a3  88 44 24 08              MOV byte ptr [ESP + 0x8],AL
004961a7  6a 08                    PUSH 0x8
004961a9  8d 44 24 0c              LEA EAX,[ESP + 0xc]
004961ad  50                       PUSH EAX
004961ae  8d 4c 24 14              LEA ECX,[ESP + 0x14]
004961b2  c7 84 24 30 02 00 00 00 00 00 00 MOV dword ptr [ESP + 0x230],0x0
004961bd  e8 7e 7d fb ff           CALL 0x0044df40
004961c2  6a 02                    PUSH 0x2
004961c4  68 ff ff 00 00           PUSH 0xffff
004961c9  8d 4c 24 10              LEA ECX,[ESP + 0x10]
004961cd  51                       PUSH ECX
004961ce  68 34 ff 4b 00           PUSH 0x4bff34
004961d3  8b ce                    MOV ECX,ESI
004961d5  e8 86 d7 ff ff           CALL 0x00493960
004961da  0f b6 56 59              MOVZX EDX,byte ptr [ESI + 0x59]
004961de  6a 00                    PUSH 0x0
004961e0  52                       PUSH EDX
004961e1  8d 84 24 24 01 00 00     LEA EAX,[ESP + 0x124]
004961e8  68 0c fe 4b 00           PUSH 0x4bfe0c
004961ed  50                       PUSH EAX
004961ee  e8 1d 95 00 00           CALL 0x0049f710
004961f3  83 c4 10                 ADD ESP,0x10
004961f6  8d 8c 24 1c 01 00 00     LEA ECX,[ESP + 0x11c]
004961fd  51                       PUSH ECX
004961fe  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00496204  68 00 fe 4b 00           PUSH 0x4bfe00
00496209  e8 b2 a9 ff ff           CALL 0x00490bc0
0049620e  8d 4c 24 08              LEA ECX,[ESP + 0x8]
00496212  c7 84 24 24 02 00 00 ff ff ff ff MOV dword ptr [ESP + 0x224],0xffffffff
0049621d  e8 8e 77 fb ff           CALL 0x0044d9b0
00496222  8b 8c 24 1c 02 00 00     MOV ECX,dword ptr [ESP + 0x21c]
00496229  5e                       POP ESI
0049622a  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00496231  81 c4 24 02 00 00        ADD ESP,0x224
00496237  c2 04 00                 RET 0x4
