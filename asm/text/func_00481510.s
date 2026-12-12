; FUN_00481510 @ 0x00481510, 142 bytes
00481510  6a ff                    PUSH -0x1
00481512  68 56 17 4b 00           PUSH 0x4b1756
00481517  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0048151d  50                       PUSH EAX
0048151e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00481525  51                       PUSH ECX
00481526  53                       PUSH EBX
00481527  56                       PUSH ESI
00481528  8b f1                    MOV ESI,ECX
0048152a  57                       PUSH EDI
0048152b  89 74 24 0c              MOV dword ptr [ESP + 0xc],ESI
0048152f  8b 3e                    MOV EDI,dword ptr [ESI]
00481531  33 db                    XOR EBX,EBX
00481533  3b fb                    CMP EDI,EBX
00481535  c7 44 24 18 01 00 00 00  MOV dword ptr [ESP + 0x18],0x1
0048153d  74 12                    JZ 0x00481551
0048153f  8b cf                    MOV ECX,EDI
00481541  e8 5a 73 fe ff           CALL 0x004688a0
00481546  57                       PUSH EDI
00481547  e8 1c fe 01 00           CALL 0x004a1368
0048154c  83 c4 04                 ADD ESP,0x4
0048154f  89 1e                    MOV dword ptr [ESI],EBX
00481551  83 7e 44 10              CMP dword ptr [ESI + 0x44],0x10
00481555  72 0c                    JC 0x00481563
00481557  8b 46 30                 MOV EAX,dword ptr [ESI + 0x30]
0048155a  50                       PUSH EAX
0048155b  e8 08 fe 01 00           CALL 0x004a1368
00481560  83 c4 04                 ADD ESP,0x4
00481563  bf 0f 00 00 00           MOV EDI,0xf
00481568  89 7e 44                 MOV dword ptr [ESI + 0x44],EDI
0048156b  89 5e 40                 MOV dword ptr [ESI + 0x40],EBX
0048156e  88 5e 30                 MOV byte ptr [ESI + 0x30],BL
00481571  83 7e 28 10              CMP dword ptr [ESI + 0x28],0x10
00481575  72 0c                    JC 0x00481583
00481577  8b 4e 14                 MOV ECX,dword ptr [ESI + 0x14]
0048157a  51                       PUSH ECX
0048157b  e8 e8 fd 01 00           CALL 0x004a1368
00481580  83 c4 04                 ADD ESP,0x4
00481583  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00481587  89 7e 28                 MOV dword ptr [ESI + 0x28],EDI
0048158a  89 5e 24                 MOV dword ptr [ESI + 0x24],EBX
0048158d  88 5e 14                 MOV byte ptr [ESI + 0x14],BL
00481590  5f                       POP EDI
00481591  5e                       POP ESI
00481592  5b                       POP EBX
00481593  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0048159a  83 c4 10                 ADD ESP,0x10
0048159d  c3                       RET
