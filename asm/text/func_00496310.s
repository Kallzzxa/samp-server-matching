; FUN_00496310 @ 0x00496310, 213 bytes
00496310  6a ff                    PUSH -0x1
00496312  68 8b 1b 4b 00           PUSH 0x4b1b8b
00496317  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0049631d  50                       PUSH EAX
0049631e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00496325  81 ec 98 01 00 00        SUB ESP,0x198
0049632b  8b 84 24 a8 01 00 00     MOV EAX,dword ptr [ESP + 0x1a8]
00496332  56                       PUSH ESI
00496333  8b f1                    MOV ESI,ECX
00496335  8d 8c 24 88 00 00 00     LEA ECX,[ESP + 0x88]
0049633c  89 46 62                 MOV dword ptr [ESI + 0x62],EAX
0049633f  e8 5c 75 fb ff           CALL 0x0044d8a0
00496344  8b 4e 62                 MOV ECX,dword ptr [ESI + 0x62]
00496347  6a 01                    PUSH 0x1
00496349  6a 20                    PUSH 0x20
0049634b  8d 54 24 0c              LEA EDX,[ESP + 0xc]
0049634f  89 4c 24 0c              MOV dword ptr [ESP + 0xc],ECX
00496353  52                       PUSH EDX
00496354  8d 8c 24 94 00 00 00     LEA ECX,[ESP + 0x94]
0049635b  c7 84 24 b0 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x1b0],0x0
00496366  e8 d5 7b fb ff           CALL 0x0044df40
0049636b  d9 46 62                 FLD float ptr [ESI + 0x62]
0049636e  83 ec 08                 SUB ESP,0x8
00496371  dd 1c 24                 FSTP double ptr [ESP]
00496374  8d 44 24 10              LEA EAX,[ESP + 0x10]
00496378  68 20 f4 4b 00           PUSH 0x4bf420
0049637d  50                       PUSH EAX
0049637e  e8 8d 93 00 00           CALL 0x0049f710
00496383  83 c4 10                 ADD ESP,0x10
00496386  8d 4c 24 08              LEA ECX,[ESP + 0x8]
0049638a  51                       PUSH ECX
0049638b  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00496391  68 80 f8 4b 00           PUSH 0x4bf880
00496396  e8 25 a8 ff ff           CALL 0x00490bc0
0049639b  6a 02                    PUSH 0x2
0049639d  68 ff ff 00 00           PUSH 0xffff
004963a2  8d 94 24 90 00 00 00     LEA EDX,[ESP + 0x90]
004963a9  52                       PUSH EDX
004963aa  68 38 ff 4b 00           PUSH 0x4bff38
004963af  8b ce                    MOV ECX,ESI
004963b1  e8 aa d5 ff ff           CALL 0x00493960
004963b6  8d 8c 24 88 00 00 00     LEA ECX,[ESP + 0x88]
004963bd  c7 84 24 a4 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x1a4],0xffffffff
004963c8  e8 e3 75 fb ff           CALL 0x0044d9b0
004963cd  8b 8c 24 9c 01 00 00     MOV ECX,dword ptr [ESP + 0x19c]
004963d4  5e                       POP ESI
004963d5  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
004963dc  81 c4 a4 01 00 00        ADD ESP,0x1a4
004963e2  c2 04 00                 RET 0x4
