; FUN_00495dc0 @ 0x00495dc0, 932 bytes
00495dc0  55                       PUSH EBP
00495dc1  8b ec                    MOV EBP,ESP
00495dc3  83 e4 f8                 AND ESP,0xfffffff8
00495dc6  6a ff                    PUSH -0x1
00495dc8  68 2b 1b 4b 00           PUSH 0x4b1b2b
00495dcd  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00495dd3  50                       PUSH EAX
00495dd4  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00495ddb  81 ec 00 02 00 00        SUB ESP,0x200
00495de1  53                       PUSH EBX
00495de2  56                       PUSH ESI
00495de3  8b d9                    MOV EBX,ECX
00495de5  57                       PUSH EDI
00495de6  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00495dea  e8 b1 7a fb ff           CALL 0x0044d8a0
00495def  8b 43 50                 MOV EAX,dword ptr [EBX + 0x50]
00495df2  85 c0                    TEST EAX,EAX
00495df4  c7 84 24 14 02 00 00 00 00 00 00 MOV dword ptr [ESP + 0x214],0x0
00495dff  c6 44 24 17 00           MOV byte ptr [ESP + 0x17],0x0
00495e04  74 05                    JZ 0x00495e0b
00495e06  c6 44 24 17 01           MOV byte ptr [ESP + 0x17],0x1
00495e0b  8a 43 6a                 MOV AL,byte ptr [EBX + 0x6a]
00495e0e  84 c0                    TEST AL,AL
00495e10  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00495e14  74 07                    JZ 0x00495e1d
00495e16  e8 75 80 fb ff           CALL 0x0044de90
00495e1b  eb 05                    JMP 0x00495e22
00495e1d  e8 4e 80 fb ff           CALL 0x0044de70
00495e22  8a 43 6d                 MOV AL,byte ptr [EBX + 0x6d]
00495e25  84 c0                    TEST AL,AL
00495e27  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00495e2b  74 07                    JZ 0x00495e34
00495e2d  e8 5e 80 fb ff           CALL 0x0044de90
00495e32  eb 05                    JMP 0x00495e39
00495e34  e8 37 80 fb ff           CALL 0x0044de70
00495e39  8a 43 5a                 MOV AL,byte ptr [EBX + 0x5a]
00495e3c  84 c0                    TEST AL,AL
00495e3e  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00495e42  74 07                    JZ 0x00495e4b
00495e44  e8 47 80 fb ff           CALL 0x0044de90
00495e49  eb 05                    JMP 0x00495e50
00495e4b  e8 20 80 fb ff           CALL 0x0044de70
00495e50  8a 43 6c                 MOV AL,byte ptr [EBX + 0x6c]
00495e53  84 c0                    TEST AL,AL
00495e55  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00495e59  74 07                    JZ 0x00495e62
00495e5b  e8 30 80 fb ff           CALL 0x0044de90
00495e60  eb 05                    JMP 0x00495e67
00495e62  e8 09 80 fb ff           CALL 0x0044de70
00495e67  8b 43 6e                 MOV EAX,dword ptr [EBX + 0x6e]
00495e6a  6a 01                    PUSH 0x1
00495e6c  6a 20                    PUSH 0x20
00495e6e  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00495e72  51                       PUSH ECX
00495e73  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00495e77  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00495e7b  e8 c0 80 fb ff           CALL 0x0044df40
00495e80  8a 43 5b                 MOV AL,byte ptr [EBX + 0x5b]
00495e83  84 c0                    TEST AL,AL
00495e85  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00495e89  74 07                    JZ 0x00495e92
00495e8b  e8 00 80 fb ff           CALL 0x0044de90
00495e90  eb 05                    JMP 0x00495e97
00495e92  e8 d9 7f fb ff           CALL 0x0044de70
00495e97  8b 53 72                 MOV EDX,dword ptr [EBX + 0x72]
00495e9a  6a 01                    PUSH 0x1
00495e9c  6a 20                    PUSH 0x20
00495e9e  8d 44 24 18              LEA EAX,[ESP + 0x18]
00495ea2  50                       PUSH EAX
00495ea3  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00495ea7  89 54 24 1c              MOV dword ptr [ESP + 0x1c],EDX
00495eab  e8 90 80 fb ff           CALL 0x0044df40
00495eb0  8a 43 76                 MOV AL,byte ptr [EBX + 0x76]
00495eb3  84 c0                    TEST AL,AL
00495eb5  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00495eb9  74 07                    JZ 0x00495ec2
00495ebb  e8 d0 7f fb ff           CALL 0x0044de90
00495ec0  eb 05                    JMP 0x00495ec7
00495ec2  e8 a9 7f fb ff           CALL 0x0044de70
00495ec7  8a 43 77                 MOV AL,byte ptr [EBX + 0x77]
00495eca  84 c0                    TEST AL,AL
00495ecc  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00495ed0  74 07                    JZ 0x00495ed9
00495ed2  e8 b9 7f fb ff           CALL 0x0044de90
00495ed7  eb 05                    JMP 0x00495ede
00495ed9  e8 92 7f fb ff           CALL 0x0044de70
00495ede  8a 43 78                 MOV AL,byte ptr [EBX + 0x78]
00495ee1  84 c0                    TEST AL,AL
00495ee3  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00495ee7  74 07                    JZ 0x00495ef0
00495ee9  e8 a2 7f fb ff           CALL 0x0044de90
00495eee  eb 05                    JMP 0x00495ef5
00495ef0  e8 7b 7f fb ff           CALL 0x0044de70
00495ef5  8b 8b 86 00 00 00        MOV ECX,dword ptr [EBX + 0x86]
00495efb  6a 01                    PUSH 0x1
00495efd  6a 20                    PUSH 0x20
00495eff  8d 54 24 18              LEA EDX,[ESP + 0x18]
00495f03  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
00495f07  52                       PUSH EDX
00495f08  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00495f0c  e8 2f 80 fb ff           CALL 0x0044df40
00495f11  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00495f14  6a 01                    PUSH 0x1
00495f16  6a 10                    PUSH 0x10
00495f18  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00495f1c  51                       PUSH ECX
00495f1d  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00495f21  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00495f25  e8 16 80 fb ff           CALL 0x0044df40
00495f2a  8a 43 58                 MOV AL,byte ptr [EBX + 0x58]
00495f2d  84 c0                    TEST AL,AL
00495f2f  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00495f33  74 07                    JZ 0x00495f3c
00495f35  e8 56 7f fb ff           CALL 0x0044de90
00495f3a  eb 05                    JMP 0x00495f41
00495f3c  e8 2f 7f fb ff           CALL 0x0044de70
00495f41  8b 53 54                 MOV EDX,dword ptr [EBX + 0x54]
00495f44  6a 01                    PUSH 0x1
00495f46  6a 20                    PUSH 0x20
00495f48  8d 44 24 18              LEA EAX,[ESP + 0x18]
00495f4c  50                       PUSH EAX
00495f4d  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00495f51  89 54 24 1c              MOV dword ptr [ESP + 0x1c],EDX
00495f55  e8 e6 7f fb ff           CALL 0x0044df40
00495f5a  8a 4b 59                 MOV CL,byte ptr [EBX + 0x59]
00495f5d  6a 01                    PUSH 0x1
00495f5f  6a 08                    PUSH 0x8
00495f61  8d 54 24 14              LEA EDX,[ESP + 0x14]
00495f65  88 4c 24 14              MOV byte ptr [ESP + 0x14],CL
00495f69  52                       PUSH EDX
00495f6a  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00495f6e  e8 cd 7f fb ff           CALL 0x0044df40
00495f73  8a 43 5d                 MOV AL,byte ptr [EBX + 0x5d]
00495f76  6a 01                    PUSH 0x1
00495f78  6a 08                    PUSH 0x8
00495f7a  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00495f7e  51                       PUSH ECX
00495f7f  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00495f83  88 44 24 18              MOV byte ptr [ESP + 0x18],AL
00495f87  e8 b4 7f fb ff           CALL 0x0044df40
00495f8c  8b 53 62                 MOV EDX,dword ptr [EBX + 0x62]
00495f8f  6a 01                    PUSH 0x1
00495f91  6a 20                    PUSH 0x20
00495f93  8d 44 24 18              LEA EAX,[ESP + 0x18]
00495f97  50                       PUSH EAX
00495f98  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00495f9c  89 54 24 1c              MOV dword ptr [ESP + 0x1c],EDX
00495fa0  e8 9b 7f fb ff           CALL 0x0044df40
00495fa5  8a 44 24 17              MOV AL,byte ptr [ESP + 0x17]
00495fa9  84 c0                    TEST AL,AL
00495fab  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00495faf  74 07                    JZ 0x00495fb8
00495fb1  e8 da 7e fb ff           CALL 0x0044de90
00495fb6  eb 05                    JMP 0x00495fbd
00495fb8  e8 b3 7e fb ff           CALL 0x0044de70
00495fbd  8b 4b 66                 MOV ECX,dword ptr [EBX + 0x66]
00495fc0  6a 01                    PUSH 0x1
00495fc2  6a 20                    PUSH 0x20
00495fc4  8d 54 24 18              LEA EDX,[ESP + 0x18]
00495fc8  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
00495fcc  52                       PUSH EDX
00495fcd  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00495fd1  e8 6a 7f fb ff           CALL 0x0044df40
00495fd6  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00495fda  e8 91 7e fb ff           CALL 0x0044de70
00495fdf  a1 ec bc 4e 00           MOV EAX,[0x004ebcec]
00495fe4  6a 01                    PUSH 0x1
00495fe6  6a 20                    PUSH 0x20
00495fe8  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00495fec  51                       PUSH ECX
00495fed  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00495ff1  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00495ff5  e8 46 7f fb ff           CALL 0x0044df40
00495ffa  8b 15 f0 bc 4e 00        MOV EDX,dword ptr [0x004ebcf0]
00496000  6a 01                    PUSH 0x1
00496002  6a 20                    PUSH 0x20
00496004  8d 44 24 18              LEA EAX,[ESP + 0x18]
00496008  50                       PUSH EAX
00496009  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0049600d  89 54 24 1c              MOV dword ptr [ESP + 0x1c],EDX
00496011  e8 2a 7f fb ff           CALL 0x0044df40
00496016  8b 0d f4 bc 4e 00        MOV ECX,dword ptr [0x004ebcf4]
0049601c  6a 01                    PUSH 0x1
0049601e  6a 20                    PUSH 0x20
00496020  8d 54 24 18              LEA EDX,[ESP + 0x18]
00496024  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
00496028  52                       PUSH EDX
00496029  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0049602d  e8 0e 7f fb ff           CALL 0x0044df40
00496032  a1 f8 bc 4e 00           MOV EAX,[0x004ebcf8]
00496037  6a 01                    PUSH 0x1
00496039  6a 20                    PUSH 0x20
0049603b  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0049603f  51                       PUSH ECX
00496040  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00496044  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00496048  e8 f3 7e fb ff           CALL 0x0044df40
0049604d  8b 15 1c bd 4e 00        MOV EDX,dword ptr [0x004ebd1c]
00496053  6a 01                    PUSH 0x1
00496055  6a 20                    PUSH 0x20
00496057  8d 44 24 18              LEA EAX,[ESP + 0x18]
0049605b  50                       PUSH EAX
0049605c  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00496060  89 54 24 1c              MOV dword ptr [ESP + 0x1c],EDX
00496064  e8 d7 7e fb ff           CALL 0x0044df40
00496069  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
0049606f  68 e4 f8 4b 00           PUSH 0x4bf8e4
00496074  e8 27 ab ff ff           CALL 0x00490ba0
00496079  8b f0                    MOV ESI,EAX
0049607b  85 f6                    TEST ESI,ESI
0049607d  74 38                    JZ 0x004960b7
0049607f  8d 50 01                 LEA EDX,[EAX + 0x1]
00496082  8a 08                    MOV CL,byte ptr [EAX]
00496084  40                       INC EAX
00496085  84 c9                    TEST CL,CL
00496087  75 f9                    JNZ 0x00496082
00496089  6a 01                    PUSH 0x1
0049608b  6a 08                    PUSH 0x8
0049608d  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00496091  2b c2                    SUB EAX,EDX
00496093  51                       PUSH ECX
00496094  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00496098  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0049609c  88 44 24 18              MOV byte ptr [ESP + 0x18],AL
004960a0  e8 9b 7e fb ff           CALL 0x0044df40
004960a5  0f b6 54 24 10           MOVZX EDX,byte ptr [ESP + 0x10]
004960aa  52                       PUSH EDX
004960ab  56                       PUSH ESI
004960ac  8d 4c 24 20              LEA ECX,[ESP + 0x20]
004960b0  e8 3b 7f fb ff           CALL 0x0044dff0
004960b5  eb 17                    JMP 0x004960ce
004960b7  6a 01                    PUSH 0x1
004960b9  6a 08                    PUSH 0x8
004960bb  8d 44 24 14              LEA EAX,[ESP + 0x14]
004960bf  50                       PUSH EAX
004960c0  8d 4c 24 24              LEA ECX,[ESP + 0x24]
004960c4  c6 44 24 18 00           MOV byte ptr [ESP + 0x18],0x0
004960c9  e8 72 7e fb ff           CALL 0x0044df40
004960ce  8b 73 0c                 MOV ESI,dword ptr [EBX + 0xc]
004960d1  33 c0                    XOR EAX,EAX
004960d3  85 f6                    TEST ESI,ESI
004960d5  b9 35 00 00 00           MOV ECX,0x35
004960da  8d bc 24 30 01 00 00     LEA EDI,[ESP + 0x130]
004960e1  f3 ab                    STOSD.REP ES:EDI
004960e3  74 0e                    JZ 0x004960f3
004960e5  b9 35 00 00 00           MOV ECX,0x35
004960ea  8d bc 24 30 01 00 00     LEA EDI,[ESP + 0x130]
004960f1  f3 a5                    MOVSD.REP ES:EDI,ESI
004960f3  68 d4 00 00 00           PUSH 0xd4
004960f8  8d 8c 24 34 01 00 00     LEA ECX,[ESP + 0x134]
004960ff  51                       PUSH ECX
00496100  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00496104  e8 e7 7e fb ff           CALL 0x0044dff0
00496109  8b 53 7e                 MOV EDX,dword ptr [EBX + 0x7e]
0049610c  6a 01                    PUSH 0x1
0049610e  6a 20                    PUSH 0x20
00496110  8d 44 24 18              LEA EAX,[ESP + 0x18]
00496114  50                       PUSH EAX
00496115  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00496119  89 54 24 1c              MOV dword ptr [ESP + 0x1c],EDX
0049611d  e8 1e 7e fb ff           CALL 0x0044df40
00496122  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
00496125  6a 02                    PUSH 0x2
00496127  51                       PUSH ECX
00496128  8d 54 24 20              LEA EDX,[ESP + 0x20]
0049612c  52                       PUSH EDX
0049612d  68 30 ff 4b 00           PUSH 0x4bff30
00496132  8b cb                    MOV ECX,EBX
00496134  e8 d7 da ff ff           CALL 0x00493c10
00496139  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0049613d  c7 84 24 14 02 00 00 ff ff ff ff MOV dword ptr [ESP + 0x214],0xffffffff
00496148  e8 63 78 fb ff           CALL 0x0044d9b0
0049614d  8b 8c 24 0c 02 00 00     MOV ECX,dword ptr [ESP + 0x20c]
00496154  5f                       POP EDI
00496155  5e                       POP ESI
00496156  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0049615d  5b                       POP EBX
0049615e  8b e5                    MOV ESP,EBP
00496160  5d                       POP EBP
00496161  c2 04 00                 RET 0x4
