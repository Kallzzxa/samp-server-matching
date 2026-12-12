; FUN_00420800 @ 0x00420800, 268 bytes
00420800  83 ec 10                 SUB ESP,0x10
00420803  53                       PUSH EBX
00420804  55                       PUSH EBP
00420805  8b d8                    MOV EBX,EAX
00420807  8b 2b                    MOV EBP,dword ptr [EBX]
00420809  57                       PUSH EDI
0042080a  8b fb                    MOV EDI,EBX
0042080c  c6 44 24 0c 00           MOV byte ptr [ESP + 0xc],0x0
00420811  e8 0a bf ff ff           CALL 0x0041c720
00420816  85 c0                    TEST EAX,EAX
00420818  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0042081c  0f 84 e3 00 00 00        JZ 0x00420905
00420822  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
00420825  56                       PUSH ESI
00420826  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
0042082a  c1 e6 04                 SHL ESI,0x4
0042082d  8b 04 3e                 MOV EAX,dword ptr [ESI + EDI*0x1]
00420830  03 f7                    ADD ESI,EDI
00420832  8b 3d dc 30 4b 00        MOV EDI,dword ptr [0x004b30dc]
00420838  50                       PUSH EAX
00420839  57                       PUSH EDI
0042083a  55                       PUSH EBP
0042083b  89 7c 24 28              MOV dword ptr [ESP + 0x28],EDI
0042083f  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
00420843  e8 88 e5 fe ff           CALL 0x0040edd0
00420848  83 c4 0c                 ADD ESP,0xc
0042084b  85 c0                    TEST EAX,EAX
0042084d  75 2e                    JNZ 0x0042087d
0042084f  a1 e0 30 4b 00           MOV EAX,[0x004b30e0]
00420854  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00420858  50                       PUSH EAX
00420859  57                       PUSH EDI
0042085a  51                       PUSH ECX
0042085b  68 a0 75 4b 00           PUSH 0x4b75a0
00420860  e8 8b a3 ff ff           CALL 0x0041abf0
00420865  8b ab 9c 01 00 00        MOV EBP,dword ptr [EBX + 0x19c]
0042086b  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
0042086f  8b 7c 24 34              MOV EDI,dword ptr [ESP + 0x34]
00420873  83 c4 10                 ADD ESP,0x10
00420876  c6 44 24 10 01           MOV byte ptr [ESP + 0x10],0x1
0042087b  eb 50                    JMP 0x004208cd
0042087d  8b 68 18                 MOV EBP,dword ptr [EAX + 0x18]
00420880  57                       PUSH EDI
00420881  8b 7c 24 28              MOV EDI,dword ptr [ESP + 0x28]
00420885  6a 01                    PUSH 0x1
00420887  55                       PUSH EBP
00420888  57                       PUSH EDI
00420889  8b c3                    MOV EAX,EBX
0042088b  e8 a0 59 ff ff           CALL 0x00416230
00420890  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
00420894  83 c4 10                 ADD ESP,0x10
00420897  85 c0                    TEST EAX,EAX
00420899  74 1c                    JZ 0x004208b7
0042089b  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0042089f  50                       PUSH EAX
004208a0  8b 06                    MOV EAX,dword ptr [ESI]
004208a2  52                       PUSH EDX
004208a3  50                       PUSH EAX
004208a4  68 80 75 4b 00           PUSH 0x4b7580
004208a9  e8 42 a3 ff ff           CALL 0x0041abf0
004208ae  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
004208b2  83 c4 10                 ADD ESP,0x10
004208b5  eb 16                    JMP 0x004208cd
004208b7  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
004208bb  56                       PUSH ESI
004208bc  8b c7                    MOV EAX,EDI
004208be  8b cd                    MOV ECX,EBP
004208c0  ba 60 00 00 00           MOV EDX,0x60
004208c5  e8 a6 45 ff ff           CALL 0x00414e70
004208ca  83 c4 04                 ADD ESP,0x4
004208cd  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
004208d1  57                       PUSH EDI
004208d2  55                       PUSH EBP
004208d3  51                       PUSH ECX
004208d4  6a 27                    PUSH 0x27
004208d6  8b c6                    MOV EAX,ESI
004208d8  e8 f3 44 ff ff           CALL 0x00414dd0
004208dd  56                       PUSH ESI
004208de  b9 f2 ff ff ff           MOV ECX,0xfffffff2
004208e3  ba 03 00 00 00           MOV EDX,0x3
004208e8  83 c8 ff                 OR EAX,0xffffffff
004208eb  e8 20 48 ff ff           CALL 0x00415110
004208f0  8a 54 24 24              MOV DL,byte ptr [ESP + 0x24]
004208f4  83 c4 14                 ADD ESP,0x14
004208f7  8b c6                    MOV EAX,ESI
004208f9  5e                       POP ESI
004208fa  5f                       POP EDI
004208fb  5d                       POP EBP
004208fc  5b                       POP EBX
004208fd  83 c4 10                 ADD ESP,0x10
00420900  e9 5b cd fe ff           JMP 0x0040d660
00420905  5f                       POP EDI
00420906  5d                       POP EBP
00420907  5b                       POP EBX
00420908  83 c4 10                 ADD ESP,0x10
0042090b  c3                       RET
