; FUN_0043fff0 @ 0x0043fff0, 453 bytes
0043fff0  83 ec 08                 SUB ESP,0x8
0043fff3  53                       PUSH EBX
0043fff4  8b d8                    MOV EBX,EAX
0043fff6  55                       PUSH EBP
0043fff7  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
0043fffb  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
0043fffe  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
00440002  8b 43 44                 MOV EAX,dword ptr [EBX + 0x44]
00440005  56                       PUSH ESI
00440006  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0044000a  57                       PUSH EDI
0044000b  8b 3b                    MOV EDI,dword ptr [EBX]
0044000d  83 c0 02                 ADD EAX,0x2
00440010  89 43 44                 MOV dword ptr [EBX + 0x44],EAX
00440013  8b 75 24                 MOV ESI,dword ptr [EBP + 0x24]
00440016  8b cf                    MOV ECX,EDI
00440018  e8 13 fc fc ff           CALL 0x0040fc30
0044001d  8b 57 08                 MOV EDX,dword ptr [EDI + 0x8]
00440020  8b f0                    MOV ESI,EAX
00440022  8b ce                    MOV ECX,ESI
00440024  c1 e1 04                 SHL ECX,0x4
00440027  8b 04 11                 MOV EAX,dword ptr [ECX + EDX*0x1]
0044002a  8b 4d 00                 MOV ECX,dword ptr [EBP]
0044002d  50                       PUSH EAX
0044002e  6a 00                    PUSH 0x0
00440030  51                       PUSH ECX
00440031  6a 1b                    PUSH 0x1b
00440033  8b c3                    MOV EAX,EBX
00440035  e8 26 ab fd ff           CALL 0x0041ab60
0044003a  83 c4 10                 ADD ESP,0x10
0044003d  85 c0                    TEST EAX,EAX
0044003f  0f 85 68 01 00 00        JNZ 0x004401ad
00440045  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00440049  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
0044004c  8b 40 18                 MOV EAX,dword ptr [EAX + 0x18]
0044004f  52                       PUSH EDX
00440050  6a 01                    PUSH 0x1
00440052  50                       PUSH EAX
00440053  56                       PUSH ESI
00440054  8b c3                    MOV EAX,EBX
00440056  e8 d5 61 fd ff           CALL 0x00416230
0044005b  83 c4 10                 ADD ESP,0x10
0044005e  8b fb                    MOV EDI,EBX
00440060  e8 bb c6 fd ff           CALL 0x0041c720
00440065  8b f8                    MOV EDI,EAX
00440067  85 ff                    TEST EDI,EDI
00440069  0f 84 3e 01 00 00        JZ 0x004401ad
0044006f  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00440073  85 c0                    TEST EAX,EAX
00440075  7c 06                    JL 0x0044007d
00440077  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0044007b  eb 17                    JMP 0x00440094
0044007d  8b 4d 14                 MOV ECX,dword ptr [EBP + 0x14]
00440080  57                       PUSH EDI
00440081  8b c6                    MOV EAX,ESI
00440083  ba 60 00 00 00           MOV EDX,0x60
00440088  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
0044008c  e8 df 4d fd ff           CALL 0x00414e70
00440091  83 c4 04                 ADD ESP,0x4
00440094  55                       PUSH EBP
00440095  53                       PUSH EBX
00440096  e8 c5 08 ff ff           CALL 0x00430960
0044009b  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0044009f  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
004400a3  6a f0                    PUSH -0x10
004400a5  50                       PUSH EAX
004400a6  6a 27                    PUSH 0x27
004400a8  8b c6                    MOV EAX,ESI
004400aa  42                       INC EDX
004400ab  e8 10 97 fd ff           CALL 0x004197c0
004400b0  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
004400b4  83 c4 14                 ADD ESP,0x14
004400b7  85 c0                    TEST EAX,EAX
004400b9  7c 09                    JL 0x004400c4
004400bb  b2 01                    MOV DL,0x1
004400bd  8b c7                    MOV EAX,EDI
004400bf  e8 9c d5 fc ff           CALL 0x0040d660
004400c4  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
004400c8  6a 26                    PUSH 0x26
004400ca  56                       PUSH ESI
004400cb  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
004400cf  51                       PUSH ECX
004400d0  8b c3                    MOV EAX,EBX
004400d2  e8 e9 14 fe ff           CALL 0x004215c0
004400d7  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
004400db  57                       PUSH EDI
004400dc  33 c0                    XOR EAX,EAX
004400de  ba 41 00 00 00           MOV EDX,0x41
004400e3  e8 88 4d fd ff           CALL 0x00414e70
004400e8  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
004400ec  8b c3                    MOV EAX,EBX
004400ee  e8 0d eb fc ff           CALL 0x0040ec00
004400f3  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
004400f7  6a 01                    PUSH 0x1
004400f9  8b f0                    MOV ESI,EAX
004400fb  56                       PUSH ESI
004400fc  52                       PUSH EDX
004400fd  55                       PUSH EBP
004400fe  53                       PUSH EBX
004400ff  89 74 24 38              MOV dword ptr [ESP + 0x38],ESI
00440103  e8 58 83 ff ff           CALL 0x00438460
00440108  8a 4d 18                 MOV CL,byte ptr [EBP + 0x18]
0044010b  83 c4 24                 ADD ESP,0x24
0044010e  84 c9                    TEST CL,CL
00440110  74 3a                    JZ 0x0044014c
00440112  8b 55 04                 MOV EDX,dword ptr [EBP + 0x4]
00440115  6a f2                    PUSH -0xe
00440117  50                       PUSH EAX
00440118  03 d0                    ADD EDX,EAX
0044011a  8b c7                    MOV EAX,EDI
0044011c  e8 9f d4 fc ff           CALL 0x0040d5c0
00440121  8b c8                    MOV ECX,EAX
00440123  8b c2                    MOV EAX,EDX
00440125  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
00440129  83 c1 02                 ADD ECX,0x2
0044012c  6a 33                    PUSH 0x33
0044012e  42                       INC EDX
0044012f  e8 8c 96 fd ff           CALL 0x004197c0
00440134  6a fe                    PUSH -0x2
00440136  68 b0 8c 4b 00           PUSH 0x4b8cb0
0044013b  be 02 00 00 00           MOV ESI,0x2
00440140  e8 9b 0d fe ff           CALL 0x00420ee0
00440145  8b 74 24 28              MOV ESI,dword ptr [ESP + 0x28]
00440149  83 c4 14                 ADD ESP,0x14
0044014c  8b 6c 24 1c              MOV EBP,dword ptr [ESP + 0x1c]
00440150  45                       INC EBP
00440151  57                       PUSH EDI
00440152  8b c6                    MOV EAX,ESI
00440154  8b cd                    MOV ECX,EBP
00440156  ba 46 00 00 00           MOV EDX,0x46
0044015b  e8 10 4d fd ff           CALL 0x00414e70
00440160  b2 10                    MOV DL,0x10
00440162  8b c7                    MOV EAX,EDI
00440164  e8 f7 d4 fc ff           CALL 0x0040d660
00440169  8b d3                    MOV EDX,EBX
0044016b  e8 b0 ea fc ff           CALL 0x0040ec20
00440170  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
00440174  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
00440178  8d 46 01                 LEA EAX,[ESI + 0x1]
0044017b  57                       PUSH EDI
0044017c  8b cb                    MOV ECX,EBX
0044017e  ba 43 00 00 00           MOV EDX,0x43
00440183  e8 e8 4c fd ff           CALL 0x00414e70
00440188  56                       PUSH ESI
00440189  8b cf                    MOV ECX,EDI
0044018b  e8 f0 d4 fc ff           CALL 0x0040d680
00440190  57                       PUSH EDI
00440191  8b c3                    MOV EAX,EBX
00440193  b9 2b 00 00 00           MOV ECX,0x2b
00440198  e8 b3 4c fd ff           CALL 0x00414e50
0044019d  57                       PUSH EDI
0044019e  8b c5                    MOV EAX,EBP
004401a0  b9 2b 00 00 00           MOV ECX,0x2b
004401a5  e8 a6 4c fd ff           CALL 0x00414e50
004401aa  83 c4 14                 ADD ESP,0x14
004401ad  5f                       POP EDI
004401ae  5e                       POP ESI
004401af  5d                       POP EBP
004401b0  5b                       POP EBX
004401b1  83 c4 08                 ADD ESP,0x8
004401b4  c3                       RET
