; FUN_00468f70 @ 0x00468f70, 257 bytes
00468f70  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
00468f74  8a 01                    MOV AL,byte ptr [ECX]
00468f76  83 ec 14                 SUB ESP,0x14
00468f79  84 c0                    TEST AL,AL
00468f7b  0f 84 e9 00 00 00        JZ 0x0046906a
00468f81  3c 7b                    CMP AL,0x7b
00468f83  0f 85 e1 00 00 00        JNZ 0x0046906a
00468f89  8d 51 01                 LEA EDX,[ECX + 0x1]
00468f8c  33 c0                    XOR EAX,EAX
00468f8e  8a 02                    MOV AL,byte ptr [EDX]
00468f90  84 c0                    TEST AL,AL
00468f92  0f 84 d2 00 00 00        JZ 0x0046906a
00468f98  50                       PUSH EAX
00468f99  e8 a2 ff ff ff           CALL 0x00468f40
00468f9e  83 c4 04                 ADD ESP,0x4
00468fa1  85 c0                    TEST EAX,EAX
00468fa3  0f 84 c1 00 00 00        JZ 0x0046906a
00468fa9  33 c0                    XOR EAX,EAX
00468fab  8a 41 02                 MOV AL,byte ptr [ECX + 0x2]
00468fae  84 c0                    TEST AL,AL
00468fb0  0f 84 b4 00 00 00        JZ 0x0046906a
00468fb6  50                       PUSH EAX
00468fb7  e8 84 ff ff ff           CALL 0x00468f40
00468fbc  83 c4 04                 ADD ESP,0x4
00468fbf  85 c0                    TEST EAX,EAX
00468fc1  0f 84 a3 00 00 00        JZ 0x0046906a
00468fc7  33 c0                    XOR EAX,EAX
00468fc9  8a 41 03                 MOV AL,byte ptr [ECX + 0x3]
00468fcc  84 c0                    TEST AL,AL
00468fce  0f 84 96 00 00 00        JZ 0x0046906a
00468fd4  50                       PUSH EAX
00468fd5  e8 66 ff ff ff           CALL 0x00468f40
00468fda  83 c4 04                 ADD ESP,0x4
00468fdd  85 c0                    TEST EAX,EAX
00468fdf  0f 84 85 00 00 00        JZ 0x0046906a
00468fe5  33 c0                    XOR EAX,EAX
00468fe7  8a 41 04                 MOV AL,byte ptr [ECX + 0x4]
00468fea  84 c0                    TEST AL,AL
00468fec  74 7c                    JZ 0x0046906a
00468fee  50                       PUSH EAX
00468fef  e8 4c ff ff ff           CALL 0x00468f40
00468ff4  83 c4 04                 ADD ESP,0x4
00468ff7  85 c0                    TEST EAX,EAX
00468ff9  74 6f                    JZ 0x0046906a
00468ffb  33 c0                    XOR EAX,EAX
00468ffd  8a 41 05                 MOV AL,byte ptr [ECX + 0x5]
00469000  84 c0                    TEST AL,AL
00469002  74 66                    JZ 0x0046906a
00469004  50                       PUSH EAX
00469005  e8 36 ff ff ff           CALL 0x00468f40
0046900a  83 c4 04                 ADD ESP,0x4
0046900d  85 c0                    TEST EAX,EAX
0046900f  74 59                    JZ 0x0046906a
00469011  33 c0                    XOR EAX,EAX
00469013  8a 41 06                 MOV AL,byte ptr [ECX + 0x6]
00469016  84 c0                    TEST AL,AL
00469018  74 50                    JZ 0x0046906a
0046901a  50                       PUSH EAX
0046901b  e8 20 ff ff ff           CALL 0x00468f40
00469020  83 c4 04                 ADD ESP,0x4
00469023  85 c0                    TEST EAX,EAX
00469025  74 43                    JZ 0x0046906a
00469027  8a 49 07                 MOV CL,byte ptr [ECX + 0x7]
0046902a  84 c9                    TEST CL,CL
0046902c  74 3c                    JZ 0x0046906a
0046902e  80 f9 7d                 CMP CL,0x7d
00469031  75 37                    JNZ 0x0046906a
00469033  33 c0                    XOR EAX,EAX
00469035  89 04 24                 MOV dword ptr [ESP],EAX
00469038  89 44 24 04              MOV dword ptr [ESP + 0x4],EAX
0046903c  6a 06                    PUSH 0x6
0046903e  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
00469042  52                       PUSH EDX
00469043  8d 4c 24 08              LEA ECX,[ESP + 0x8]
00469047  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0046904b  51                       PUSH ECX
0046904c  88 44 24 1c              MOV byte ptr [ESP + 0x1c],AL
00469050  e8 1b 89 03 00           CALL 0x004a1970
00469055  6a 10                    PUSH 0x10
00469057  8d 54 24 10              LEA EDX,[ESP + 0x10]
0046905b  6a 00                    PUSH 0x0
0046905d  52                       PUSH EDX
0046905e  e8 93 91 03 00           CALL 0x004a21f6
00469063  83 c4 18                 ADD ESP,0x18
00469066  83 c4 14                 ADD ESP,0x14
00469069  c3                       RET
0046906a  83 c8 ff                 OR EAX,0xffffffff
0046906d  83 c4 14                 ADD ESP,0x14
00469070  c3                       RET
