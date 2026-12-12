; FUN_004826d0 @ 0x004826d0, 85 bytes
004826d0  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
004826d4  8b 42 08                 MOV EAX,dword ptr [EDX + 0x8]
004826d7  53                       PUSH EBX
004826d8  56                       PUSH ESI
004826d9  8b 30                    MOV ESI,dword ptr [EAX]
004826db  89 72 08                 MOV dword ptr [EDX + 0x8],ESI
004826de  8b 30                    MOV ESI,dword ptr [EAX]
004826e0  8a 5e 15                 MOV BL,byte ptr [ESI + 0x15]
004826e3  84 db                    TEST BL,BL
004826e5  75 03                    JNZ 0x004826ea
004826e7  89 56 04                 MOV dword ptr [ESI + 0x4],EDX
004826ea  8b 72 04                 MOV ESI,dword ptr [EDX + 0x4]
004826ed  89 70 04                 MOV dword ptr [EAX + 0x4],ESI
004826f0  8b 49 04                 MOV ECX,dword ptr [ECX + 0x4]
004826f3  3b 51 04                 CMP EDX,dword ptr [ECX + 0x4]
004826f6  75 0d                    JNZ 0x00482705
004826f8  89 41 04                 MOV dword ptr [ECX + 0x4],EAX
004826fb  5e                       POP ESI
004826fc  89 10                    MOV dword ptr [EAX],EDX
004826fe  89 42 04                 MOV dword ptr [EDX + 0x4],EAX
00482701  5b                       POP EBX
00482702  c2 04 00                 RET 0x4
00482705  8b 4a 04                 MOV ECX,dword ptr [EDX + 0x4]
00482708  3b 11                    CMP EDX,dword ptr [ECX]
0048270a  75 0c                    JNZ 0x00482718
0048270c  89 01                    MOV dword ptr [ECX],EAX
0048270e  5e                       POP ESI
0048270f  89 10                    MOV dword ptr [EAX],EDX
00482711  89 42 04                 MOV dword ptr [EDX + 0x4],EAX
00482714  5b                       POP EBX
00482715  c2 04 00                 RET 0x4
00482718  89 41 08                 MOV dword ptr [ECX + 0x8],EAX
0048271b  5e                       POP ESI
0048271c  89 10                    MOV dword ptr [EAX],EDX
0048271e  89 42 04                 MOV dword ptr [EDX + 0x4],EAX
00482721  5b                       POP EBX
00482722  c2 04 00                 RET 0x4
