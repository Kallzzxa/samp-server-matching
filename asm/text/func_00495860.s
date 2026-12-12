; FUN_00495860 @ 0x00495860, 220 bytes
00495860  6a ff                    PUSH -0x1
00495862  68 8b 1b 4b 00           PUSH 0x4b1b8b
00495867  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0049586d  50                       PUSH EAX
0049586e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00495875  81 ec 20 01 00 00        SUB ESP,0x120
0049587b  56                       PUSH ESI
0049587c  57                       PUSH EDI
0049587d  8b bc 24 38 01 00 00     MOV EDI,dword ptr [ESP + 0x138]
00495884  8b 47 08                 MOV EAX,dword ptr [EDI + 0x8]
00495887  6a 00                    PUSH 0x0
00495889  8b f1                    MOV ESI,ECX
0049588b  8b 4f 10                 MOV ECX,dword ptr [EDI + 0x10]
0049588e  50                       PUSH EAX
0049588f  51                       PUSH ECX
00495890  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00495894  e8 97 80 fb ff           CALL 0x0044d930
00495899  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
0049589c  66 8b 3f                 MOV DI,word ptr [EDI]
0049589f  6a 01                    PUSH 0x1
004958a1  6a 08                    PUSH 0x8
004958a3  8d 54 24 13              LEA EDX,[ESP + 0x13]
004958a7  52                       PUSH EDX
004958a8  8d 4c 24 20              LEA ECX,[ESP + 0x20]
004958ac  c7 84 24 3c 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x13c],0x0
004958b7  e8 b4 81 fb ff           CALL 0x0044da70
004958bc  6a 01                    PUSH 0x1
004958be  6a 20                    PUSH 0x20
004958c0  8d 44 24 14              LEA EAX,[ESP + 0x14]
004958c4  50                       PUSH EAX
004958c5  8d 4c 24 20              LEA ECX,[ESP + 0x20]
004958c9  e8 a2 81 fb ff           CALL 0x0044da70
004958ce  6a 01                    PUSH 0x1
004958d0  6a 20                    PUSH 0x20
004958d2  8d 4c 24 18              LEA ECX,[ESP + 0x18]
004958d6  51                       PUSH ECX
004958d7  8d 4c 24 20              LEA ECX,[ESP + 0x20]
004958db  e8 90 81 fb ff           CALL 0x0044da70
004958e0  85 f6                    TEST ESI,ESI
004958e2  74 2b                    JZ 0x0049590f
004958e4  66 81 ff e8 03           CMP DI,0x3e8
004958e9  73 24                    JNC 0x0049590f
004958eb  0f b7 c7                 MOVZX EAX,DI
004958ee  8b 8c 86 e4 4d 02 00     MOV ECX,dword ptr [ESI + EAX*0x4 + 0x24de4]
004958f5  85 c9                    TEST ECX,ECX
004958f7  74 16                    JZ 0x0049590f
004958f9  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
004958fd  89 94 86 34 23 00 00     MOV dword ptr [ESI + EAX*0x4 + 0x2334],EDX
00495904  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00495908  89 8c 86 d4 32 00 00     MOV dword ptr [ESI + EAX*0x4 + 0x32d4],ECX
0049590f  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00495913  c7 84 24 30 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x130],0xffffffff
0049591e  e8 8d 80 fb ff           CALL 0x0044d9b0
00495923  8b 8c 24 28 01 00 00     MOV ECX,dword ptr [ESP + 0x128]
0049592a  5f                       POP EDI
0049592b  5e                       POP ESI
0049592c  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00495933  81 c4 2c 01 00 00        ADD ESP,0x12c
00495939  c2 04 00                 RET 0x4
