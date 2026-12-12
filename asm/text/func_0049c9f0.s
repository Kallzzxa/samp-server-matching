; FUN_0049c9f0 @ 0x0049c9f0, 575 bytes
0049c9f0  55                       PUSH EBP
0049c9f1  8b ec                    MOV EBP,ESP
0049c9f3  83 e4 f8                 AND ESP,0xfffffff8
0049c9f6  81 ec 1c 04 00 00        SUB ESP,0x41c
0049c9fc  8b 45 18                 MOV EAX,dword ptr [EBP + 0x18]
0049c9ff  53                       PUSH EBX
0049ca00  8b 5d 0c                 MOV EBX,dword ptr [EBP + 0xc]
0049ca03  56                       PUSH ESI
0049ca04  57                       PUSH EDI
0049ca05  8b 7d 14                 MOV EDI,dword ptr [EBP + 0x14]
0049ca08  50                       PUSH EAX
0049ca09  57                       PUSH EDI
0049ca0a  53                       PUSH EBX
0049ca0b  8b f1                    MOV ESI,ECX
0049ca0d  e8 be ff ff ff           CALL 0x0049c9d0
0049ca12  8b 45 18                 MOV EAX,dword ptr [EBP + 0x18]
0049ca15  8b 4d 10                 MOV ECX,dword ptr [EBP + 0x10]
0049ca18  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
0049ca1b  05 90 01 00 00           ADD EAX,0x190
0049ca20  50                       PUSH EAX
0049ca21  51                       PUSH ECX
0049ca22  52                       PUSH EDX
0049ca23  8b ce                    MOV ECX,ESI
0049ca25  e8 a6 ff ff ff           CALL 0x0049c9d0
0049ca2a  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
0049ca2d  8d 84 24 60 03 00 00     LEA EAX,[ESP + 0x360]
0049ca34  50                       PUSH EAX
0049ca35  6a 32                    PUSH 0x32
0049ca37  6a 32                    PUSH 0x32
0049ca39  51                       PUSH ECX
0049ca3a  53                       PUSH EBX
0049ca3b  e8 80 e8 ff ff           CALL 0x0049b2c0
0049ca40  8d 94 24 ac 02 00 00     LEA EDX,[ESP + 0x2ac]
0049ca47  52                       PUSH EDX
0049ca48  6a 32                    PUSH 0x32
0049ca4a  8b d8                    MOV EBX,EAX
0049ca4c  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
0049ca4f  6a 32                    PUSH 0x32
0049ca51  50                       PUSH EAX
0049ca52  57                       PUSH EDI
0049ca53  e8 68 e8 ff ff           CALL 0x0049b2c0
0049ca58  83 c4 28                 ADD ESP,0x28
0049ca5b  8d 4c 24 40              LEA ECX,[ESP + 0x40]
0049ca5f  51                       PUSH ECX
0049ca60  8d 94 24 9c 02 00 00     LEA EDX,[ESP + 0x29c]
0049ca67  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0049ca6b  52                       PUSH EDX
0049ca6c  8d 84 24 68 03 00 00     LEA EAX,[ESP + 0x368]
0049ca73  50                       PUSH EAX
0049ca74  8b ce                    MOV ECX,ESI
0049ca76  e8 55 ff ff ff           CALL 0x0049c9d0
0049ca7b  33 c0                    XOR EAX,EAX
0049ca7d  85 db                    TEST EBX,EBX
0049ca7f  b9 32 00 00 00           MOV ECX,0x32
0049ca84  8d bc 24 d0 01 00 00     LEA EDI,[ESP + 0x1d0]
0049ca8b  f3 ab                    STOSD.REP ES:EDI
0049ca8d  74 45                    JZ 0x0049cad4
0049ca8f  8d 8c 24 08 01 00 00     LEA ECX,[ESP + 0x108]
0049ca96  51                       PUSH ECX
0049ca97  6a 32                    PUSH 0x32
0049ca99  6a 64                    PUSH 0x64
0049ca9b  8d 94 24 a4 02 00 00     LEA EDX,[ESP + 0x2a4]
0049caa2  52                       PUSH EDX
0049caa3  8b c1                    MOV EAX,ECX
0049caa5  50                       PUSH EAX
0049caa6  e8 15 e8 ff ff           CALL 0x0049b2c0
0049caab  83 c4 14                 ADD ESP,0x14
0049caae  85 c0                    TEST EAX,EAX
0049cab0  74 22                    JZ 0x0049cad4
0049cab2  68 33 05 00 00           PUSH 0x533
0049cab7  68 34 02 4c 00           PUSH 0x4c0234
0049cabc  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0049cac0  e8 9b e5 ff ff           CALL 0x0049b060
0049cac5  68 a0 8a 4c 00           PUSH 0x4c8aa0
0049caca  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0049cace  51                       PUSH ECX
0049cacf  e8 2c 58 00 00           CALL 0x004a2300
0049cad4  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
0049cad8  85 f6                    TEST ESI,ESI
0049cada  74 45                    JZ 0x0049cb21
0049cadc  8d 94 24 08 01 00 00     LEA EDX,[ESP + 0x108]
0049cae3  52                       PUSH EDX
0049cae4  6a 32                    PUSH 0x32
0049cae6  6a 64                    PUSH 0x64
0049cae8  8d 84 24 6c 03 00 00     LEA EAX,[ESP + 0x36c]
0049caef  50                       PUSH EAX
0049caf0  8b ca                    MOV ECX,EDX
0049caf2  51                       PUSH ECX
0049caf3  e8 c8 e7 ff ff           CALL 0x0049b2c0
0049caf8  83 c4 14                 ADD ESP,0x14
0049cafb  85 c0                    TEST EAX,EAX
0049cafd  74 22                    JZ 0x0049cb21
0049caff  68 39 05 00 00           PUSH 0x539
0049cb04  68 34 02 4c 00           PUSH 0x4c0234
0049cb09  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0049cb0d  e8 4e e5 ff ff           CALL 0x0049b060
0049cb12  68 a0 8a 4c 00           PUSH 0x4c8aa0
0049cb17  8d 54 24 14              LEA EDX,[ESP + 0x14]
0049cb1b  52                       PUSH EDX
0049cb1c  e8 df 57 00 00           CALL 0x004a2300
0049cb21  85 db                    TEST EBX,EBX
0049cb23  74 33                    JZ 0x0049cb58
0049cb25  85 f6                    TEST ESI,ESI
0049cb27  74 2f                    JZ 0x0049cb58
0049cb29  b8 64 00 00 00           MOV EAX,0x64
0049cb2e  8b ff                    MOV EDI,EDI
0049cb30  ff 44 84 40              INC dword ptr [ESP + EAX*0x4 + 0x40]
0049cb34  75 22                    JNZ 0x0049cb58
0049cb36  ff 44 84 44              INC dword ptr [ESP + EAX*0x4 + 0x44]
0049cb3a  75 1c                    JNZ 0x0049cb58
0049cb3c  ff 44 84 48              INC dword ptr [ESP + EAX*0x4 + 0x48]
0049cb40  75 16                    JNZ 0x0049cb58
0049cb42  ff 44 84 4c              INC dword ptr [ESP + EAX*0x4 + 0x4c]
0049cb46  75 10                    JNZ 0x0049cb58
0049cb48  ff 44 84 50              INC dword ptr [ESP + EAX*0x4 + 0x50]
0049cb4c  75 0a                    JNZ 0x0049cb58
0049cb4e  83 c0 05                 ADD EAX,0x5
0049cb51  3d 96 00 00 00           CMP EAX,0x96
0049cb56  72 d8                    JC 0x0049cb30
0049cb58  8d 44 24 40              LEA EAX,[ESP + 0x40]
0049cb5c  50                       PUSH EAX
0049cb5d  8b 45 18                 MOV EAX,dword ptr [EBP + 0x18]
0049cb60  6a 64                    PUSH 0x64
0049cb62  68 96 00 00 00           PUSH 0x96
0049cb67  05 90 01 00 00           ADD EAX,0x190
0049cb6c  50                       PUSH EAX
0049cb6d  8d 4c 24 50              LEA ECX,[ESP + 0x50]
0049cb71  51                       PUSH ECX
0049cb72  e8 c9 e7 ff ff           CALL 0x0049b340
0049cb77  83 c4 14                 ADD ESP,0x14
0049cb7a  85 c0                    TEST EAX,EAX
0049cb7c  74 22                    JZ 0x0049cba0
0049cb7e  68 46 05 00 00           PUSH 0x546
0049cb83  68 34 02 4c 00           PUSH 0x4c0234
0049cb88  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0049cb8c  e8 cf e4 ff ff           CALL 0x0049b060
0049cb91  68 a0 8a 4c 00           PUSH 0x4c8aa0
0049cb96  8d 54 24 14              LEA EDX,[ESP + 0x14]
0049cb9a  52                       PUSH EDX
0049cb9b  e8 60 57 00 00           CALL 0x004a2300
0049cba0  8b 75 18                 MOV ESI,dword ptr [EBP + 0x18]
0049cba3  8d 44 24 40              LEA EAX,[ESP + 0x40]
0049cba7  50                       PUSH EAX
0049cba8  6a 64                    PUSH 0x64
0049cbaa  68 96 00 00 00           PUSH 0x96
0049cbaf  8b c8                    MOV ECX,EAX
0049cbb1  56                       PUSH ESI
0049cbb2  51                       PUSH ECX
0049cbb3  e8 88 e7 ff ff           CALL 0x0049b340
0049cbb8  83 c4 14                 ADD ESP,0x14
0049cbbb  85 c0                    TEST EAX,EAX
0049cbbd  74 22                    JZ 0x0049cbe1
0049cbbf  68 4a 05 00 00           PUSH 0x54a
0049cbc4  68 34 02 4c 00           PUSH 0x4c0234
0049cbc9  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0049cbcd  e8 8e e4 ff ff           CALL 0x0049b060
0049cbd2  68 a0 8a 4c 00           PUSH 0x4c8aa0
0049cbd7  8d 54 24 14              LEA EDX,[ESP + 0x14]
0049cbdb  52                       PUSH EDX
0049cbdc  e8 1f 57 00 00           CALL 0x004a2300
0049cbe1  8d 86 c8 00 00 00        LEA EAX,[ESI + 0xc8]
0049cbe7  50                       PUSH EAX
0049cbe8  68 96 00 00 00           PUSH 0x96
0049cbed  68 96 00 00 00           PUSH 0x96
0049cbf2  8d 4c 24 4c              LEA ECX,[ESP + 0x4c]
0049cbf6  51                       PUSH ECX
0049cbf7  50                       PUSH EAX
0049cbf8  e8 c3 e6 ff ff           CALL 0x0049b2c0
0049cbfd  83 c4 14                 ADD ESP,0x14
0049cc00  85 c0                    TEST EAX,EAX
0049cc02  74 22                    JZ 0x0049cc26
0049cc04  68 5e 05 00 00           PUSH 0x55e
0049cc09  68 34 02 4c 00           PUSH 0x4c0234
0049cc0e  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0049cc12  e8 49 e4 ff ff           CALL 0x0049b060
0049cc17  68 a0 8a 4c 00           PUSH 0x4c8aa0
0049cc1c  8d 54 24 14              LEA EDX,[ESP + 0x14]
0049cc20  52                       PUSH EDX
0049cc21  e8 da 56 00 00           CALL 0x004a2300
0049cc26  5f                       POP EDI
0049cc27  5e                       POP ESI
0049cc28  5b                       POP EBX
0049cc29  8b e5                    MOV ESP,EBP
0049cc2b  5d                       POP EBP
0049cc2c  c2 14 00                 RET 0x14
