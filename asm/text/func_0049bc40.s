; FUN_0049bc40 @ 0x0049bc40, 86 bytes
0049bc40  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
0049bc44  83 ec 20                 SUB ESP,0x20
0049bc47  8d 04 24                 LEA EAX,[ESP]
0049bc4a  50                       PUSH EAX
0049bc4b  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0049bc4f  52                       PUSH EDX
0049bc50  50                       PUSH EAX
0049bc51  e8 9a fc ff ff           CALL 0x0049b8f0
0049bc56  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0049bc5a  8b 0c 24                 MOV ECX,dword ptr [ESP]
0049bc5d  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
0049bc61  89 08                    MOV dword ptr [EAX],ECX
0049bc63  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
0049bc67  89 50 04                 MOV dword ptr [EAX + 0x4],EDX
0049bc6a  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
0049bc6e  89 48 08                 MOV dword ptr [EAX + 0x8],ECX
0049bc71  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0049bc75  89 50 0c                 MOV dword ptr [EAX + 0xc],EDX
0049bc78  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0049bc7c  89 48 10                 MOV dword ptr [EAX + 0x10],ECX
0049bc7f  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0049bc83  89 50 14                 MOV dword ptr [EAX + 0x14],EDX
0049bc86  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0049bc8a  89 48 18                 MOV dword ptr [EAX + 0x18],ECX
0049bc8d  89 50 1c                 MOV dword ptr [EAX + 0x1c],EDX
0049bc90  83 c4 20                 ADD ESP,0x20
0049bc93  c2 0c 00                 RET 0xc
