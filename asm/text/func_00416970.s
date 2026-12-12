; FUN_00416970 @ 0x00416970, 126 bytes
00416970  56                       PUSH ESI
00416971  8b 73 24                 MOV ESI,dword ptr [EBX + 0x24]
00416974  85 f6                    TEST ESI,ESI
00416976  74 74                    JZ 0x004169ec
00416978  57                       PUSH EDI
00416979  8d a4 24 00 00 00 00     LEA ESP,[ESP]
00416980  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
00416983  85 c0                    TEST EAX,EAX
00416985  74 08                    JZ 0x0041698f
00416987  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
0041698a  89 48 0c                 MOV dword ptr [EAX + 0xc],ECX
0041698d  eb 24                    JMP 0x004169b3
0041698f  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
00416992  85 c0                    TEST EAX,EAX
00416994  74 05                    JZ 0x0041699b
00416996  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
00416999  eb 03                    JMP 0x0041699e
0041699b  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0041699e  50                       PUSH EAX
0041699f  e8 dc 19 ff ff           CALL 0x00408380
004169a4  51                       PUSH ECX
004169a5  8b 4b 44                 MOV ECX,dword ptr [EBX + 0x44]
004169a8  83 c1 34                 ADD ECX,0x34
004169ab  e8 90 c5 ff ff           CALL 0x00412f40
004169b0  83 c4 08                 ADD ESP,0x8
004169b3  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
004169b6  85 c0                    TEST EAX,EAX
004169b8  74 06                    JZ 0x004169c0
004169ba  8b 56 10                 MOV EDX,dword ptr [ESI + 0x10]
004169bd  89 50 10                 MOV dword ptr [EAX + 0x10],EDX
004169c0  8b 46 1c                 MOV EAX,dword ptr [ESI + 0x1c]
004169c3  50                       PUSH EAX
004169c4  8b 03                    MOV EAX,dword ptr [EBX]
004169c6  e8 55 ff ff ff           CALL 0x00416920
004169cb  8b 4e 20                 MOV ECX,dword ptr [ESI + 0x20]
004169ce  8b 03                    MOV EAX,dword ptr [EBX]
004169d0  51                       PUSH ECX
004169d1  e8 4a ff ff ff           CALL 0x00416920
004169d6  8b 13                    MOV EDX,dword ptr [EBX]
004169d8  8b 7e 04                 MOV EDI,dword ptr [ESI + 0x4]
004169db  56                       PUSH ESI
004169dc  52                       PUSH EDX
004169dd  e8 4e 17 ff ff           CALL 0x00408130
004169e2  83 c4 10                 ADD ESP,0x10
004169e5  85 ff                    TEST EDI,EDI
004169e7  8b f7                    MOV ESI,EDI
004169e9  75 95                    JNZ 0x00416980
004169eb  5f                       POP EDI
004169ec  5e                       POP ESI
004169ed  c3                       RET
