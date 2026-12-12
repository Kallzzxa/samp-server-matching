; FUN_00457610 @ 0x00457610, 177 bytes
00457610  83 ec 40                 SUB ESP,0x40
00457613  56                       PUSH ESI
00457614  8b 74 24 4c              MOV ESI,dword ptr [ESP + 0x4c]
00457618  57                       PUSH EDI
00457619  8b 7c 24 4c              MOV EDI,dword ptr [ESP + 0x4c]
0045761d  56                       PUSH ESI
0045761e  57                       PUSH EDI
0045761f  e8 ac d6 ff ff           CALL 0x00454cd0
00457624  8b c6                    MOV EAX,ESI
00457626  8b 08                    MOV ECX,dword ptr [EAX]
00457628  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
0045762b  89 4c 24 40              MOV dword ptr [ESP + 0x40],ECX
0045762f  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
00457632  89 54 24 44              MOV dword ptr [ESP + 0x44],EDX
00457636  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
00457639  33 c0                    XOR EAX,EAX
0045763b  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
0045763f  89 4c 24 48              MOV dword ptr [ESP + 0x48],ECX
00457643  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
00457647  8d 4c 24 30              LEA ECX,[ESP + 0x30]
0045764b  89 44 24 38              MOV dword ptr [ESP + 0x38],EAX
0045764f  51                       PUSH ECX
00457650  89 54 24 50              MOV dword ptr [ESP + 0x50],EDX
00457654  89 44 24 40              MOV dword ptr [ESP + 0x40],EAX
00457658  e8 43 9a ff ff           CALL 0x004510a0
0045765d  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
00457660  8b 17                    MOV EDX,dword ptr [EDI]
00457662  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
00457665  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00457669  33 c0                    XOR EAX,EAX
0045766b  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0045766f  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
00457673  8b 57 0c                 MOV EDX,dword ptr [EDI + 0xc]
00457676  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0045767a  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
0045767e  8d 4c 24 34              LEA ECX,[ESP + 0x34]
00457682  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
00457686  51                       PUSH ECX
00457687  89 54 24 24              MOV dword ptr [ESP + 0x24],EDX
0045768b  8d 54 24 18              LEA EDX,[ESP + 0x18]
0045768f  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
00457693  52                       PUSH EDX
00457694  8b c2                    MOV EAX,EDX
00457696  50                       PUSH EAX
00457697  51                       PUSH ECX
00457698  e8 c3 b8 ff ff           CALL 0x00452f60
0045769d  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
004576a1  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
004576a5  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
004576a9  89 16                    MOV dword ptr [ESI],EDX
004576ab  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
004576af  83 c4 1c                 ADD ESP,0x1c
004576b2  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
004576b5  89 4e 08                 MOV dword ptr [ESI + 0x8],ECX
004576b8  5f                       POP EDI
004576b9  89 56 0c                 MOV dword ptr [ESI + 0xc],EDX
004576bc  5e                       POP ESI
004576bd  83 c4 40                 ADD ESP,0x40
004576c0  c3                       RET
