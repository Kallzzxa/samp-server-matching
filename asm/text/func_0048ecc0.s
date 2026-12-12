; FUN_0048ecc0 @ 0x0048ecc0, 131 bytes
0048ecc0  83 ec 38                 SUB ESP,0x38
0048ecc3  8d 04 24                 LEA EAX,[ESP]
0048ecc6  50                       PUSH EAX
0048ecc7  e8 84 cd ff ff           CALL 0x0048ba50
0048eccc  8b 54 24 5c              MOV EDX,dword ptr [ESP + 0x5c]
0048ecd0  8b 4c 24 58              MOV ECX,dword ptr [ESP + 0x58]
0048ecd4  8b 44 24 60              MOV EAX,dword ptr [ESP + 0x60]
0048ecd8  68 38 49 4d 00           PUSH 0x4d4938
0048ecdd  68 38 49 4d 00           PUSH 0x4d4938
0048ece2  6a 00                    PUSH 0x0
0048ece4  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
0048ece8  8b 54 24 74              MOV EDX,dword ptr [ESP + 0x74]
0048ecec  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
0048ecf0  8b 4c 24 70              MOV ECX,dword ptr [ESP + 0x70]
0048ecf4  6a 00                    PUSH 0x0
0048ecf6  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0048ecfa  8b 44 24 7c              MOV EAX,dword ptr [ESP + 0x7c]
0048ecfe  89 54 24 2c              MOV dword ptr [ESP + 0x2c],EDX
0048ed02  8b 54 24 64              MOV EDX,dword ptr [ESP + 0x64]
0048ed06  52                       PUSH EDX
0048ed07  8b 54 24 60              MOV EDX,dword ptr [ESP + 0x60]
0048ed0b  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
0048ed0f  8b 8c 24 84 00 00 00     MOV ECX,dword ptr [ESP + 0x84]
0048ed16  89 44 24 38              MOV dword ptr [ESP + 0x38],EAX
0048ed1a  8b 44 24 64              MOV EAX,dword ptr [ESP + 0x64]
0048ed1e  50                       PUSH EAX
0048ed1f  8b 44 24 60              MOV EAX,dword ptr [ESP + 0x60]
0048ed23  89 4c 24 50              MOV dword ptr [ESP + 0x50],ECX
0048ed27  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0048ed2b  51                       PUSH ECX
0048ed2c  8b 4c 24 60              MOV ECX,dword ptr [ESP + 0x60]
0048ed30  52                       PUSH EDX
0048ed31  8b 54 24 60              MOV EDX,dword ptr [ESP + 0x60]
0048ed35  50                       PUSH EAX
0048ed36  51                       PUSH ECX
0048ed37  52                       PUSH EDX
0048ed38  e8 f3 fe ff ff           CALL 0x0048ec30
0048ed3d  83 c4 68                 ADD ESP,0x68
0048ed40  c2 34 00                 RET 0x34
