; FUN_0046c8a0 @ 0x0046c8a0, 379 bytes
0046c8a0  83 ec 24                 SUB ESP,0x24
0046c8a3  53                       PUSH EBX
0046c8a4  8b 5c 24 38              MOV EBX,dword ptr [ESP + 0x38]
0046c8a8  8b 43 0c                 MOV EAX,dword ptr [EBX + 0xc]
0046c8ab  8b 53 14                 MOV EDX,dword ptr [EBX + 0x14]
0046c8ae  55                       PUSH EBP
0046c8af  8b 6b 08                 MOV EBP,dword ptr [EBX + 0x8]
0046c8b2  56                       PUSH ESI
0046c8b3  57                       PUSH EDI
0046c8b4  8b f9                    MOV EDI,ECX
0046c8b6  8b 4b 10                 MOV ECX,dword ptr [EBX + 0x10]
0046c8b9  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0046c8bd  8b 43 18                 MOV EAX,dword ptr [EBX + 0x18]
0046c8c0  89 4c 24 28              MOV dword ptr [ESP + 0x28],ECX
0046c8c4  8b 4b 1c                 MOV ECX,dword ptr [EBX + 0x1c]
0046c8c7  89 54 24 24              MOV dword ptr [ESP + 0x24],EDX
0046c8cb  8b 53 20                 MOV EDX,dword ptr [EBX + 0x20]
0046c8ce  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0046c8d2  8b 43 24                 MOV EAX,dword ptr [EBX + 0x24]
0046c8d5  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
0046c8d9  8b 4b 28                 MOV ECX,dword ptr [EBX + 0x28]
0046c8dc  33 f6                    XOR ESI,ESI
0046c8de  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0046c8e2  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
0046c8e6  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0046c8ea  89 4c 24 44              MOV dword ptr [ESP + 0x44],ECX
0046c8ee  8b ff                    MOV EDI,EDI
0046c8f0  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046c8f3  85 c0                    TEST EAX,EAX
0046c8f5  0f 84 f9 00 00 00        JZ 0x0046c9f4
0046c8fb  8d 54 24 30              LEA EDX,[ESP + 0x30]
0046c8ff  52                       PUSH EDX
0046c900  68 14 bf 4b 00           PUSH 0x4bbf14
0046c905  50                       PUSH EAX
0046c906  e8 05 4e f9 ff           CALL 0x00401710
0046c90b  83 c4 0c                 ADD ESP,0xc
0046c90e  85 c0                    TEST EAX,EAX
0046c910  0f 85 de 00 00 00        JNZ 0x0046c9f4
0046c916  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
0046c91a  8b 0c b7                 MOV ECX,dword ptr [EDI + ESI*0x4]
0046c91d  50                       PUSH EAX
0046c91e  51                       PUSH ECX
0046c91f  e8 2c 53 f9 ff           CALL 0x00401c50
0046c924  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0046c928  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046c92b  52                       PUSH EDX
0046c92c  50                       PUSH EAX
0046c92d  e8 1e 53 f9 ff           CALL 0x00401c50
0046c932  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0046c936  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046c939  51                       PUSH ECX
0046c93a  52                       PUSH EDX
0046c93b  e8 10 53 f9 ff           CALL 0x00401c50
0046c940  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0046c944  8b 0c b7                 MOV ECX,dword ptr [EDI + ESI*0x4]
0046c947  50                       PUSH EAX
0046c948  51                       PUSH ECX
0046c949  e8 02 53 f9 ff           CALL 0x00401c50
0046c94e  8b 54 24 40              MOV EDX,dword ptr [ESP + 0x40]
0046c952  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046c955  52                       PUSH EDX
0046c956  50                       PUSH EAX
0046c957  e8 f4 52 f9 ff           CALL 0x00401c50
0046c95c  8b 4c 24 4c              MOV ECX,dword ptr [ESP + 0x4c]
0046c960  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046c963  51                       PUSH ECX
0046c964  52                       PUSH EDX
0046c965  e8 e6 52 f9 ff           CALL 0x00401c50
0046c96a  8b 44 24 58              MOV EAX,dword ptr [ESP + 0x58]
0046c96e  8b 0c b7                 MOV ECX,dword ptr [EDI + ESI*0x4]
0046c971  50                       PUSH EAX
0046c972  51                       PUSH ECX
0046c973  e8 d8 52 f9 ff           CALL 0x00401c50
0046c978  8b 54 24 64              MOV EDX,dword ptr [ESP + 0x64]
0046c97c  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046c97f  52                       PUSH EDX
0046c980  50                       PUSH EAX
0046c981  e8 ca 52 f9 ff           CALL 0x00401c50
0046c986  8b 0c b7                 MOV ECX,dword ptr [EDI + ESI*0x4]
0046c989  83 c4 40                 ADD ESP,0x40
0046c98c  55                       PUSH EBP
0046c98d  51                       PUSH ECX
0046c98e  e8 bd 52 f9 ff           CALL 0x00401c50
0046c993  8b 53 04                 MOV EDX,dword ptr [EBX + 0x4]
0046c996  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046c999  52                       PUSH EDX
0046c99a  50                       PUSH EAX
0046c99b  e8 b0 52 f9 ff           CALL 0x00401c50
0046c9a0  8b 0b                    MOV ECX,dword ptr [EBX]
0046c9a2  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046c9a5  51                       PUSH ECX
0046c9a6  52                       PUSH EDX
0046c9a7  e8 a4 52 f9 ff           CALL 0x00401c50
0046c9ac  8b 44 24 54              MOV EAX,dword ptr [ESP + 0x54]
0046c9b0  8b 0c b7                 MOV ECX,dword ptr [EDI + ESI*0x4]
0046c9b3  50                       PUSH EAX
0046c9b4  51                       PUSH ECX
0046c9b5  e8 96 52 f9 ff           CALL 0x00401c50
0046c9ba  8b 54 24 60              MOV EDX,dword ptr [ESP + 0x60]
0046c9be  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046c9c1  52                       PUSH EDX
0046c9c2  50                       PUSH EAX
0046c9c3  e8 88 52 f9 ff           CALL 0x00401c50
0046c9c8  8b 4c 24 60              MOV ECX,dword ptr [ESP + 0x60]
0046c9cc  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046c9cf  51                       PUSH ECX
0046c9d0  52                       PUSH EDX
0046c9d1  e8 7a 52 f9 ff           CALL 0x00401c50
0046c9d6  8b 44 24 60              MOV EAX,dword ptr [ESP + 0x60]
0046c9da  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046c9dd  50                       PUSH EAX
0046c9de  8d 4c 24 44              LEA ECX,[ESP + 0x44]
0046c9e2  51                       PUSH ECX
0046c9e3  52                       PUSH EDX
0046c9e4  e8 a7 52 f9 ff           CALL 0x00401c90
0046c9e9  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
0046c9ed  83 c4 3c                 ADD ESP,0x3c
0046c9f0  85 c0                    TEST EAX,EAX
0046c9f2  75 18                    JNZ 0x0046ca0c
0046c9f4  46                       INC ESI
0046c9f5  83 fe 10                 CMP ESI,0x10
0046c9f8  0f 8c f2 fe ff ff        JL 0x0046c8f0
0046c9fe  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046ca02  5f                       POP EDI
0046ca03  5e                       POP ESI
0046ca04  5d                       POP EBP
0046ca05  5b                       POP EBX
0046ca06  83 c4 24                 ADD ESP,0x24
0046ca09  c2 10 00                 RET 0x10
0046ca0c  5f                       POP EDI
0046ca0d  5e                       POP ESI
0046ca0e  5d                       POP EBP
0046ca0f  b8 01 00 00 00           MOV EAX,0x1
0046ca14  5b                       POP EBX
0046ca15  83 c4 24                 ADD ESP,0x24
0046ca18  c2 10 00                 RET 0x10
