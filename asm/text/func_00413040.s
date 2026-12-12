; FUN_00413040 @ 0x00413040, 156 bytes
00413040  83 ec 18                 SUB ESP,0x18
00413043  57                       PUSH EDI
00413044  e8 77 61 ff ff           CALL 0x004091c0
00413049  85 c0                    TEST EAX,EAX
0041304b  74 38                    JZ 0x00413085
0041304d  a1 04 a2 4c 00           MOV EAX,[0x004ca204]
00413052  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
00413055  8d 4c 24 08              LEA ECX,[ESP + 0x8]
00413059  51                       PUSH ECX
0041305a  6a 00                    PUSH 0x0
0041305c  68 fe 01 00 00           PUSH 0x1fe
00413061  6a 00                    PUSH 0x0
00413063  6a 01                    PUSH 0x1
00413065  83 c0 02                 ADD EAX,0x2
00413068  52                       PUSH EDX
00413069  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0041306d  c7 44 24 2c 00 00 00 00  MOV dword ptr [ESP + 0x2c],0x0
00413075  c7 44 24 30 00 00 00 00  MOV dword ptr [ESP + 0x30],0x0
0041307d  ff 15 88 20 4b 00        CALL dword ptr [0x004b2088]
00413083  eb 41                    JMP 0x004130c6
00413085  8d 44 24 04              LEA EAX,[ESP + 0x4]
00413089  50                       PUSH EAX
0041308a  6a 04                    PUSH 0x4
0041308c  e8 4f fd ff ff           CALL 0x00412de0
00413091  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
00413095  25 ff ff ff 7f           AND EAX,0x7fffffff
0041309a  99                       CDQ
0041309b  b9 fd 01 00 00           MOV ECX,0x1fd
004130a0  f7 f9                    IDIV ECX
004130a2  a1 04 a2 4c 00           MOV EAX,[0x004ca204]
004130a7  83 c4 08                 ADD ESP,0x8
004130aa  6a 00                    PUSH 0x0
004130ac  6a 01                    PUSH 0x1
004130ae  6a 00                    PUSH 0x0
004130b0  66 89 56 0e              MOV word ptr [ESI + 0xe],DX
004130b4  0f bf d2                 MOVSX EDX,DX
004130b7  8d 4c 02 02              LEA ECX,[EDX + EAX*0x1 + 0x2]
004130bb  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
004130be  51                       PUSH ECX
004130bf  52                       PUSH EDX
004130c0  ff 15 84 20 4b 00        CALL dword ptr [0x004b2084]
004130c6  8b f8                    MOV EDI,EAX
004130c8  85 ff                    TEST EDI,EDI
004130ca  75 09                    JNZ 0x004130d5
004130cc  ff 15 68 20 4b 00        CALL dword ptr [0x004b2068]
004130d2  89 46 10                 MOV dword ptr [ESI + 0x10],EAX
004130d5  8b c7                    MOV EAX,EDI
004130d7  5f                       POP EDI
004130d8  83 c4 18                 ADD ESP,0x18
004130db  c3                       RET
