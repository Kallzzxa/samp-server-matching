; FUN_00406540 @ 0x00406540, 160 bytes
00406540  83 ec 0c                 SUB ESP,0xc
00406543  56                       PUSH ESI
00406544  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
00406548  57                       PUSH EDI
00406549  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
0040654d  8b 4f 04                 MOV ECX,dword ptr [EDI + 0x4]
00406550  8d 44 24 08              LEA EAX,[ESP + 0x8]
00406554  50                       PUSH EAX
00406555  51                       PUSH ECX
00406556  56                       PUSH ESI
00406557  e8 a4 cb ff ff           CALL 0x00403100
0040655c  8b 47 08                 MOV EAX,dword ptr [EDI + 0x8]
0040655f  8d 54 24 28              LEA EDX,[ESP + 0x28]
00406563  52                       PUSH EDX
00406564  50                       PUSH EAX
00406565  56                       PUSH ESI
00406566  e8 95 cb ff ff           CALL 0x00403100
0040656b  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0040656f  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00406573  51                       PUSH ECX
00406574  52                       PUSH EDX
00406575  e8 56 cc ff ff           CALL 0x004031d0
0040657a  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
0040657e  8d 44 24 30              LEA EAX,[ESP + 0x30]
00406582  50                       PUSH EAX
00406583  51                       PUSH ECX
00406584  e8 47 cc ff ff           CALL 0x004031d0
00406589  8b 74 24 34              MOV ESI,dword ptr [ESP + 0x34]
0040658d  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
00406591  83 c4 28                 ADD ESP,0x28
00406594  3b f0                    CMP ESI,EAX
00406596  7e 02                    JLE 0x0040659a
00406598  8b f0                    MOV ESI,EAX
0040659a  8b 47 10                 MOV EAX,dword ptr [EDI + 0x10]
0040659d  3b f0                    CMP ESI,EAX
0040659f  7e 02                    JLE 0x004065a3
004065a1  8b f0                    MOV ESI,EAX
004065a3  85 f6                    TEST ESI,ESI
004065a5  75 08                    JNZ 0x004065af
004065a7  5f                       POP EDI
004065a8  33 c0                    XOR EAX,EAX
004065aa  5e                       POP ESI
004065ab  83 c4 0c                 ADD ESP,0xc
004065ae  c3                       RET
004065af  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
004065b3  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
004065b7  53                       PUSH EBX
004065b8  8b 5f 0c                 MOV EBX,dword ptr [EDI + 0xc]
004065bb  6a 00                    PUSH 0x0
004065bd  56                       PUSH ESI
004065be  52                       PUSH EDX
004065bf  50                       PUSH EAX
004065c0  e8 1b ff ff ff           CALL 0x004064e0
004065c5  83 c4 10                 ADD ESP,0x10
004065c8  85 c0                    TEST EAX,EAX
004065ca  5b                       POP EBX
004065cb  75 0d                    JNZ 0x004065da
004065cd  3b 77 10                 CMP ESI,dword ptr [EDI + 0x10]
004065d0  74 08                    JZ 0x004065da
004065d2  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
004065d6  2b 44 24 10              SUB EAX,dword ptr [ESP + 0x10]
004065da  5f                       POP EDI
004065db  5e                       POP ESI
004065dc  83 c4 0c                 ADD ESP,0xc
004065df  c3                       RET
