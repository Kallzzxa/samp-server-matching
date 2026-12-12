; FUN_00463580 @ 0x00463580, 112 bytes
00463580  6a ff                    PUSH -0x1
00463582  68 8b 12 4b 00           PUSH 0x4b128b
00463587  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0046358d  50                       PUSH EAX
0046358e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00463595  51                       PUSH ECX
00463596  a1 38 63 4f 00           MOV EAX,[0x004f6338]
0046359b  40                       INC EAX
0046359c  83 f8 01                 CMP EAX,0x1
0046359f  a3 38 63 4f 00           MOV [0x004f6338],EAX
004635a4  75 3b                    JNZ 0x004635e1
004635a6  6a 18                    PUSH 0x18
004635a8  e8 44 dd 03 00           CALL 0x004a12f1
004635ad  83 c4 04                 ADD ESP,0x4
004635b0  89 04 24                 MOV dword ptr [ESP],EAX
004635b3  85 c0                    TEST EAX,EAX
004635b5  c7 44 24 0c 00 00 00 00  MOV dword ptr [ESP + 0xc],0x0
004635bd  74 1b                    JZ 0x004635da
004635bf  8b c8                    MOV ECX,EAX
004635c1  e8 8a fe ff ff           CALL 0x00463450
004635c6  a3 34 63 4f 00           MOV [0x004f6334],EAX
004635cb  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
004635cf  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
004635d6  83 c4 10                 ADD ESP,0x10
004635d9  c3                       RET
004635da  33 c0                    XOR EAX,EAX
004635dc  a3 34 63 4f 00           MOV [0x004f6334],EAX
004635e1  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
004635e5  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
004635ec  83 c4 10                 ADD ESP,0x10
004635ef  c3                       RET
