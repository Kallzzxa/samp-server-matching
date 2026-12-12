; FUN_004062f0 @ 0x004062f0, 168 bytes
004062f0  83 ec 08                 SUB ESP,0x8
004062f3  53                       PUSH EBX
004062f4  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
004062f8  56                       PUSH ESI
004062f9  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
004062fd  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00406300  57                       PUSH EDI
00406301  8d 44 24 0c              LEA EAX,[ESP + 0xc]
00406305  50                       PUSH EAX
00406306  51                       PUSH ECX
00406307  53                       PUSH EBX
00406308  e8 f3 cd ff ff           CALL 0x00403100
0040630d  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00406311  8d 54 24 28              LEA EDX,[ESP + 0x28]
00406315  52                       PUSH EDX
00406316  50                       PUSH EAX
00406317  e8 b4 ce ff ff           CALL 0x004031d0
0040631c  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
0040631f  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
00406323  83 c4 14                 ADD ESP,0x14
00406326  3b c1                    CMP EAX,ECX
00406328  7c 07                    JL 0x00406331
0040632a  8d 41 ff                 LEA EAX,[ECX + -0x1]
0040632d  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00406331  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
00406334  8d 4c 81 03              LEA ECX,[ECX + EAX*0x4 + 0x3]
00406338  8b fb                    MOV EDI,EBX
0040633a  e8 81 fe ff ff           CALL 0x004061c0
0040633f  85 c0                    TEST EAX,EAX
00406341  74 12                    JZ 0x00406355
00406343  6a 0a                    PUSH 0xa
00406345  53                       PUSH EBX
00406346  e8 a5 cd ff ff           CALL 0x004030f0
0040634b  83 c4 08                 ADD ESP,0x8
0040634e  5f                       POP EDI
0040634f  5e                       POP ESI
00406350  5b                       POP EBX
00406351  83 c4 08                 ADD ESP,0x8
00406354  c3                       RET
00406355  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00406358  8d 54 24 10              LEA EDX,[ESP + 0x10]
0040635c  52                       PUSH EDX
0040635d  50                       PUSH EAX
0040635e  53                       PUSH EBX
0040635f  e8 9c cd ff ff           CALL 0x00403100
00406364  8b 7c 24 28              MOV EDI,dword ptr [ESP + 0x28]
00406368  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0040636c  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
00406370  83 c4 0c                 ADD ESP,0xc
00406373  e8 88 fd ff ff           CALL 0x00406100
00406378  85 c0                    TEST EAX,EAX
0040637a  74 11                    JZ 0x0040638d
0040637c  50                       PUSH EAX
0040637d  53                       PUSH EBX
0040637e  e8 6d cd ff ff           CALL 0x004030f0
00406383  83 c4 08                 ADD ESP,0x8
00406386  5f                       POP EDI
00406387  5e                       POP ESI
00406388  5b                       POP EBX
00406389  83 c4 08                 ADD ESP,0x8
0040638c  c3                       RET
0040638d  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00406391  5f                       POP EDI
00406392  5e                       POP ESI
00406393  5b                       POP EBX
00406394  83 c4 08                 ADD ESP,0x8
00406397  c3                       RET
