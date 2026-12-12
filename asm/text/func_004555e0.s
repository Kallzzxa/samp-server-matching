; FUN_004555e0 @ 0x004555e0, 131 bytes
004555e0  56                       PUSH ESI
004555e1  8b f1                    MOV ESI,ECX
004555e3  8d 86 34 02 00 00        LEA EAX,[ESI + 0x234]
004555e9  50                       PUSH EAX
004555ea  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
004555ee  e8 cd 98 ff ff           CALL 0x0044eec0
004555f3  84 c0                    TEST AL,AL
004555f5  74 27                    JZ 0x0045561e
004555f7  83 c6 0c                 ADD ESI,0xc
004555fa  8b ce                    MOV ECX,ESI
004555fc  e8 cf 83 ff ff           CALL 0x0044d9d0
00455601  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00455605  85 c0                    TEST EAX,EAX
00455607  74 56                    JZ 0x0045565f
00455609  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0045560d  85 c9                    TEST ECX,ECX
0045560f  7e 4e                    JLE 0x0045565f
00455611  51                       PUSH ECX
00455612  50                       PUSH EAX
00455613  8b ce                    MOV ECX,ESI
00455615  e8 d6 89 ff ff           CALL 0x0044dff0
0045561a  5e                       POP ESI
0045561b  c2 10 00                 RET 0x10
0045561e  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
00455622  66 8b 44 24 0c           MOV AX,word ptr [ESP + 0xc]
00455627  6a 01                    PUSH 0x1
00455629  6a 00                    PUSH 0x0
0045562b  83 ec 08                 SUB ESP,0x8
0045562e  8b cc                    MOV ECX,ESP
00455630  89 11                    MOV dword ptr [ECX],EDX
00455632  66 89 41 04              MOV word ptr [ECX + 0x4],AX
00455636  8b ce                    MOV ECX,ESI
00455638  e8 13 e3 ff ff           CALL 0x00453950
0045563d  85 c0                    TEST EAX,EAX
0045563f  74 1e                    JZ 0x0045565f
00455641  8d b0 84 07 00 00        LEA ESI,[EAX + 0x784]
00455647  8b ce                    MOV ECX,ESI
00455649  e8 82 83 ff ff           CALL 0x0044d9d0
0045564e  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00455652  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00455656  51                       PUSH ECX
00455657  52                       PUSH EDX
00455658  8b ce                    MOV ECX,ESI
0045565a  e8 91 89 ff ff           CALL 0x0044dff0
0045565f  5e                       POP ESI
00455660  c2 10 00                 RET 0x10
