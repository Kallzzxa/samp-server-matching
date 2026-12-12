; FUN_004544e0 @ 0x004544e0, 147 bytes
004544e0  83 ec 60                 SUB ESP,0x60
004544e3  33 c0                    XOR EAX,EAX
004544e5  8b d0                    MOV EDX,EAX
004544e7  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
004544eb  89 44 24 3c              MOV dword ptr [ESP + 0x3c],EAX
004544ef  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
004544f3  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
004544f7  b9 01 00 00 00           MOV ECX,0x1
004544fc  89 4c 24 30              MOV dword ptr [ESP + 0x30],ECX
00454500  8b 4c 24 64              MOV ECX,dword ptr [ESP + 0x64]
00454504  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
00454508  89 54 24 38              MOV dword ptr [ESP + 0x38],EDX
0045450c  8b 11                    MOV EDX,dword ptr [ECX]
0045450e  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
00454512  8b 41 04                 MOV EAX,dword ptr [ECX + 0x4]
00454515  89 14 24                 MOV dword ptr [ESP],EDX
00454518  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
0045451b  89 44 24 04              MOV dword ptr [ESP + 0x4],EAX
0045451f  8b 41 0c                 MOV EAX,dword ptr [ECX + 0xc]
00454522  33 c9                    XOR ECX,ECX
00454524  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
00454528  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
0045452c  89 54 24 08              MOV dword ptr [ESP + 0x8],EDX
00454530  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
00454534  8d 54 24 40              LEA EDX,[ESP + 0x40]
00454538  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
0045453c  52                       PUSH EDX
0045453d  8d 44 24 04              LEA EAX,[ESP + 0x4]
00454541  89 4c 24 20              MOV dword ptr [ESP + 0x20],ECX
00454545  50                       PUSH EAX
00454546  8d 4c 24 28              LEA ECX,[ESP + 0x28]
0045454a  51                       PUSH ECX
0045454b  e8 70 e3 ff ff           CALL 0x004528c0
00454550  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
00454554  8b 54 24 74              MOV EDX,dword ptr [ESP + 0x74]
00454558  8b 4c 24 50              MOV ECX,dword ptr [ESP + 0x50]
0045455c  89 02                    MOV dword ptr [EDX],EAX
0045455e  8b 44 24 54              MOV EAX,dword ptr [ESP + 0x54]
00454562  89 4a 04                 MOV dword ptr [EDX + 0x4],ECX
00454565  8b 4c 24 58              MOV ECX,dword ptr [ESP + 0x58]
00454569  89 42 08                 MOV dword ptr [EDX + 0x8],EAX
0045456c  89 4a 0c                 MOV dword ptr [EDX + 0xc],ECX
0045456f  83 c4 6c                 ADD ESP,0x6c
00454572  c3                       RET
