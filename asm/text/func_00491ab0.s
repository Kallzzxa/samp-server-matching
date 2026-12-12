; FUN_00491ab0 @ 0x00491ab0, 388 bytes
00491ab0  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00491ab6  6a ff                    PUSH -0x1
00491ab8  68 c6 19 4b 00           PUSH 0x4b19c6
00491abd  50                       PUSH EAX
00491abe  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00491ac2  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00491ac9  81 ec 44 01 00 00        SUB ESP,0x144
00491acf  55                       PUSH EBP
00491ad0  68 ff 00 00 00           PUSH 0xff
00491ad5  8b e9                    MOV EBP,ECX
00491ad7  50                       PUSH EAX
00491ad8  8d 4c 24 50              LEA ECX,[ESP + 0x50]
00491adc  51                       PUSH ECX
00491add  e8 8e fe 00 00           CALL 0x004a1970
00491ae2  8d 54 24 54              LEA EDX,[ESP + 0x54]
00491ae6  52                       PUSH EDX
00491ae7  e8 0f f0 01 00           CALL 0x004b0afb
00491aec  83 c4 10                 ADD ESP,0x10
00491aef  8d 44 24 48              LEA EAX,[ESP + 0x48]
00491af3  50                       PUSH EAX
00491af4  8b cd                    MOV ECX,EBP
00491af6  e8 a5 ef ff ff           CALL 0x00490aa0
00491afb  85 c0                    TEST EAX,EAX
00491afd  74 2a                    JZ 0x00491b29
00491aff  8d 4c 24 48              LEA ECX,[ESP + 0x48]
00491b03  51                       PUSH ECX
00491b04  68 58 f5 4b 00           PUSH 0x4bf558
00491b09  e8 92 04 00 00           CALL 0x00491fa0
00491b0e  83 c4 08                 ADD ESP,0x8
00491b11  5d                       POP EBP
00491b12  8b 8c 24 44 01 00 00     MOV ECX,dword ptr [ESP + 0x144]
00491b19  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00491b20  81 c4 50 01 00 00        ADD ESP,0x150
00491b26  c2 14 00                 RET 0x14
00491b29  53                       PUSH EBX
00491b2a  56                       PUSH ESI
00491b2b  6a 10                    PUSH 0x10
00491b2d  e8 bf f7 00 00           CALL 0x004a12f1
00491b32  8b 94 24 68 01 00 00     MOV EDX,dword ptr [ESP + 0x168]
00491b39  8b 8c 24 70 01 00 00     MOV ECX,dword ptr [ESP + 0x170]
00491b40  8b f0                    MOV ESI,EAX
00491b42  8b 84 24 6c 01 00 00     MOV EAX,dword ptr [ESP + 0x16c]
00491b49  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
00491b4c  8b 84 24 74 01 00 00     MOV EAX,dword ptr [ESP + 0x174]
00491b53  33 db                    XOR EBX,EBX
00491b55  83 c4 04                 ADD ESP,0x4
00491b58  3b c3                    CMP EAX,EBX
00491b5a  89 16                    MOV dword ptr [ESI],EDX
00491b5c  89 4e 08                 MOV dword ptr [ESI + 0x8],ECX
00491b5f  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
00491b62  74 02                    JZ 0x00491b66
00491b64  ff d0                    CALL EAX
00491b66  8d 44 24 50              LEA EAX,[ESP + 0x50]
00491b6a  c7 44 24 44 0f 00 00 00  MOV dword ptr [ESP + 0x44],0xf
00491b72  89 5c 24 40              MOV dword ptr [ESP + 0x40],EBX
00491b76  88 5c 24 30              MOV byte ptr [ESP + 0x30],BL
00491b7a  8d 50 01                 LEA EDX,[EAX + 0x1]
00491b7d  8d 49 00                 LEA ECX,[ECX]
00491b80  8a 08                    MOV CL,byte ptr [EAX]
00491b82  40                       INC EAX
00491b83  3a cb                    CMP CL,BL
00491b85  75 f9                    JNZ 0x00491b80
00491b87  2b c2                    SUB EAX,EDX
00491b89  50                       PUSH EAX
00491b8a  8d 54 24 54              LEA EDX,[ESP + 0x54]
00491b8e  52                       PUSH EDX
00491b8f  8d 4c 24 34              LEA ECX,[ESP + 0x34]
00491b93  e8 98 82 fd ff           CALL 0x00469e30
00491b98  6a ff                    PUSH -0x1
00491b9a  53                       PUSH EBX
00491b9b  8d 44 24 34              LEA EAX,[ESP + 0x34]
00491b9f  50                       PUSH EAX
00491ba0  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00491ba4  89 9c 24 64 01 00 00     MOV dword ptr [ESP + 0x164],EBX
00491bab  c7 44 24 30 0f 00 00 00  MOV dword ptr [ESP + 0x30],0xf
00491bb3  89 5c 24 2c              MOV dword ptr [ESP + 0x2c],EBX
00491bb7  88 5c 24 1c              MOV byte ptr [ESP + 0x1c],BL
00491bbb  e8 80 81 fd ff           CALL 0x00469d40
00491bc0  89 74 24 28              MOV dword ptr [ESP + 0x28],ESI
00491bc4  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
00491bc8  51                       PUSH ECX
00491bc9  8d 54 24 4c              LEA EDX,[ESP + 0x4c]
00491bcd  52                       PUSH EDX
00491bce  8b cd                    MOV ECX,EBP
00491bd0  c6 84 24 60 01 00 00 01  MOV byte ptr [ESP + 0x160],0x1
00491bd8  e8 93 fc ff ff           CALL 0x00491870
00491bdd  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00491be1  be 10 00 00 00           MOV ESI,0x10
00491be6  3b c6                    CMP EAX,ESI
00491be8  72 0d                    JC 0x00491bf7
00491bea  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00491bee  50                       PUSH EAX
00491bef  e8 74 f7 00 00           CALL 0x004a1368
00491bf4  83 c4 04                 ADD ESP,0x4
00491bf7  39 74 24 44              CMP dword ptr [ESP + 0x44],ESI
00491bfb  5e                       POP ESI
00491bfc  89 5c 24 1c              MOV dword ptr [ESP + 0x1c],EBX
00491c00  88 5c 24 0c              MOV byte ptr [ESP + 0xc],BL
00491c04  c7 44 24 20 0f 00 00 00  MOV dword ptr [ESP + 0x20],0xf
00491c0c  5b                       POP EBX
00491c0d  72 0d                    JC 0x00491c1c
00491c0f  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
00491c13  51                       PUSH ECX
00491c14  e8 4f f7 00 00           CALL 0x004a1368
00491c19  83 c4 04                 ADD ESP,0x4
00491c1c  8b 8c 24 48 01 00 00     MOV ECX,dword ptr [ESP + 0x148]
00491c23  5d                       POP EBP
00491c24  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00491c2b  81 c4 50 01 00 00        ADD ESP,0x150
00491c31  c2 14 00                 RET 0x14
