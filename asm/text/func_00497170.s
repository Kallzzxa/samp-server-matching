; FUN_00497170 @ 0x00497170, 776 bytes
00497170  6a ff                    PUSH -0x1
00497172  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00497178  68 ab 1b 4b 00           PUSH 0x4b1bab
0049717d  50                       PUSH EAX
0049717e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00497185  81 ec 20 01 00 00        SUB ESP,0x120
0049718b  53                       PUSH EBX
0049718c  55                       PUSH EBP
0049718d  56                       PUSH ESI
0049718e  57                       PUSH EDI
0049718f  68 29 02 00 00           PUSH 0x229
00497194  6a 01                    PUSH 0x1
00497196  8b f9                    MOV EDI,ECX
00497198  e8 df ad 00 00           CALL 0x004a1f7c
0049719d  8b 8c 24 4c 01 00 00     MOV ECX,dword ptr [ESP + 0x14c]
004971a4  8b 94 24 50 01 00 00     MOV EDX,dword ptr [ESP + 0x150]
004971ab  8b f0                    MOV ESI,EAX
004971ad  8a 84 24 48 01 00 00     MOV AL,byte ptr [ESP + 0x148]
004971b4  89 4e 01                 MOV dword ptr [ESI + 0x1],ECX
004971b7  8b 8c 24 58 01 00 00     MOV ECX,dword ptr [ESP + 0x158]
004971be  68 04 01 00 00           PUSH 0x104
004971c3  88 06                    MOV byte ptr [ESI],AL
004971c5  8b 84 24 58 01 00 00     MOV EAX,dword ptr [ESP + 0x158]
004971cc  51                       PUSH ECX
004971cd  8d 5e 0d                 LEA EBX,[ESI + 0xd]
004971d0  53                       PUSH EBX
004971d1  89 56 05                 MOV dword ptr [ESI + 0x5],EDX
004971d4  89 46 09                 MOV dword ptr [ESI + 0x9],EAX
004971d7  e8 94 a7 00 00           CALL 0x004a1970
004971dc  8b 94 24 68 01 00 00     MOV EDX,dword ptr [ESP + 0x168]
004971e3  68 04 01 00 00           PUSH 0x104
004971e8  8d 86 12 01 00 00        LEA EAX,[ESI + 0x112]
004971ee  52                       PUSH EDX
004971ef  50                       PUSH EAX
004971f0  e8 7b a7 00 00           CALL 0x004a1970
004971f5  8a 84 24 78 01 00 00     MOV AL,byte ptr [ESP + 0x178]
004971fc  8a 8c 24 7c 01 00 00     MOV CL,byte ptr [ESP + 0x17c]
00497203  88 86 27 02 00 00        MOV byte ptr [ESI + 0x227],AL
00497209  8a 06                    MOV AL,byte ptr [ESI]
0049720b  83 c4 20                 ADD ESP,0x20
0049720e  3c 04                    CMP AL,0x4
00497210  88 8e 28 02 00 00        MOV byte ptr [ESI + 0x228],CL
00497216  8b cf                    MOV ECX,EDI
00497218  8d ae 17 02 00 00        LEA EBP,[ESI + 0x217]
0049721e  75 60                    JNZ 0x00497280
00497220  53                       PUSH EBX
00497221  e8 da f9 ff ff           CALL 0x00496c00
00497226  89 45 00                 MOV dword ptr [EBP],EAX
00497229  8d 9e 1b 02 00 00        LEA EBX,[ESI + 0x21b]
0049722f  8d 86 12 01 00 00        LEA EAX,[ESI + 0x112]
00497235  53                       PUSH EBX
00497236  50                       PUSH EAX
00497237  8b cf                    MOV ECX,EDI
00497239  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0049723d  e8 7e f9 ff ff           CALL 0x00496bc0
00497242  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00497246  89 86 23 02 00 00        MOV dword ptr [ESI + 0x223],EAX
0049724c  8b 03                    MOV EAX,dword ptr [EBX]
0049724e  50                       PUSH EAX
0049724f  51                       PUSH ECX
00497250  68 90 00 4c 00           PUSH 0x4c0090
00497255  e8 46 ad ff ff           CALL 0x00491fa0
0049725a  8b 86 23 02 00 00        MOV EAX,dword ptr [ESI + 0x223]
00497260  83 c4 0c                 ADD ESP,0xc
00497263  85 c0                    TEST EAX,EAX
00497265  75 57                    JNZ 0x004972be
00497267  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0049726b  52                       PUSH EDX
0049726c  68 70 00 4c 00           PUSH 0x4c0070
00497271  e8 2a ad ff ff           CALL 0x00491fa0
00497276  83 c4 08                 ADD ESP,0x8
00497279  33 c0                    XOR EAX,EAX
0049727b  e9 dd 01 00 00           JMP 0x0049745d
00497280  55                       PUSH EBP
00497281  53                       PUSH EBX
00497282  e8 39 f9 ff ff           CALL 0x00496bc0
00497287  8b 55 00                 MOV EDX,dword ptr [EBP]
0049728a  52                       PUSH EDX
0049728b  53                       PUSH EBX
0049728c  68 90 00 4c 00           PUSH 0x4c0090
00497291  89 86 1f 02 00 00        MOV dword ptr [ESI + 0x21f],EAX
00497297  e8 04 ad ff ff           CALL 0x00491fa0
0049729c  8b 86 1f 02 00 00        MOV EAX,dword ptr [ESI + 0x21f]
004972a2  83 c4 0c                 ADD ESP,0xc
004972a5  85 c0                    TEST EAX,EAX
004972a7  75 80                    JNZ 0x00497229
004972a9  53                       PUSH EBX
004972aa  68 70 00 4c 00           PUSH 0x4c0070
004972af  e8 ec ac ff ff           CALL 0x00491fa0
004972b4  83 c4 08                 ADD ESP,0x8
004972b7  33 c0                    XOR EAX,EAX
004972b9  e9 9f 01 00 00           JMP 0x0049745d
004972be  56                       PUSH ESI
004972bf  8d 8f 05 01 00 00        LEA ECX,[EDI + 0x105]
004972c5  e8 36 ae fe ff           CALL 0x00482100
004972ca  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
004972ce  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
004972d3  85 c0                    TEST EAX,EAX
004972d5  0f 84 7e 01 00 00        JZ 0x00497459
004972db  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
004972df  e8 bc 65 fb ff           CALL 0x0044d8a0
004972e4  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
004972e8  6a 01                    PUSH 0x1
004972ea  6a 20                    PUSH 0x20
004972ec  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
004972f0  51                       PUSH ECX
004972f1  8d 4c 24 28              LEA ECX,[ESP + 0x28]
004972f5  c7 84 24 44 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x144],0x0
00497300  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
00497304  e8 37 6c fb ff           CALL 0x0044df40
00497309  8b 97 09 01 00 00        MOV EDX,dword ptr [EDI + 0x109]
0049730f  6a 01                    PUSH 0x1
00497311  6a 20                    PUSH 0x20
00497313  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
00497317  50                       PUSH EAX
00497318  8d 4c 24 28              LEA ECX,[ESP + 0x28]
0049731c  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
00497320  e8 1b 6c fb ff           CALL 0x0044df40
00497325  8a 0e                    MOV CL,byte ptr [ESI]
00497327  6a 01                    PUSH 0x1
00497329  6a 08                    PUSH 0x8
0049732b  8d 54 24 18              LEA EDX,[ESP + 0x18]
0049732f  88 4c 24 18              MOV byte ptr [ESP + 0x18],CL
00497333  52                       PUSH EDX
00497334  8d 4c 24 28              LEA ECX,[ESP + 0x28]
00497338  e8 03 6c fb ff           CALL 0x0044df40
0049733d  8b 46 01                 MOV EAX,dword ptr [ESI + 0x1]
00497340  6a 01                    PUSH 0x1
00497342  6a 20                    PUSH 0x20
00497344  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00497348  51                       PUSH ECX
00497349  8d 4c 24 28              LEA ECX,[ESP + 0x28]
0049734d  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
00497351  e8 ea 6b fb ff           CALL 0x0044df40
00497356  8b 56 05                 MOV EDX,dword ptr [ESI + 0x5]
00497359  6a 01                    PUSH 0x1
0049735b  6a 20                    PUSH 0x20
0049735d  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
00497361  50                       PUSH EAX
00497362  8d 4c 24 28              LEA ECX,[ESP + 0x28]
00497366  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
0049736a  e8 d1 6b fb ff           CALL 0x0044df40
0049736f  8b 4e 09                 MOV ECX,dword ptr [ESI + 0x9]
00497372  6a 01                    PUSH 0x1
00497374  6a 20                    PUSH 0x20
00497376  8d 54 24 1c              LEA EDX,[ESP + 0x1c]
0049737a  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
0049737e  52                       PUSH EDX
0049737f  8d 4c 24 28              LEA ECX,[ESP + 0x28]
00497383  e8 b8 6b fb ff           CALL 0x0044df40
00497388  8b 45 00                 MOV EAX,dword ptr [EBP]
0049738b  6a 01                    PUSH 0x1
0049738d  6a 20                    PUSH 0x20
0049738f  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00497393  51                       PUSH ECX
00497394  8d 4c 24 28              LEA ECX,[ESP + 0x28]
00497398  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0049739c  e8 9f 6b fb ff           CALL 0x0044df40
004973a1  8b 13                    MOV EDX,dword ptr [EBX]
004973a3  6a 01                    PUSH 0x1
004973a5  6a 20                    PUSH 0x20
004973a7  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
004973ab  50                       PUSH EAX
004973ac  8d 4c 24 28              LEA ECX,[ESP + 0x28]
004973b0  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
004973b4  e8 87 6b fb ff           CALL 0x0044df40
004973b9  8b 8e 1f 02 00 00        MOV ECX,dword ptr [ESI + 0x21f]
004973bf  6a 01                    PUSH 0x1
004973c1  6a 20                    PUSH 0x20
004973c3  8d 54 24 1c              LEA EDX,[ESP + 0x1c]
004973c7  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
004973cb  52                       PUSH EDX
004973cc  8d 4c 24 28              LEA ECX,[ESP + 0x28]
004973d0  e8 6b 6b fb ff           CALL 0x0044df40
004973d5  8b 86 23 02 00 00        MOV EAX,dword ptr [ESI + 0x223]
004973db  6a 01                    PUSH 0x1
004973dd  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
004973e1  6a 20                    PUSH 0x20
004973e3  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
004973e7  51                       PUSH ECX
004973e8  8d 4c 24 28              LEA ECX,[ESP + 0x28]
004973ec  e8 4f 6b fb ff           CALL 0x0044df40
004973f1  8a 96 27 02 00 00        MOV DL,byte ptr [ESI + 0x227]
004973f7  6a 01                    PUSH 0x1
004973f9  6a 08                    PUSH 0x8
004973fb  8d 44 24 18              LEA EAX,[ESP + 0x18]
004973ff  50                       PUSH EAX
00497400  8d 4c 24 28              LEA ECX,[ESP + 0x28]
00497404  88 54 24 1c              MOV byte ptr [ESP + 0x1c],DL
00497408  e8 33 6b fb ff           CALL 0x0044df40
0049740d  8a 8e 28 02 00 00        MOV CL,byte ptr [ESI + 0x228]
00497413  6a 01                    PUSH 0x1
00497415  6a 08                    PUSH 0x8
00497417  8d 54 24 18              LEA EDX,[ESP + 0x18]
0049741b  88 4c 24 18              MOV byte ptr [ESP + 0x18],CL
0049741f  52                       PUSH EDX
00497420  8d 4c 24 28              LEA ECX,[ESP + 0x28]
00497424  e8 17 6b fb ff           CALL 0x0044df40
00497429  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0049742f  6a 02                    PUSH 0x2
00497431  68 ff ff 00 00           PUSH 0xffff
00497436  8d 44 24 24              LEA EAX,[ESP + 0x24]
0049743a  50                       PUSH EAX
0049743b  68 6c 00 4c 00           PUSH 0x4c006c
00497440  e8 1b c5 ff ff           CALL 0x00493960
00497445  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00497449  c7 84 24 38 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x138],0xffffffff
00497454  e8 57 65 fb ff           CALL 0x0044d9b0
00497459  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0049745d  8b 8c 24 30 01 00 00     MOV ECX,dword ptr [ESP + 0x130]
00497464  5f                       POP EDI
00497465  5e                       POP ESI
00497466  5d                       POP EBP
00497467  5b                       POP EBX
00497468  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0049746f  81 c4 2c 01 00 00        ADD ESP,0x12c
00497475  c2 20 00                 RET 0x20
