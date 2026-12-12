; FUN_004217f0 @ 0x004217f0, 376 bytes
004217f0  83 ec 18                 SUB ESP,0x18
004217f3  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
004217f7  8b 02                    MOV EAX,dword ptr [EDX]
004217f9  53                       PUSH EBX
004217fa  8b 9a a0 01 00 00        MOV EBX,dword ptr [EDX + 0x1a0]
00421800  85 db                    TEST EBX,EBX
00421802  57                       PUSH EDI
00421803  8b 7a 0c                 MOV EDI,dword ptr [EDX + 0xc]
00421806  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
0042180a  0f 84 52 01 00 00        JZ 0x00421962
00421810  55                       PUSH EBP
00421811  56                       PUSH ESI
00421812  eb 0c                    JMP 0x00421820
00421814  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
00421818  eb 06                    JMP 0x00421820
0042181a  8d 9b 00 00 00 00        ; alignment pad
00421820  8b 43 0c                 MOV EAX,dword ptr [EBX + 0xc]
00421823  8b 73 08                 MOV ESI,dword ptr [EBX + 0x8]
00421826  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0042182a  8b 69 08                 MOV EBP,dword ptr [ECX + 0x8]
0042182d  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00421831  c1 e6 04                 SHL ESI,0x4
00421834  8b c2                    MOV EAX,EDX
00421836  03 f5                    ADD ESI,EBP
00421838  e8 c3 d3 fe ff           CALL 0x0040ec00
0042183d  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
00421840  8b 71 44                 MOV ESI,dword ptr [ECX + 0x44]
00421843  8b e8                    MOV EBP,EAX
00421845  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
00421848  6a 27                    PUSH 0x27
0042184a  50                       PUSH EAX
0042184b  6a 00                    PUSH 0x0
0042184d  8b c2                    MOV EAX,EDX
0042184f  e8 6c fd ff ff           CALL 0x004215c0
00421854  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
00421858  46                       INC ESI
00421859  57                       PUSH EDI
0042185a  8b c6                    MOV EAX,ESI
0042185c  b9 4a 00 00 00           MOV ECX,0x4a
00421861  e8 ea 35 ff ff           CALL 0x00414e50
00421866  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
0042186a  57                       PUSH EDI
0042186b  b8 41 00 00 00           MOV EAX,0x41
00421870  e8 bb 35 ff ff           CALL 0x00414e30
00421875  55                       PUSH EBP
00421876  6a 00                    PUSH 0x0
00421878  89 44 24 38              MOV dword ptr [ESP + 0x38],EAX
0042187c  6a 00                    PUSH 0x0
0042187e  6a 1c                    PUSH 0x1c
00421880  8b c7                    MOV EAX,EDI
00421882  e8 49 35 ff ff           CALL 0x00414dd0
00421887  89 44 24 3c              MOV dword ptr [ESP + 0x3c],EAX
0042188b  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0042188f  55                       PUSH EBP
00421890  48                       DEC EAX
00421891  6a 00                    PUSH 0x0
00421893  50                       PUSH EAX
00421894  89 44 24 54              MOV dword ptr [ESP + 0x54],EAX
00421898  6a 4c                    PUSH 0x4c
0042189a  8b c7                    MOV EAX,EDI
0042189c  e8 2f 35 ff ff           CALL 0x00414dd0
004218a1  89 44 24 44              MOV dword ptr [ESP + 0x44],EAX
004218a5  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
004218a9  57                       PUSH EDI
004218aa  33 c9                    XOR ECX,ECX
004218ac  ba 43 00 00 00           MOV EDX,0x43
004218b1  e8 ba 35 ff ff           CALL 0x00414e70
004218b6  8b 4c 24 54              MOV ECX,dword ptr [ESP + 0x54]
004218ba  51                       PUSH ECX
004218bb  8b cf                    MOV ECX,EDI
004218bd  e8 be bd fe ff           CALL 0x0040d680
004218c2  57                       PUSH EDI
004218c3  8b c6                    MOV EAX,ESI
004218c5  33 c9                    XOR ECX,ECX
004218c7  ba 36 00 00 00           MOV EDX,0x36
004218cc  e8 9f 35 ff ff           CALL 0x00414e70
004218d1  83 c4 40                 ADD ESP,0x40
004218d4  57                       PUSH EDI
004218d5  b8 01 00 00 00           MOV EAX,0x1
004218da  e8 51 35 ff ff           CALL 0x00414e30
004218df  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
004218e3  52                       PUSH EDX
004218e4  8b cf                    MOV ECX,EDI
004218e6  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
004218ea  e8 91 bd fe ff           CALL 0x0040d680
004218ef  57                       PUSH EDI
004218f0  8b c6                    MOV EAX,ESI
004218f2  33 c9                    XOR ECX,ECX
004218f4  ba 3d 00 00 00           MOV EDX,0x3d
004218f9  e8 72 35 ff ff           CALL 0x00414e70
004218fe  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00421902  50                       PUSH EAX
00421903  8b cf                    MOV ECX,EDI
00421905  e8 76 bd fe ff           CALL 0x0040d680
0042190a  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0042190e  51                       PUSH ECX
0042190f  8b cf                    MOV ECX,EDI
00421911  e8 6a bd fe ff           CALL 0x0040d680
00421916  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
0042191a  55                       PUSH EBP
0042191b  6a 02                    PUSH 0x2
0042191d  52                       PUSH EDX
0042191e  6a 1e                    PUSH 0x1e
00421920  8b c7                    MOV EAX,EDI
00421922  e8 a9 34 ff ff           CALL 0x00414dd0
00421927  56                       PUSH ESI
00421928  55                       PUSH EBP
00421929  6a 00                    PUSH 0x0
0042192b  6a 37                    PUSH 0x37
0042192d  8b c7                    MOV EAX,EDI
0042192f  e8 9c 34 ff ff           CALL 0x00414dd0
00421934  b2 08                    MOV DL,0x8
00421936  8b c7                    MOV EAX,EDI
00421938  e8 23 bd fe ff           CALL 0x0040d660
0042193d  57                       PUSH EDI
0042193e  b8 2b 00 00 00           MOV EAX,0x2b
00421943  e8 e8 34 ff ff           CALL 0x00414e30
00421948  8b 54 24 64              MOV EDX,dword ptr [ESP + 0x64]
0042194c  83 c4 38                 ADD ESP,0x38
0042194f  8b f5                    MOV ESI,EBP
00421951  e8 ca d2 fe ff           CALL 0x0040ec20
00421956  8b 1b                    MOV EBX,dword ptr [EBX]
00421958  85 db                    TEST EBX,EBX
0042195a  0f 85 b4 fe ff ff        JNZ 0x00421814
00421960  5e                       POP ESI
00421961  5d                       POP EBP
00421962  5f                       POP EDI
00421963  5b                       POP EBX
00421964  83 c4 18                 ADD ESP,0x18
00421967  c3                       RET
