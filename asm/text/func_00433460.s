; FUN_00433460 @ 0x00433460, 122 bytes
00433460  51                       PUSH ECX
00433461  53                       PUSH EBX
00433462  8b 58 0c                 MOV EBX,dword ptr [EAX + 0xc]
00433465  f6 43 22 10              TEST byte ptr [EBX + 0x22],0x10
00433469  56                       PUSH ESI
0043346a  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0043346e  74 4f                    JZ 0x004334bf
00433470  8d 5c 24 08              LEA EBX,[ESP + 0x8]
00433474  53                       PUSH EBX
00433475  51                       PUSH ECX
00433476  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0043347a  52                       PUSH EDX
0043347b  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0043347f  51                       PUSH ECX
00433480  52                       PUSH EDX
00433481  50                       PUSH EAX
00433482  57                       PUSH EDI
00433483  56                       PUSH ESI
00433484  c7 44 24 28 00 00 00 00  MOV dword ptr [ESP + 0x28],0x0
0043348c  e8 df 3c 00 00           CALL 0x00437170
00433491  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00433495  8b 48 1c                 MOV ECX,dword ptr [EAX + 0x1c]
00433498  83 c4 20                 ADD ESP,0x20
0043349b  85 c9                    TEST ECX,ECX
0043349d  74 10                    JZ 0x004334af
0043349f  8b 40 18                 MOV EAX,dword ptr [EAX + 0x18]
004334a2  50                       PUSH EAX
004334a3  e8 28 4c fd ff           CALL 0x004080d0
004334a8  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
004334ac  83 c4 04                 ADD ESP,0x4
004334af  8b 0e                    MOV ECX,dword ptr [ESI]
004334b1  50                       PUSH EAX
004334b2  51                       PUSH ECX
004334b3  e8 78 4c fd ff           CALL 0x00408130
004334b8  83 c4 08                 ADD ESP,0x8
004334bb  5e                       POP ESI
004334bc  5b                       POP EBX
004334bd  59                       POP ECX
004334be  c3                       RET
004334bf  51                       PUSH ECX
004334c0  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
004334c4  52                       PUSH EDX
004334c5  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
004334c9  52                       PUSH EDX
004334ca  51                       PUSH ECX
004334cb  50                       PUSH EAX
004334cc  57                       PUSH EDI
004334cd  56                       PUSH ESI
004334ce  e8 4d f8 ff ff           CALL 0x00432d20
004334d3  83 c4 1c                 ADD ESP,0x1c
004334d6  5e                       POP ESI
004334d7  5b                       POP EBX
004334d8  59                       POP ECX
004334d9  c3                       RET
