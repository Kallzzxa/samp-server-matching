; FUN_004058d0 @ 0x004058d0, 119 bytes
004058d0  51                       PUSH ECX
004058d1  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
004058d5  56                       PUSH ESI
004058d6  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
004058da  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
004058dd  8d 44 24 10              LEA EAX,[ESP + 0x10]
004058e1  50                       PUSH EAX
004058e2  51                       PUSH ECX
004058e3  52                       PUSH EDX
004058e4  e8 17 d8 ff ff           CALL 0x00403100
004058e9  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
004058ed  83 c4 0c                 ADD ESP,0xc
004058f0  85 c0                    TEST EAX,EAX
004058f2  74 4c                    JZ 0x00405940
004058f4  53                       PUSH EBX
004058f5  8b 5e 0c                 MOV EBX,dword ptr [ESI + 0xc]
004058f8  57                       PUSH EDI
004058f9  33 ff                    XOR EDI,EDI
004058fb  85 db                    TEST EBX,EBX
004058fd  7e 3a                    JLE 0x00405939
004058ff  90                       NOP
00405900  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00405904  8b 08                    MOV ECX,dword ptr [EAX]
00405906  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
00405909  52                       PUSH EDX
0040590a  83 c0 04                 ADD EAX,0x4
0040590d  6a 01                    PUSH 0x1
0040590f  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
00405913  8d 44 24 14              LEA EAX,[ESP + 0x14]
00405917  6a 04                    PUSH 0x4
00405919  50                       PUSH EAX
0040591a  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
0040591e  e8 fd b6 ff ff           CALL 0x00401020
00405923  83 c4 04                 ADD ESP,0x4
00405926  50                       PUSH EAX
00405927  e8 e5 a4 09 00           CALL 0x0049fe11
0040592c  83 c4 10                 ADD ESP,0x10
0040592f  83 f8 01                 CMP EAX,0x1
00405932  75 05                    JNZ 0x00405939
00405934  47                       INC EDI
00405935  3b fb                    CMP EDI,EBX
00405937  7c c7                    JL 0x00405900
00405939  8b c7                    MOV EAX,EDI
0040593b  5f                       POP EDI
0040593c  5b                       POP EBX
0040593d  5e                       POP ESI
0040593e  59                       POP ECX
0040593f  c3                       RET
00405940  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00405944  5e                       POP ESI
00405945  59                       POP ECX
00405946  c3                       RET
