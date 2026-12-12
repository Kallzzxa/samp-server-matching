; FUN_0046f760 @ 0x0046f760, 89 bytes
0046f760  83 ec 08                 SUB ESP,0x8
0046f763  56                       PUSH ESI
0046f764  8d 44 24 08              LEA EAX,[ESP + 0x8]
0046f768  50                       PUSH EAX
0046f769  8b f1                    MOV ESI,ECX
0046f76b  68 d4 bf 4b 00           PUSH 0x4bbfd4
0046f770  56                       PUSH ESI
0046f771  c7 44 24 10 01 00 00 00  MOV dword ptr [ESP + 0x10],0x1
0046f779  e8 92 1f f9 ff           CALL 0x00401710
0046f77e  83 c4 0c                 ADD ESP,0xc
0046f781  85 c0                    TEST EAX,EAX
0046f783  75 29                    JNZ 0x0046f7ae
0046f785  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0046f789  51                       PUSH ECX
0046f78a  56                       PUSH ESI
0046f78b  e8 c0 24 f9 ff           CALL 0x00401c50
0046f790  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0046f794  52                       PUSH EDX
0046f795  56                       PUSH ESI
0046f796  e8 b5 24 f9 ff           CALL 0x00401c50
0046f79b  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0046f79f  50                       PUSH EAX
0046f7a0  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0046f7a4  51                       PUSH ECX
0046f7a5  56                       PUSH ESI
0046f7a6  e8 e5 24 f9 ff           CALL 0x00401c90
0046f7ab  83 c4 1c                 ADD ESP,0x1c
0046f7ae  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0046f7b2  5e                       POP ESI
0046f7b3  83 c4 08                 ADD ESP,0x8
0046f7b6  c2 08 00                 RET 0x8
