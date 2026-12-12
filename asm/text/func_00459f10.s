; FUN_00459f10 @ 0x00459f10, 79 bytes
00459f10  6a ff                    PUSH -0x1
00459f12  68 58 10 4b 00           PUSH 0x4b1058
00459f17  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00459f1d  50                       PUSH EAX
00459f1e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00459f25  51                       PUSH ECX
00459f26  56                       PUSH ESI
00459f27  8b f1                    MOV ESI,ECX
00459f29  8d 4e 08                 LEA ECX,[ESI + 0x8]
00459f2c  89 74 24 04              MOV dword ptr [ESP + 0x4],ESI
00459f30  c7 06 18 af 4b 00        MOV dword ptr [ESI],0x4baf18
00459f36  c7 01 08 ae 4b 00        MOV dword ptr [ECX],0x4bae08
00459f3c  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
00459f44  e8 e7 e2 ff ff           CALL 0x00458230
00459f49  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
00459f4d  c7 06 e0 ac 4b 00        MOV dword ptr [ESI],0x4bace0
00459f53  5e                       POP ESI
00459f54  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00459f5b  83 c4 10                 ADD ESP,0x10
00459f5e  c3                       RET
