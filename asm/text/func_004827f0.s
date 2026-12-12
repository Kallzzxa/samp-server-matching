; FUN_004827f0 @ 0x004827f0, 104 bytes
004827f0  51                       PUSH ECX
004827f1  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
004827f4  8b 42 04                 MOV EAX,dword ptr [EDX + 0x4]
004827f7  53                       PUSH EBX
004827f8  8a 58 15                 MOV BL,byte ptr [EAX + 0x15]
004827fb  84 db                    TEST BL,BL
004827fd  56                       PUSH ESI
004827fe  57                       PUSH EDI
004827ff  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
00482803  75 17                    JNZ 0x0048281c
00482805  8b 37                    MOV ESI,dword ptr [EDI]
00482807  39 70 0c                 CMP dword ptr [EAX + 0xc],ESI
0048280a  73 05                    JNC 0x00482811
0048280c  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
0048280f  eb 04                    JMP 0x00482815
00482811  8b d0                    MOV EDX,EAX
00482813  8b 00                    MOV EAX,dword ptr [EAX]
00482815  8a 58 15                 MOV BL,byte ptr [EAX + 0x15]
00482818  84 db                    TEST BL,BL
0048281a  74 eb                    JZ 0x00482807
0048281c  8b 41 04                 MOV EAX,dword ptr [ECX + 0x4]
0048281f  3b d0                    CMP EDX,EAX
00482821  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
00482825  74 1a                    JZ 0x00482841
00482827  8b 0f                    MOV ECX,dword ptr [EDI]
00482829  3b 4a 0c                 CMP ECX,dword ptr [EDX + 0xc]
0048282c  72 13                    JC 0x00482841
0048282e  8d 44 24 18              LEA EAX,[ESP + 0x18]
00482832  8b 10                    MOV EDX,dword ptr [EAX]
00482834  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00482838  5f                       POP EDI
00482839  5e                       POP ESI
0048283a  89 10                    MOV dword ptr [EAX],EDX
0048283c  5b                       POP EBX
0048283d  59                       POP ECX
0048283e  c2 08 00                 RET 0x8
00482841  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
00482845  8d 44 24 0c              LEA EAX,[ESP + 0xc]
00482849  8b 10                    MOV EDX,dword ptr [EAX]
0048284b  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0048284f  5f                       POP EDI
00482850  5e                       POP ESI
00482851  89 10                    MOV dword ptr [EAX],EDX
00482853  5b                       POP EBX
00482854  59                       POP ECX
00482855  c2 08 00                 RET 0x8
