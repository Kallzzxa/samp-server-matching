; FUN_0049c420 @ 0x0049c420, 673 bytes
0049c420  81 ec 34 01 00 00        SUB ESP,0x134
0049c426  53                       PUSH EBX
0049c427  8b 9c 24 40 01 00 00     MOV EBX,dword ptr [ESP + 0x140]
0049c42e  55                       PUSH EBP
0049c42f  8b ac 24 50 01 00 00     MOV EBP,dword ptr [ESP + 0x150]
0049c436  56                       PUSH ESI
0049c437  57                       PUSH EDI
0049c438  8b bc 24 54 01 00 00     MOV EDI,dword ptr [ESP + 0x154]
0049c43f  55                       PUSH EBP
0049c440  57                       PUSH EDI
0049c441  53                       PUSH EBX
0049c442  8b f1                    MOV ESI,ECX
0049c444  e8 97 ff ff ff           CALL 0x0049c3e0
0049c449  8d 45 68                 LEA EAX,[EBP + 0x68]
0049c44c  8b ac 24 50 01 00 00     MOV EBP,dword ptr [ESP + 0x150]
0049c453  50                       PUSH EAX
0049c454  8b 84 24 4c 01 00 00     MOV EAX,dword ptr [ESP + 0x14c]
0049c45b  55                       PUSH EBP
0049c45c  50                       PUSH EAX
0049c45d  8b ce                    MOV ECX,ESI
0049c45f  e8 9c ff ff ff           CALL 0x0049c400
0049c464  8b 94 24 48 01 00 00     MOV EDX,dword ptr [ESP + 0x148]
0049c46b  8d 8c 24 10 01 00 00     LEA ECX,[ESP + 0x110]
0049c472  51                       PUSH ECX
0049c473  6a 0c                    PUSH 0xc
0049c475  6a 0d                    PUSH 0xd
0049c477  52                       PUSH EDX
0049c478  53                       PUSH EBX
0049c479  e8 42 ee ff ff           CALL 0x0049b2c0
0049c47e  8b d8                    MOV EBX,EAX
0049c480  8d 84 24 f0 00 00 00     LEA EAX,[ESP + 0xf0]
0049c487  50                       PUSH EAX
0049c488  6a 0c                    PUSH 0xc
0049c48a  6a 0d                    PUSH 0xd
0049c48c  55                       PUSH EBP
0049c48d  57                       PUSH EDI
0049c48e  e8 2d ee ff ff           CALL 0x0049b2c0
0049c493  83 c4 28                 ADD ESP,0x28
0049c496  8d 4c 24 40              LEA ECX,[ESP + 0x40]
0049c49a  51                       PUSH ECX
0049c49b  8d 94 24 e0 00 00 00     LEA EDX,[ESP + 0xe0]
0049c4a2  8b f8                    MOV EDI,EAX
0049c4a4  52                       PUSH EDX
0049c4a5  8d 84 24 18 01 00 00     LEA EAX,[ESP + 0x118]
0049c4ac  50                       PUSH EAX
0049c4ad  8b ce                    MOV ECX,ESI
0049c4af  e8 2c ff ff ff           CALL 0x0049c3e0
0049c4b4  33 c9                    XOR ECX,ECX
0049c4b6  85 db                    TEST EBX,EBX
0049c4b8  89 8c 24 a8 00 00 00     MOV dword ptr [ESP + 0xa8],ECX
0049c4bf  89 8c 24 ac 00 00 00     MOV dword ptr [ESP + 0xac],ECX
0049c4c6  89 8c 24 b0 00 00 00     MOV dword ptr [ESP + 0xb0],ECX
0049c4cd  89 8c 24 b4 00 00 00     MOV dword ptr [ESP + 0xb4],ECX
0049c4d4  89 8c 24 b8 00 00 00     MOV dword ptr [ESP + 0xb8],ECX
0049c4db  89 8c 24 bc 00 00 00     MOV dword ptr [ESP + 0xbc],ECX
0049c4e2  89 8c 24 c0 00 00 00     MOV dword ptr [ESP + 0xc0],ECX
0049c4e9  89 8c 24 c4 00 00 00     MOV dword ptr [ESP + 0xc4],ECX
0049c4f0  89 8c 24 c8 00 00 00     MOV dword ptr [ESP + 0xc8],ECX
0049c4f7  89 8c 24 cc 00 00 00     MOV dword ptr [ESP + 0xcc],ECX
0049c4fe  89 8c 24 d0 00 00 00     MOV dword ptr [ESP + 0xd0],ECX
0049c505  89 8c 24 d4 00 00 00     MOV dword ptr [ESP + 0xd4],ECX
0049c50c  89 8c 24 d8 00 00 00     MOV dword ptr [ESP + 0xd8],ECX
0049c513  74 42                    JZ 0x0049c557
0049c515  8d 54 24 74              LEA EDX,[ESP + 0x74]
0049c519  52                       PUSH EDX
0049c51a  6a 0d                    PUSH 0xd
0049c51c  6a 1a                    PUSH 0x1a
0049c51e  8d 84 24 e8 00 00 00     LEA EAX,[ESP + 0xe8]
0049c525  50                       PUSH EAX
0049c526  8b ca                    MOV ECX,EDX
0049c528  51                       PUSH ECX
0049c529  e8 92 ed ff ff           CALL 0x0049b2c0
0049c52e  83 c4 14                 ADD ESP,0x14
0049c531  85 c0                    TEST EAX,EAX
0049c533  74 22                    JZ 0x0049c557
0049c535  68 33 05 00 00           PUSH 0x533
0049c53a  68 34 02 4c 00           PUSH 0x4c0234
0049c53f  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0049c543  e8 18 eb ff ff           CALL 0x0049b060
0049c548  68 a0 8a 4c 00           PUSH 0x4c8aa0
0049c54d  8d 54 24 14              LEA EDX,[ESP + 0x14]
0049c551  52                       PUSH EDX
0049c552  e8 a9 5d 00 00           CALL 0x004a2300
0049c557  85 ff                    TEST EDI,EDI
0049c559  74 42                    JZ 0x0049c59d
0049c55b  8d 44 24 74              LEA EAX,[ESP + 0x74]
0049c55f  50                       PUSH EAX
0049c560  6a 0d                    PUSH 0xd
0049c562  6a 1a                    PUSH 0x1a
0049c564  8d 8c 24 1c 01 00 00     LEA ECX,[ESP + 0x11c]
0049c56b  51                       PUSH ECX
0049c56c  8b d0                    MOV EDX,EAX
0049c56e  52                       PUSH EDX
0049c56f  e8 4c ed ff ff           CALL 0x0049b2c0
0049c574  83 c4 14                 ADD ESP,0x14
0049c577  85 c0                    TEST EAX,EAX
0049c579  74 22                    JZ 0x0049c59d
0049c57b  68 39 05 00 00           PUSH 0x539
0049c580  68 34 02 4c 00           PUSH 0x4c0234
0049c585  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0049c589  e8 d2 ea ff ff           CALL 0x0049b060
0049c58e  68 a0 8a 4c 00           PUSH 0x4c8aa0
0049c593  8d 44 24 14              LEA EAX,[ESP + 0x14]
0049c597  50                       PUSH EAX
0049c598  e8 63 5d 00 00           CALL 0x004a2300
0049c59d  85 db                    TEST EBX,EBX
0049c59f  74 1b                    JZ 0x0049c5bc
0049c5a1  85 ff                    TEST EDI,EDI
0049c5a3  74 17                    JZ 0x0049c5bc
0049c5a5  b8 1a 00 00 00           MOV EAX,0x1a
0049c5aa  8d 9b 00 00 00 00        LEA EBX,[EBX]
0049c5b0  ff 44 84 40              INC dword ptr [ESP + EAX*0x4 + 0x40]
0049c5b4  75 06                    JNZ 0x0049c5bc
0049c5b6  40                       INC EAX
0049c5b7  83 f8 27                 CMP EAX,0x27
0049c5ba  72 f4                    JC 0x0049c5b0
0049c5bc  8b 84 24 58 01 00 00     MOV EAX,dword ptr [ESP + 0x158]
0049c5c3  8d 4c 24 40              LEA ECX,[ESP + 0x40]
0049c5c7  51                       PUSH ECX
0049c5c8  6a 18                    PUSH 0x18
0049c5ca  6a 27                    PUSH 0x27
0049c5cc  83 c0 68                 ADD EAX,0x68
0049c5cf  50                       PUSH EAX
0049c5d0  8b d1                    MOV EDX,ECX
0049c5d2  52                       PUSH EDX
0049c5d3  e8 68 ed ff ff           CALL 0x0049b340
0049c5d8  83 c4 14                 ADD ESP,0x14
0049c5db  85 c0                    TEST EAX,EAX
0049c5dd  74 22                    JZ 0x0049c601
0049c5df  68 46 05 00 00           PUSH 0x546
0049c5e4  68 34 02 4c 00           PUSH 0x4c0234
0049c5e9  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0049c5ed  e8 6e ea ff ff           CALL 0x0049b060
0049c5f2  68 a0 8a 4c 00           PUSH 0x4c8aa0
0049c5f7  8d 44 24 14              LEA EAX,[ESP + 0x14]
0049c5fb  50                       PUSH EAX
0049c5fc  e8 ff 5c 00 00           CALL 0x004a2300
0049c601  8b b4 24 58 01 00 00     MOV ESI,dword ptr [ESP + 0x158]
0049c608  8d 4c 24 40              LEA ECX,[ESP + 0x40]
0049c60c  51                       PUSH ECX
0049c60d  6a 1a                    PUSH 0x1a
0049c60f  6a 27                    PUSH 0x27
0049c611  8b d1                    MOV EDX,ECX
0049c613  56                       PUSH ESI
0049c614  52                       PUSH EDX
0049c615  e8 26 ed ff ff           CALL 0x0049b340
0049c61a  83 c4 14                 ADD ESP,0x14
0049c61d  85 c0                    TEST EAX,EAX
0049c61f  74 22                    JZ 0x0049c643
0049c621  68 4a 05 00 00           PUSH 0x54a
0049c626  68 34 02 4c 00           PUSH 0x4c0234
0049c62b  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0049c62f  e8 2c ea ff ff           CALL 0x0049b060
0049c634  68 a0 8a 4c 00           PUSH 0x4c8aa0
0049c639  8d 44 24 14              LEA EAX,[ESP + 0x14]
0049c63d  50                       PUSH EAX
0049c63e  e8 bd 5c 00 00           CALL 0x004a2300
0049c643  b8 25 00 00 00           MOV EAX,0x25
0049c648  8b 4c 84 40              MOV ECX,dword ptr [ESP + EAX*0x4 + 0x40]
0049c64c  85 c9                    TEST ECX,ECX
0049c64e  75 42                    JNZ 0x0049c692
0049c650  40                       INC EAX
0049c651  83 f8 27                 CMP EAX,0x27
0049c654  72 f2                    JC 0x0049c648
0049c656  8d 46 34                 LEA EAX,[ESI + 0x34]
0049c659  50                       PUSH EAX
0049c65a  6a 25                    PUSH 0x25
0049c65c  6a 25                    PUSH 0x25
0049c65e  8d 54 24 4c              LEA EDX,[ESP + 0x4c]
0049c662  52                       PUSH EDX
0049c663  50                       PUSH EAX
0049c664  e8 57 ec ff ff           CALL 0x0049b2c0
0049c669  83 c4 14                 ADD ESP,0x14
0049c66c  85 c0                    TEST EAX,EAX
0049c66e  74 44                    JZ 0x0049c6b4
0049c670  68 59 05 00 00           PUSH 0x559
0049c675  68 34 02 4c 00           PUSH 0x4c0234
0049c67a  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0049c67e  e8 dd e9 ff ff           CALL 0x0049b060
0049c683  68 a0 8a 4c 00           PUSH 0x4c8aa0
0049c688  8d 44 24 14              LEA EAX,[ESP + 0x14]
0049c68c  50                       PUSH EAX
0049c68d  e8 6e 5c 00 00           CALL 0x004a2300
0049c692  68 55 05 00 00           PUSH 0x555
0049c697  68 34 02 4c 00           PUSH 0x4c0234
0049c69c  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0049c6a0  e8 bb e9 ff ff           CALL 0x0049b060
0049c6a5  68 a0 8a 4c 00           PUSH 0x4c8aa0
0049c6aa  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0049c6ae  51                       PUSH ECX
0049c6af  e8 4c 5c 00 00           CALL 0x004a2300
0049c6b4  5f                       POP EDI
0049c6b5  5e                       POP ESI
0049c6b6  5d                       POP EBP
0049c6b7  5b                       POP EBX
0049c6b8  81 c4 34 01 00 00        ADD ESP,0x134
0049c6be  c2 14 00                 RET 0x14
