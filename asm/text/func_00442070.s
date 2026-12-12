; FUN_00442070 @ 0x00442070, 185 bytes
00442070  51                       PUSH ECX
00442071  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
00442074  53                       PUSH EBX
00442075  c1 e8 09                 SHR EAX,0x9
00442078  55                       PUSH EBP
00442079  f7 d0                    NOT EAX
0044207b  83 e0 01                 AND EAX,0x1
0044207e  57                       PUSH EDI
0044207f  33 ff                    XOR EDI,EDI
00442081  33 ed                    XOR EBP,EBP
00442083  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
00442087  c6 46 7c 01              MOV byte ptr [ESI + 0x7c],0x1
0044208b  33 db                    XOR EBX,EBX
0044208d  8d 49 00                 LEA ECX,[ECX]
00442090  3b 6e 04                 CMP EBP,dword ptr [ESI + 0x4]
00442093  7d 3d                    JGE 0x004420d2
00442095  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00442098  8b 4c 18 0c              MOV ECX,dword ptr [EAX + EBX*0x1 + 0xc]
0044209c  f6 41 4a 01              TEST byte ptr [ECX + 0x4a],0x1
004420a0  75 26                    JNZ 0x004420c8
004420a2  83 fb 10                 CMP EBX,0x10
004420a5  74 21                    JZ 0x004420c8
004420a7  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
004420ab  52                       PUSH EDX
004420ac  55                       PUSH EBP
004420ad  8b c6                    MOV EAX,ESI
004420af  e8 9c fc ff ff           CALL 0x00441d50
004420b4  8b f8                    MOV EDI,EAX
004420b6  83 c4 08                 ADD ESP,0x8
004420b9  85 ff                    TEST EDI,EDI
004420bb  74 0b                    JZ 0x004420c8
004420bd  55                       PUSH EBP
004420be  8b c6                    MOV EAX,ESI
004420c0  e8 8b e9 fd ff           CALL 0x00420a50
004420c5  83 c4 04                 ADD ESP,0x4
004420c8  45                       INC EBP
004420c9  83 c3 10                 ADD EBX,0x10
004420cc  85 ff                    TEST EDI,EDI
004420ce  74 c0                    JZ 0x00442090
004420d0  eb 39                    JMP 0x0044210b
004420d2  85 ff                    TEST EDI,EDI
004420d4  75 35                    JNZ 0x0044210b
004420d6  83 7e 04 01              CMP dword ptr [ESI + 0x4],0x1
004420da  7e 2f                    JLE 0x0044210b
004420dc  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
004420df  8b 48 1c                 MOV ECX,dword ptr [EAX + 0x1c]
004420e2  f6 41 4a 01              TEST byte ptr [ECX + 0x4a],0x1
004420e6  75 23                    JNZ 0x0044210b
004420e8  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
004420ec  52                       PUSH EDX
004420ed  6a 01                    PUSH 0x1
004420ef  8b c6                    MOV EAX,ESI
004420f1  e8 5a fc ff ff           CALL 0x00441d50
004420f6  8b f8                    MOV EDI,EAX
004420f8  83 c4 08                 ADD ESP,0x8
004420fb  85 ff                    TEST EDI,EDI
004420fd  74 0c                    JZ 0x0044210b
004420ff  6a 01                    PUSH 0x1
00442101  8b c6                    MOV EAX,ESI
00442103  e8 48 e9 fd ff           CALL 0x00420a50
00442108  83 c4 04                 ADD ESP,0x4
0044210b  85 ff                    TEST EDI,EDI
0044210d  c6 46 7c 00              MOV byte ptr [ESI + 0x7c],0x0
00442111  75 0f                    JNZ 0x00442122
00442113  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
00442117  85 c0                    TEST EAX,EAX
00442119  74 07                    JZ 0x00442122
0044211b  8b c6                    MOV EAX,ESI
0044211d  e8 ee cd fc ff           CALL 0x0040ef10
00442122  8b c7                    MOV EAX,EDI
00442124  5f                       POP EDI
00442125  5d                       POP EBP
00442126  5b                       POP EBX
00442127  59                       POP ECX
00442128  c3                       RET
