; FUN_00459f90 @ 0x00459f90, 124 bytes
00459f90  53                       PUSH EBX
00459f91  55                       PUSH EBP
00459f92  56                       PUSH ESI
00459f93  57                       PUSH EDI
00459f94  8b f1                    MOV ESI,ECX
00459f96  6a 00                    PUSH 0x0
00459f98  8d 7e 08                 LEA EDI,[ESI + 0x8]
00459f9b  6a 1e                    PUSH 0x1e
00459f9d  8b cf                    MOV ECX,EDI
00459f9f  e8 8c da ff ff           CALL 0x00457a30
00459fa4  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00459fa8  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00459fac  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
00459fb0  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
00459fb4  50                       PUSH EAX
00459fb5  51                       PUSH ECX
00459fb6  52                       PUSH EDX
00459fb7  55                       PUSH EBP
00459fb8  8b cf                    MOV ECX,EDI
00459fba  e8 81 fb ff ff           CALL 0x00459b40
00459fbf  55                       PUSH EBP
00459fc0  8b cf                    MOV ECX,EDI
00459fc2  8a d8                    MOV BL,AL
00459fc4  e8 b7 5e ff ff           CALL 0x0044fe80
00459fc9  e8 42 49 ff ff           CALL 0x0044e910
00459fce  50                       PUSH EAX
00459fcf  e8 6c 0e 00 00           CALL 0x0045ae40
00459fd4  83 c4 04                 ADD ESP,0x4
00459fd7  e8 b4 0f 00 00           CALL 0x0045af90
00459fdc  a8 01                    TEST AL,0x1
00459fde  89 86 00 0e 00 00        MOV dword ptr [ESI + 0xe00],EAX
00459fe4  75 07                    JNZ 0x00459fed
00459fe6  48                       DEC EAX
00459fe7  89 86 00 0e 00 00        MOV dword ptr [ESI + 0xe00],EAX
00459fed  e8 9e 0f 00 00           CALL 0x0045af90
00459ff2  a8 01                    TEST AL,0x1
00459ff4  89 86 04 0e 00 00        MOV dword ptr [ESI + 0xe04],EAX
00459ffa  75 07                    JNZ 0x0045a003
00459ffc  48                       DEC EAX
00459ffd  89 86 04 0e 00 00        MOV dword ptr [ESI + 0xe04],EAX
0045a003  5f                       POP EDI
0045a004  5e                       POP ESI
0045a005  5d                       POP EBP
0045a006  8a c3                    MOV AL,BL
0045a008  5b                       POP EBX
0045a009  c2 14 00                 RET 0x14
