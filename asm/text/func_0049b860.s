; FUN_0049b860 @ 0x0049b860, 140 bytes
0049b860  6a ff                    PUSH -0x1
0049b862  68 a8 1c 4b 00           PUSH 0x4b1ca8
0049b867  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0049b86d  50                       PUSH EAX
0049b86e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0049b875  83 ec 20                 SUB ESP,0x20
0049b878  53                       PUSH EBX
0049b879  33 db                    XOR EBX,EBX
0049b87b  56                       PUSH ESI
0049b87c  89 5c 24 08              MOV dword ptr [ESP + 0x8],EBX
0049b880  c7 44 24 24 0f 00 00 00  MOV dword ptr [ESP + 0x24],0xf
0049b888  89 5c 24 20              MOV dword ptr [ESP + 0x20],EBX
0049b88c  88 5c 24 10              MOV byte ptr [ESP + 0x10],BL
0049b890  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
0049b894  50                       PUSH EAX
0049b895  8d 54 24 10              LEA EDX,[ESP + 0x10]
0049b899  52                       PUSH EDX
0049b89a  89 5c 24 38              MOV dword ptr [ESP + 0x38],EBX
0049b89e  e8 1d fd ff ff           CALL 0x0049b5c0
0049b8a3  8b 74 24 38              MOV ESI,dword ptr [ESP + 0x38]
0049b8a7  6a ff                    PUSH -0x1
0049b8a9  53                       PUSH EBX
0049b8aa  8d 44 24 14              LEA EAX,[ESP + 0x14]
0049b8ae  c7 46 18 0f 00 00 00     MOV dword ptr [ESI + 0x18],0xf
0049b8b5  89 5e 14                 MOV dword ptr [ESI + 0x14],EBX
0049b8b8  50                       PUSH EAX
0049b8b9  8b ce                    MOV ECX,ESI
0049b8bb  88 5e 04                 MOV byte ptr [ESI + 0x4],BL
0049b8be  e8 7d e4 fc ff           CALL 0x00469d40
0049b8c3  83 7c 24 24 10           CMP dword ptr [ESP + 0x24],0x10
0049b8c8  72 0d                    JC 0x0049b8d7
0049b8ca  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0049b8ce  51                       PUSH ECX
0049b8cf  e8 94 5a 00 00           CALL 0x004a1368
0049b8d4  83 c4 04                 ADD ESP,0x4
0049b8d7  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0049b8db  8b c6                    MOV EAX,ESI
0049b8dd  5e                       POP ESI
0049b8de  5b                       POP EBX
0049b8df  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0049b8e6  83 c4 2c                 ADD ESP,0x2c
0049b8e9  c2 08 00                 RET 0x8
