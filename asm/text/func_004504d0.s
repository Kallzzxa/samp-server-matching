; FUN_004504d0 @ 0x004504d0, 208 bytes
004504d0  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
004504d6  6a ff                    PUSH -0x1
004504d8  68 a6 0d 4b 00           PUSH 0x4b0da6
004504dd  50                       PUSH EAX
004504de  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
004504e5  53                       PUSH EBX
004504e6  56                       PUSH ESI
004504e7  8b f1                    MOV ESI,ECX
004504e9  8b 06                    MOV EAX,dword ptr [ESI]
004504eb  ff 50 28                 CALL dword ptr [EAX + 0x28]
004504ee  84 c0                    TEST AL,AL
004504f0  74 15                    JZ 0x00450507
004504f2  32 c0                    XOR AL,AL
004504f4  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
004504f8  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
004504ff  5e                       POP ESI
00450500  5b                       POP EBX
00450501  83 c4 0c                 ADD ESP,0xc
00450504  c2 08 00                 RET 0x8
00450507  8b 5c 24 1c              MOV EBX,dword ptr [ESP + 0x1c]
0045050b  8b 16                    MOV EDX,dword ptr [ESI]
0045050d  53                       PUSH EBX
0045050e  8b ce                    MOV ECX,ESI
00450510  ff 92 dc 00 00 00        CALL dword ptr [EDX + 0xdc]
00450516  68 04 08 00 00           PUSH 0x804
0045051b  e8 d1 0d 05 00           CALL 0x004a12f1
00450520  83 c4 04                 ADD ESP,0x4
00450523  84 db                    TEST BL,BL
00450525  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00450529  74 2f                    JZ 0x0045055a
0045052b  85 c0                    TEST EAX,EAX
0045052d  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
00450535  74 14                    JZ 0x0045054b
00450537  8b c8                    MOV ECX,EAX
00450539  e8 82 dc ff ff           CALL 0x0044e1c0
0045053e  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00450542  89 86 dc 07 00 00        MOV dword ptr [ESI + 0x7dc],EAX
00450548  51                       PUSH ECX
00450549  eb 31                    JMP 0x0045057c
0045054b  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0045054f  33 c0                    XOR EAX,EAX
00450551  89 86 dc 07 00 00        MOV dword ptr [ESI + 0x7dc],EAX
00450557  51                       PUSH ECX
00450558  eb 22                    JMP 0x0045057c
0045055a  85 c0                    TEST EAX,EAX
0045055c  c7 44 24 10 01 00 00 00  MOV dword ptr [ESP + 0x10],0x1
00450564  74 09                    JZ 0x0045056f
00450566  8b c8                    MOV ECX,EAX
00450568  e8 53 dc ff ff           CALL 0x0044e1c0
0045056d  eb 02                    JMP 0x00450571
0045056f  33 c0                    XOR EAX,EAX
00450571  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00450575  89 86 e0 07 00 00        MOV dword ptr [ESI + 0x7e0],EAX
0045057b  52                       PUSH EDX
0045057c  8b c8                    MOV ECX,EAX
0045057e  c7 44 24 14 ff ff ff ff  MOV dword ptr [ESP + 0x14],0xffffffff
00450586  e8 75 e1 ff ff           CALL 0x0044e700
0045058b  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
0045058f  5e                       POP ESI
00450590  b0 01                    MOV AL,0x1
00450592  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00450599  5b                       POP EBX
0045059a  83 c4 0c                 ADD ESP,0xc
0045059d  c2 08 00                 RET 0x8
