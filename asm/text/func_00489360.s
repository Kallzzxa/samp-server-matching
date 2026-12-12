; FUN_00489360 @ 0x00489360, 465 bytes
00489360  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00489364  53                       PUSH EBX
00489365  56                       PUSH ESI
00489366  8b f1                    MOV ESI,ECX
00489368  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0048936c  89 86 82 00 00 00        MOV dword ptr [ESI + 0x82],EAX
00489372  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00489376  89 8e 92 00 00 00        MOV dword ptr [ESI + 0x92],ECX
0048937c  8b 10                    MOV EDX,dword ptr [EAX]
0048937e  89 96 86 00 00 00        MOV dword ptr [ESI + 0x86],EDX
00489384  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
00489387  89 8e 8a 00 00 00        MOV dword ptr [ESI + 0x8a],ECX
0048938d  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
00489390  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00489394  89 96 8e 00 00 00        MOV dword ptr [ESI + 0x8e],EDX
0048939a  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0048939e  89 8e 96 00 00 00        MOV dword ptr [ESI + 0x96],ECX
004893a4  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
004893a8  89 96 9a 00 00 00        MOV dword ptr [ESI + 0x9a],EDX
004893ae  89 8e 9e 00 00 00        MOV dword ptr [ESI + 0x9e],ECX
004893b4  33 db                    XOR EBX,EBX
004893b6  89 9e a2 00 00 00        MOV dword ptr [ESI + 0xa2],EBX
004893bc  8b 10                    MOV EDX,dword ptr [EAX]
004893be  89 16                    MOV dword ptr [ESI],EDX
004893c0  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
004893c3  89 4e 04                 MOV dword ptr [ESI + 0x4],ECX
004893c6  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
004893c9  89 56 08                 MOV dword ptr [ESI + 0x8],EDX
004893cc  88 9e 00 01 00 00        MOV byte ptr [ESI + 0x100],BL
004893d2  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
004893d8  57                       PUSH EDI
004893d9  e8 c2 9f 00 00           CALL 0x004933a0
004893de  89 86 05 01 00 00        MOV dword ptr [ESI + 0x105],EAX
004893e4  33 c0                    XOR EAX,EAX
004893e6  b9 10 00 00 00           MOV ECX,0x10
004893eb  8d 7e 0c                 LEA EDI,[ESI + 0xc]
004893ee  f3 ab                    STOSD.REP ES:EDI
004893f0  8b 86 86 00 00 00        MOV EAX,dword ptr [ESI + 0x86]
004893f6  8b 8e 8a 00 00 00        MOV ECX,dword ptr [ESI + 0x8a]
004893fc  8b 96 8e 00 00 00        MOV EDX,dword ptr [ESI + 0x8e]
00489402  89 46 3c                 MOV dword ptr [ESI + 0x3c],EAX
00489405  89 4e 40                 MOV dword ptr [ESI + 0x40],ECX
00489408  89 56 44                 MOV dword ptr [ESI + 0x44],EDX
0048940b  33 d2                    XOR EDX,EDX
0048940d  33 c0                    XOR EAX,EAX
0048940f  8d 4e 4c                 LEA ECX,[ESI + 0x4c]
00489412  89 01                    MOV dword ptr [ECX],EAX
00489414  89 41 04                 MOV dword ptr [ECX + 0x4],EAX
00489417  89 41 08                 MOV dword ptr [ECX + 0x8],EAX
0048941a  33 c9                    XOR ECX,ECX
0048941c  8d 46 58                 LEA EAX,[ESI + 0x58]
0048941f  89 10                    MOV dword ptr [EAX],EDX
00489421  89 50 04                 MOV dword ptr [EAX + 0x4],EDX
00489424  89 50 08                 MOV dword ptr [EAX + 0x8],EDX
00489427  8d 96 b7 00 00 00        LEA EDX,[ESI + 0xb7]
0048942d  89 0a                    MOV dword ptr [EDX],ECX
0048942f  89 4a 04                 MOV dword ptr [EDX + 0x4],ECX
00489432  89 4a 08                 MOV dword ptr [EDX + 0x8],ECX
00489435  89 4a 0c                 MOV dword ptr [EDX + 0xc],ECX
00489438  89 4a 10                 MOV dword ptr [EDX + 0x10],ECX
0048943b  66 89 4a 14              MOV word ptr [EDX + 0x14],CX
0048943f  88 4a 16                 MOV byte ptr [EDX + 0x16],CL
00489442  83 c8 ff                 OR EAX,0xffffffff
00489445  89 86 c6 00 00 00        MOV dword ptr [ESI + 0xc6],EAX
0048944b  89 86 ca 00 00 00        MOV dword ptr [ESI + 0xca],EAX
00489451  8d 96 ce 00 00 00        LEA EDX,[ESI + 0xce]
00489457  89 0a                    MOV dword ptr [EDX],ECX
00489459  89 4a 04                 MOV dword ptr [EDX + 0x4],ECX
0048945c  89 4a 08                 MOV dword ptr [EDX + 0x8],ECX
0048945f  89 4a 0c                 MOV dword ptr [EDX + 0xc],ECX
00489462  89 4a 10                 MOV dword ptr [EDX + 0x10],ECX
00489465  89 4a 14                 MOV dword ptr [EDX + 0x14],ECX
00489468  89 4a 18                 MOV dword ptr [EDX + 0x18],ECX
0048946b  89 4a 1c                 MOV dword ptr [EDX + 0x1c],ECX
0048946e  88 4a 20                 MOV byte ptr [EDX + 0x20],CL
00489471  b9 ff ff 00 00           MOV ECX,0xffff
00489476  c7 46 7a 01 00 00 00     MOV dword ptr [ESI + 0x7a],0x1
0048947d  89 5e 7e                 MOV dword ptr [ESI + 0x7e],EBX
00489480  66 89 4e 6a              MOV word ptr [ESI + 0x6a],CX
00489484  c7 86 a6 00 00 00 00 00 7a 44 MOV dword ptr [ESI + 0xa6],0x447a0000
0048948e  89 9e aa 00 00 00        MOV dword ptr [ESI + 0xaa],EBX
00489494  88 86 f1 00 00 00        MOV byte ptr [ESI + 0xf1],AL
0048949a  88 86 f3 00 00 00        MOV byte ptr [ESI + 0xf3],AL
004894a0  88 86 f4 00 00 00        MOV byte ptr [ESI + 0xf4],AL
004894a6  88 86 f2 00 00 00        MOV byte ptr [ESI + 0xf2],AL
004894ac  88 86 ef 00 00 00        MOV byte ptr [ESI + 0xef],AL
004894b2  88 86 f0 00 00 00        MOV byte ptr [ESI + 0xf0],AL
004894b8  88 86 f5 00 00 00        MOV byte ptr [ESI + 0xf5],AL
004894be  88 86 f6 00 00 00        MOV byte ptr [ESI + 0xf6],AL
004894c4  88 86 f7 00 00 00        MOV byte ptr [ESI + 0xf7],AL
004894ca  88 86 f8 00 00 00        MOV byte ptr [ESI + 0xf8],AL
004894d0  88 86 f9 00 00 00        MOV byte ptr [ESI + 0xf9],AL
004894d6  88 86 fa 00 00 00        MOV byte ptr [ESI + 0xfa],AL
004894dc  88 86 fb 00 00 00        MOV byte ptr [ESI + 0xfb],AL
004894e2  88 86 fc 00 00 00        MOV byte ptr [ESI + 0xfc],AL
004894e8  88 86 fd 00 00 00        MOV byte ptr [ESI + 0xfd],AL
004894ee  88 86 fe 00 00 00        MOV byte ptr [ESI + 0xfe],AL
004894f4  5f                       POP EDI
004894f5  89 9e ae 00 00 00        MOV dword ptr [ESI + 0xae],EBX
004894fb  88 9e b2 00 00 00        MOV byte ptr [ESI + 0xb2],BL
00489501  88 9e b3 00 00 00        MOV byte ptr [ESI + 0xb3],BL
00489507  88 9e ff 00 00 00        MOV byte ptr [ESI + 0xff],BL
0048950d  66 89 5e 66              MOV word ptr [ESI + 0x66],BX
00489511  88 9e b4 00 00 00        MOV byte ptr [ESI + 0xb4],BL
00489517  88 9e 09 01 00 00        MOV byte ptr [ESI + 0x109],BL
0048951d  88 9e 0a 01 00 00        MOV byte ptr [ESI + 0x10a],BL
00489523  66 89 8e b5 00 00 00     MOV word ptr [ESI + 0xb5],CX
0048952a  8b c6                    MOV EAX,ESI
0048952c  5e                       POP ESI
0048952d  5b                       POP EBX
0048952e  c2 18 00                 RET 0x18
