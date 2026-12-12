; FUN_004680f0 @ 0x004680f0, 262 bytes
004680f0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
004680f4  81 ec 08 01 00 00        SUB ESP,0x108
004680fa  56                       PUSH ESI
004680fb  68 34 b5 4b 00           PUSH 0x4bb534
00468100  50                       PUSH EAX
00468101  e8 e3 7a 03 00           CALL 0x0049fbe9
00468106  8b f0                    MOV ESI,EAX
00468108  83 c4 08                 ADD ESP,0x8
0046810b  85 f6                    TEST ESI,ESI
0046810d  0f 84 db 00 00 00        JZ 0x004681ee
00468113  56                       PUSH ESI
00468114  68 14 b5 4b 00           PUSH 0x4bb514
00468119  e8 7b 7b 03 00           CALL 0x0049fc99
0046811e  8b 15 f4 72 4f 00        MOV EDX,dword ptr [0x004f72f4]
00468124  8b 82 b8 00 00 00        MOV EAX,dword ptr [EDX + 0xb8]
0046812a  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
0046812e  51                       PUSH ECX
0046812f  50                       PUSH EAX
00468130  e8 5b fd ff ff           CALL 0x00467e90
00468135  a1 f4 72 4f 00           MOV EAX,[0x004f72f4]
0046813a  8b 88 c0 00 00 00        MOV ECX,dword ptr [EAX + 0xc0]
00468140  8b 90 c4 00 00 00        MOV EDX,dword ptr [EAX + 0xc4]
00468146  51                       PUSH ECX
00468147  8b 88 b4 00 00 00        MOV ECX,dword ptr [EAX + 0xb4]
0046814d  52                       PUSH EDX
0046814e  8b 90 9c 00 00 00        MOV EDX,dword ptr [EAX + 0x9c]
00468154  51                       PUSH ECX
00468155  8b 88 a0 00 00 00        MOV ECX,dword ptr [EAX + 0xa0]
0046815b  52                       PUSH EDX
0046815c  8b 90 a8 00 00 00        MOV EDX,dword ptr [EAX + 0xa8]
00468162  51                       PUSH ECX
00468163  8b 88 ac 00 00 00        MOV ECX,dword ptr [EAX + 0xac]
00468169  52                       PUSH EDX
0046816a  8b 90 a4 00 00 00        MOV EDX,dword ptr [EAX + 0xa4]
00468170  51                       PUSH ECX
00468171  8b 88 b0 00 00 00        MOV ECX,dword ptr [EAX + 0xb0]
00468177  8b 80 b8 00 00 00        MOV EAX,dword ptr [EAX + 0xb8]
0046817d  52                       PUSH EDX
0046817e  51                       PUSH ECX
0046817f  8d 54 24 38              LEA EDX,[ESP + 0x38]
00468183  52                       PUSH EDX
00468184  50                       PUSH EAX
00468185  68 08 b5 4b 00           PUSH 0x4bb508
0046818a  68 40 b4 4b 00           PUSH 0x4bb440
0046818f  68 f8 72 4f 00           PUSH 0x4f72f8
00468194  e8 77 75 03 00           CALL 0x0049f710
00468199  8b 0d f4 72 4f 00        MOV ECX,dword ptr [0x004f72f4]
0046819f  8b 91 c4 00 00 00        MOV EDX,dword ptr [ECX + 0xc4]
004681a5  83 c4 48                 ADD ESP,0x48
004681a8  6a 01                    PUSH 0x1
004681aa  68 f8 72 4f 00           PUSH 0x4f72f8
004681af  68 40 01 00 00           PUSH 0x140
004681b4  52                       PUSH EDX
004681b5  e8 a6 fd ff ff           CALL 0x00467f60
004681ba  56                       PUSH ESI
004681bb  68 f8 72 4f 00           PUSH 0x4f72f8
004681c0  e8 d4 7a 03 00           CALL 0x0049fc99
004681c5  56                       PUSH ESI
004681c6  68 14 b5 4b 00           PUSH 0x4bb514
004681cb  e8 c9 7a 03 00           CALL 0x0049fc99
004681d0  68 f8 72 4f 00           PUSH 0x4f72f8
004681d5  e8 26 fb ff ff           CALL 0x00467d00
004681da  56                       PUSH ESI
004681db  68 f8 72 4f 00           PUSH 0x4f72f8
004681e0  e8 b4 7a 03 00           CALL 0x0049fc99
004681e5  56                       PUSH ESI
004681e6  e8 5d 7a 03 00           CALL 0x0049fc48
004681eb  83 c4 30                 ADD ESP,0x30
004681ee  5e                       POP ESI
004681ef  81 c4 08 01 00 00        ADD ESP,0x108
004681f5  c3                       RET
