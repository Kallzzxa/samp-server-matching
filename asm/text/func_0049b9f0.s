; FUN_0049b9f0 @ 0x0049b9f0, 72 bytes
0049b9f0  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
0049b9f4  83 ec 18                 SUB ESP,0x18
0049b9f7  8d 04 24                 LEA EAX,[ESP]
0049b9fa  50                       PUSH EAX
0049b9fb  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0049b9ff  52                       PUSH EDX
0049ba00  50                       PUSH EAX
0049ba01  e8 6a ff ff ff           CALL 0x0049b970
0049ba06  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0049ba0a  8b 0c 24                 MOV ECX,dword ptr [ESP]
0049ba0d  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
0049ba11  89 08                    MOV dword ptr [EAX],ECX
0049ba13  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
0049ba17  89 50 04                 MOV dword ptr [EAX + 0x4],EDX
0049ba1a  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
0049ba1e  89 48 08                 MOV dword ptr [EAX + 0x8],ECX
0049ba21  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0049ba25  89 50 0c                 MOV dword ptr [EAX + 0xc],EDX
0049ba28  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0049ba2c  89 48 10                 MOV dword ptr [EAX + 0x10],ECX
0049ba2f  89 50 14                 MOV dword ptr [EAX + 0x14],EDX
0049ba32  83 c4 18                 ADD ESP,0x18
0049ba35  c2 0c 00                 RET 0xc
