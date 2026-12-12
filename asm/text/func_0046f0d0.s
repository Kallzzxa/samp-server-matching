; FUN_0046f0d0 @ 0x0046f0d0, 122 bytes
0046f0d0  83 ec 08                 SUB ESP,0x8
0046f0d3  56                       PUSH ESI
0046f0d4  8d 44 24 08              LEA EAX,[ESP + 0x8]
0046f0d8  50                       PUSH EAX
0046f0d9  8b f1                    MOV ESI,ECX
0046f0db  68 b0 be 4b 00           PUSH 0x4bbeb0
0046f0e0  56                       PUSH ESI
0046f0e1  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0046f0e9  e8 22 26 f9 ff           CALL 0x00401710
0046f0ee  83 c4 0c                 ADD ESP,0xc
0046f0f1  85 c0                    TEST EAX,EAX
0046f0f3  75 4a                    JNZ 0x0046f13f
0046f0f5  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0046f0f9  51                       PUSH ECX
0046f0fa  56                       PUSH ESI
0046f0fb  e8 50 2b f9 ff           CALL 0x00401c50
0046f100  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0046f104  52                       PUSH EDX
0046f105  56                       PUSH ESI
0046f106  e8 45 2b f9 ff           CALL 0x00401c50
0046f10b  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0046f10f  50                       PUSH EAX
0046f110  56                       PUSH ESI
0046f111  e8 3a 2b f9 ff           CALL 0x00401c50
0046f116  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0046f11a  51                       PUSH ECX
0046f11b  56                       PUSH ESI
0046f11c  e8 2f 2b f9 ff           CALL 0x00401c50
0046f121  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
0046f125  52                       PUSH EDX
0046f126  56                       PUSH ESI
0046f127  e8 24 2b f9 ff           CALL 0x00401c50
0046f12c  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0046f130  50                       PUSH EAX
0046f131  8d 4c 24 30              LEA ECX,[ESP + 0x30]
0046f135  51                       PUSH ECX
0046f136  56                       PUSH ESI
0046f137  e8 54 2b f9 ff           CALL 0x00401c90
0046f13c  83 c4 34                 ADD ESP,0x34
0046f13f  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0046f143  5e                       POP ESI
0046f144  83 c4 08                 ADD ESP,0x8
0046f147  c2 14 00                 RET 0x14
