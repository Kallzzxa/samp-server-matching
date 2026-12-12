; FUN_0045f3b0 @ 0x0045f3b0, 269 bytes
0045f3b0  6a ff                    PUSH -0x1
0045f3b2  68 4e 12 4b 00           PUSH 0x4b124e
0045f3b7  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0045f3bd  50                       PUSH EAX
0045f3be  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0045f3c5  51                       PUSH ECX
0045f3c6  53                       PUSH EBX
0045f3c7  56                       PUSH ESI
0045f3c8  8b f1                    MOV ESI,ECX
0045f3ca  89 74 24 08              MOV dword ptr [ESP + 0x8],ESI
0045f3ce  e8 8d c8 ff ff           CALL 0x0045bc60
0045f3d3  33 db                    XOR EBX,EBX
0045f3d5  8d 4e 0c                 LEA ECX,[ESI + 0xc]
0045f3d8  89 5c 24 14              MOV dword ptr [ESP + 0x14],EBX
0045f3dc  e8 2f f6 fe ff           CALL 0x0044ea10
0045f3e1  8d 4e 1c                 LEA ECX,[ESI + 0x1c]
0045f3e4  e8 f7 fe ff ff           CALL 0x0045f2e0
0045f3e9  8d 4e 40                 LEA ECX,[ESI + 0x40]
0045f3ec  e8 6f e3 ff ff           CALL 0x0045d760
0045f3f1  8d 4e 58                 LEA ECX,[ESI + 0x58]
0045f3f4  c6 44 24 14 03           MOV byte ptr [ESP + 0x14],0x3
0045f3f9  e8 12 f6 fe ff           CALL 0x0044ea10
0045f3fe  68 40 bc 45 00           PUSH 0x45bc40
0045f403  68 10 ea 44 00           PUSH 0x44ea10
0045f408  6a 04                    PUSH 0x4
0045f40a  6a 10                    PUSH 0x10
0045f40c  8d 46 68                 LEA EAX,[ESI + 0x68]
0045f40f  50                       PUSH EAX
0045f410  c6 44 24 28 04           MOV byte ptr [ESP + 0x28],0x4
0045f415  e8 ee 24 04 00           CALL 0x004a1908
0045f41a  8d 8e a8 00 00 00        LEA ECX,[ESI + 0xa8]
0045f420  e8 6b e3 ff ff           CALL 0x0045d790
0045f425  68 40 02 00 00           PUSH 0x240
0045f42a  8d 8e c0 00 00 00        LEA ECX,[ESI + 0xc0]
0045f430  c6 44 24 18 06           MOV byte ptr [ESP + 0x18],0x6
0045f435  e8 96 e4 fe ff           CALL 0x0044d8d0
0045f43a  8d 8e 24 04 00 00        LEA ECX,[ESI + 0x424]
0045f440  c6 44 24 14 07           MOV byte ptr [ESP + 0x14],0x7
0045f445  e8 76 bf ff ff           CALL 0x0045b3c0
0045f44a  8d 8e 84 04 00 00        LEA ECX,[ESI + 0x484]
0045f450  c6 44 24 14 08           MOV byte ptr [ESP + 0x14],0x8
0045f455  e8 76 43 00 00           CALL 0x004637d0
0045f45a  8d 8e 0c 07 00 00        LEA ECX,[ESI + 0x70c]
0045f460  e8 fb c7 ff ff           CALL 0x0045bc60
0045f465  8d 8e 28 07 00 00        LEA ECX,[ESI + 0x728]
0045f46b  c6 44 24 14 0a           MOV byte ptr [ESP + 0x14],0xa
0045f470  e8 0b f6 fe ff           CALL 0x0044ea80
0045f475  c6 44 24 14 0b           MOV byte ptr [ESP + 0x14],0xb
0045f47a  88 9e 08 07 00 00        MOV byte ptr [ESI + 0x708],BL
0045f480  e8 8b 29 03 00           CALL 0x00491e10
0045f485  dd 05 f0 26 4b 00        FLD double ptr [0x004b26f0]
0045f48b  8b ce                    MOV ECX,ESI
0045f48d  dd 9e 18 07 00 00        FSTP double ptr [ESI + 0x718]
0045f493  89 86 e0 02 00 00        MOV dword ptr [ESI + 0x2e0],EAX
0045f499  89 9e 24 07 00 00        MOV dword ptr [ESI + 0x724],EBX
0045f49f  89 9e 20 07 00 00        MOV dword ptr [ESI + 0x720],EBX
0045f4a5  e8 96 e8 ff ff           CALL 0x0045dd40
0045f4aa  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0045f4ae  8b c6                    MOV EAX,ESI
0045f4b0  5e                       POP ESI
0045f4b1  5b                       POP EBX
0045f4b2  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0045f4b9  83 c4 10                 ADD ESP,0x10
0045f4bc  c3                       RET
