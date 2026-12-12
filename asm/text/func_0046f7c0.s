; FUN_0046f7c0 @ 0x0046f7c0, 100 bytes
0046f7c0  83 ec 08                 SUB ESP,0x8
0046f7c3  56                       PUSH ESI
0046f7c4  8d 44 24 08              LEA EAX,[ESP + 0x8]
0046f7c8  50                       PUSH EAX
0046f7c9  8b f1                    MOV ESI,ECX
0046f7cb  68 e4 bf 4b 00           PUSH 0x4bbfe4
0046f7d0  56                       PUSH ESI
0046f7d1  c7 44 24 10 01 00 00 00  MOV dword ptr [ESP + 0x10],0x1
0046f7d9  e8 32 1f f9 ff           CALL 0x00401710
0046f7de  83 c4 0c                 ADD ESP,0xc
0046f7e1  85 c0                    TEST EAX,EAX
0046f7e3  75 34                    JNZ 0x0046f819
0046f7e5  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0046f7e9  51                       PUSH ECX
0046f7ea  56                       PUSH ESI
0046f7eb  e8 60 24 f9 ff           CALL 0x00401c50
0046f7f0  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0046f7f4  52                       PUSH EDX
0046f7f5  56                       PUSH ESI
0046f7f6  e8 55 24 f9 ff           CALL 0x00401c50
0046f7fb  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0046f7ff  50                       PUSH EAX
0046f800  56                       PUSH ESI
0046f801  e8 4a 24 f9 ff           CALL 0x00401c50
0046f806  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0046f80a  51                       PUSH ECX
0046f80b  8d 54 24 20              LEA EDX,[ESP + 0x20]
0046f80f  52                       PUSH EDX
0046f810  56                       PUSH ESI
0046f811  e8 7a 24 f9 ff           CALL 0x00401c90
0046f816  83 c4 24                 ADD ESP,0x24
0046f819  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0046f81d  5e                       POP ESI
0046f81e  83 c4 08                 ADD ESP,0x8
0046f821  c2 0c 00                 RET 0xc
