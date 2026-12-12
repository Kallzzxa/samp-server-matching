; FUN_0048f0d0 @ 0x0048f0d0, 65 bytes
0048f0d0  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0048f0d4  8d 48 0c                 LEA ECX,[EAX + 0xc]
0048f0d7  51                       PUSH ECX
0048f0d8  8d 50 08                 LEA EDX,[EAX + 0x8]
0048f0db  52                       PUSH EDX
0048f0dc  8d 48 04                 LEA ECX,[EAX + 0x4]
0048f0df  51                       PUSH ECX
0048f0e0  50                       PUSH EAX
0048f0e1  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0048f0e5  8b 50 28                 MOV EDX,dword ptr [EAX + 0x28]
0048f0e8  8b 48 24                 MOV ECX,dword ptr [EAX + 0x24]
0048f0eb  52                       PUSH EDX
0048f0ec  8b 50 20                 MOV EDX,dword ptr [EAX + 0x20]
0048f0ef  51                       PUSH ECX
0048f0f0  8b 48 18                 MOV ECX,dword ptr [EAX + 0x18]
0048f0f3  52                       PUSH EDX
0048f0f4  8b 50 14                 MOV EDX,dword ptr [EAX + 0x14]
0048f0f7  51                       PUSH ECX
0048f0f8  8b 48 10                 MOV ECX,dword ptr [EAX + 0x10]
0048f0fb  52                       PUSH EDX
0048f0fc  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
0048f0ff  51                       PUSH ECX
0048f100  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
0048f103  52                       PUSH EDX
0048f104  8b 10                    MOV EDX,dword ptr [EAX]
0048f106  51                       PUSH ECX
0048f107  52                       PUSH EDX
0048f108  e8 53 fd ff ff           CALL 0x0048ee60
0048f10d  83 c4 34                 ADD ESP,0x34
0048f110  c3                       RET
