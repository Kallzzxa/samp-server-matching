; FUN_00488240 @ 0x00488240, 282 bytes
00488240  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00488246  6a ff                    PUSH -0x1
00488248  68 7b 18 4b 00           PUSH 0x4b187b
0048824d  50                       PUSH EAX
0048824e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00488255  81 ec 1c 01 00 00        SUB ESP,0x11c
0048825b  56                       PUSH ESI
0048825c  57                       PUSH EDI
0048825d  8b bc 24 34 01 00 00     MOV EDI,dword ptr [ESP + 0x134]
00488264  8b c7                    MOV EAX,EDI
00488266  8b f1                    MOV ESI,ECX
00488268  8d 50 01                 LEA EDX,[EAX + 0x1]
0048826b  eb 03                    JMP 0x00488270
0048826d  8d 49 00                 ; alignment pad
00488270  8a 08                    MOV CL,byte ptr [EAX]
00488272  40                       INC EAX
00488273  84 c9                    TEST CL,CL
00488275  75 f9                    JNZ 0x00488270
00488277  2b c2                    SUB EAX,EDX
00488279  53                       PUSH EBX
0048827a  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0048827e  8b d8                    MOV EBX,EAX
00488280  e8 1b 56 fc ff           CALL 0x0044d8a0
00488285  6a 01                    PUSH 0x1
00488287  6a 08                    PUSH 0x8
00488289  8d 44 24 14              LEA EAX,[ESP + 0x14]
0048828d  50                       PUSH EAX
0048828e  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00488292  c7 84 24 3c 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x13c],0x0
0048829d  c6 44 24 18 06           MOV byte ptr [ESP + 0x18],0x6
004882a2  e8 99 5c fc ff           CALL 0x0044df40
004882a7  8a 8e 2d 10 00 00        MOV CL,byte ptr [ESI + 0x102d]
004882ad  6a 01                    PUSH 0x1
004882af  6a 08                    PUSH 0x8
004882b1  8d 54 24 14              LEA EDX,[ESP + 0x14]
004882b5  88 4c 24 14              MOV byte ptr [ESP + 0x14],CL
004882b9  52                       PUSH EDX
004882ba  8d 4c 24 20              LEA ECX,[ESP + 0x20]
004882be  e8 7d 5c fc ff           CALL 0x0044df40
004882c3  8b 86 29 10 00 00        MOV EAX,dword ptr [ESI + 0x1029]
004882c9  6a 01                    PUSH 0x1
004882cb  6a 20                    PUSH 0x20
004882cd  8d 4c 24 18              LEA ECX,[ESP + 0x18]
004882d1  51                       PUSH ECX
004882d2  8d 4c 24 20              LEA ECX,[ESP + 0x20]
004882d6  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
004882da  e8 61 5c fc ff           CALL 0x0044df40
004882df  6a 01                    PUSH 0x1
004882e1  6a 08                    PUSH 0x8
004882e3  8d 54 24 14              LEA EDX,[ESP + 0x14]
004882e7  52                       PUSH EDX
004882e8  8d 4c 24 20              LEA ECX,[ESP + 0x20]
004882ec  88 5c 24 18              MOV byte ptr [ESP + 0x18],BL
004882f0  e8 4b 5c fc ff           CALL 0x0044df40
004882f5  0f b6 c3                 MOVZX EAX,BL
004882f8  50                       PUSH EAX
004882f9  57                       PUSH EDI
004882fa  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
004882fe  e8 ed 5c fc ff           CALL 0x0044dff0
00488303  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00488309  85 c9                    TEST ECX,ECX
0048830b  5b                       POP EBX
0048830c  74 18                    JZ 0x00488326
0048830e  33 d2                    XOR EDX,EDX
00488310  66 8b 56 11              MOV DX,word ptr [ESI + 0x11]
00488314  6a 05                    PUSH 0x5
00488316  8d 44 24 14              LEA EAX,[ESP + 0x14]
0048831a  52                       PUSH EDX
0048831b  50                       PUSH EAX
0048831c  68 9c ef 4b 00           PUSH 0x4bef9c
00488321  e8 ea b8 00 00           CALL 0x00493c10
00488326  8d 4c 24 10              LEA ECX,[ESP + 0x10]
0048832a  c6 86 28 10 00 00 01     MOV byte ptr [ESI + 0x1028],0x1
00488331  c7 84 24 2c 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x12c],0xffffffff
0048833c  e8 6f 56 fc ff           CALL 0x0044d9b0
00488341  8b 8c 24 24 01 00 00     MOV ECX,dword ptr [ESP + 0x124]
00488348  5f                       POP EDI
00488349  5e                       POP ESI
0048834a  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00488351  81 c4 28 01 00 00        ADD ESP,0x128
00488357  c2 04 00                 RET 0x4
