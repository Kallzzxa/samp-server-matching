; FUN_00488794 @ 0x00488794, 250 bytes
00488794  53                       PUSH EBX
00488795  56                       PUSH ESI
00488796  57                       PUSH EDI
00488797  0f b7 f8                 MOVZX EDI,AX
0048879a  6a 3f                    PUSH 0x3f
0048879c  6a 01                    PUSH 0x1
0048879e  c6 84 2f 00 0c 00 00 00  MOV byte ptr [EDI + EBP*0x1 + 0xc00],0x0
004887a6  e8 d1 97 01 00           CALL 0x004a1f7c
004887ab  68 01 04 00 00           PUSH 0x401
004887b0  6a 01                    PUSH 0x1
004887b2  8b f0                    MOV ESI,EAX
004887b4  e8 c3 97 01 00           CALL 0x004a1f7c
004887b9  83 c4 10                 ADD ESP,0x10
004887bc  85 f6                    TEST ESI,ESI
004887be  8b d8                    MOV EBX,EAX
004887c0  0f 84 bc 00 00 00        JZ 0x00488882
004887c6  85 db                    TEST EBX,EBX
004887c8  0f 84 b4 00 00 00        JZ 0x00488882
004887ce  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
004887d2  68 00 04 00 00           PUSH 0x400
004887d7  52                       PUSH EDX
004887d8  53                       PUSH EBX
004887d9  e8 92 91 01 00           CALL 0x004a1970
004887de  c6 83 00 04 00 00 00     MOV byte ptr [EBX + 0x400],0x0
004887e5  8a 16                    MOV DL,byte ptr [ESI]
004887e7  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
004887eb  b8 00 00 a0 44           MOV EAX,0x44a00000
004887f0  89 46 0d                 MOV dword ptr [ESI + 0xd],EAX
004887f3  89 46 11                 MOV dword ptr [ESI + 0x11],EAX
004887f6  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
004887fa  89 46 21                 MOV dword ptr [ESI + 0x21],EAX
004887fd  33 c0                    XOR EAX,EAX
004887ff  66 89 46 29              MOV word ptr [ESI + 0x29],AX
00488803  89 46 2b                 MOV dword ptr [ESI + 0x2b],EAX
00488806  89 46 2f                 MOV dword ptr [ESI + 0x2f],EAX
00488809  89 46 33                 MOV dword ptr [ESI + 0x33],EAX
0048880c  83 c4 0c                 ADD ESP,0xc
0048880f  83 c8 ff                 OR EAX,0xffffffff
00488812  66 89 46 3b              MOV word ptr [ESI + 0x3b],AX
00488816  66 89 46 3d              MOV word ptr [ESI + 0x3d],AX
0048881a  66 8b 44 24 10           MOV AX,word ptr [ESP + 0x10]
0048881f  80 e2 f0                 AND DL,0xf0
00488822  c7 46 01 8f c2 f5 3e     MOV dword ptr [ESI + 0x1],0x3ef5c28f
00488829  c7 46 05 29 5c 8f 3f     MOV dword ptr [ESI + 0x5],0x3f8f5c29
00488830  c7 46 09 e1 e1 e1 ff     MOV dword ptr [ESI + 0x9],0xffe1e1e1
00488837  c7 46 15 80 80 80 80     MOV dword ptr [ESI + 0x15],0x80808080
0048883e  c7 46 1b 00 00 00 ff     MOV dword ptr [ESI + 0x1b],0xff000000
00488845  c6 46 19 02              MOV byte ptr [ESI + 0x19],0x2
00488849  c6 46 1a 00              MOV byte ptr [ESI + 0x1a],0x0
0048884d  c6 46 1f 01              MOV byte ptr [ESI + 0x1f],0x1
00488851  c6 46 20 00              MOV byte ptr [ESI + 0x20],0x0
00488855  89 4e 25                 MOV dword ptr [ESI + 0x25],ECX
00488858  c7 46 37 00 00 80 3f     MOV dword ptr [ESI + 0x37],0x3f800000
0048885f  80 ca 10                 OR DL,0x10
00488862  88 16                    MOV byte ptr [ESI],DL
00488864  89 b4 bd 00 04 00 00     MOV dword ptr [EBP + EDI*0x4 + 0x400],ESI
0048886b  89 9c bd 00 08 00 00     MOV dword ptr [EBP + EDI*0x4 + 0x800],EBX
00488872  c7 44 bd 00 01 00 00 00  MOV dword ptr [EBP + EDI*0x4],0x1
0048887a  5f                       POP EDI
0048887b  5e                       POP ESI
0048887c  5b                       POP EBX
0048887d  5d                       POP EBP
0048887e  59                       POP ECX
0048887f  c2 0c 00                 RET 0xc
00488882  5f                       POP EDI
00488883  5e                       POP ESI
00488884  5b                       POP EBX
00488885  66 0d ff ff              OR AX,0xffff
00488889  5d                       POP EBP
0048888a  59                       POP ECX
0048888b  c2 0c 00                 RET 0xc
