; FUN_0040d660 @ 0x0040d660, 18 bytes
0040d660  8b 48 14                 MOV ECX,dword ptr [EAX + 0x14]
0040d663  85 c9                    TEST ECX,ECX
0040d665  74 0a                    JZ 0x0040d671
0040d667  8b 40 0c                 MOV EAX,dword ptr [EAX + 0xc]
0040d66a  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
0040d66d  88 54 81 ef              MOV byte ptr [ECX + EAX*0x4 + -0x11],DL
0040d671  c3                       RET
