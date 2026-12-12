; FUN_004888f0 @ 0x004888f0, 70 bytes
004888f0  0f b7 44 24 04           MOVZX EAX,word ptr [ESP + 0x4]
004888f5  8d 84 81 00 04 00 00     LEA EAX,[ECX + EAX*0x4 + 0x400]
004888fc  8b 08                    MOV ECX,dword ptr [EAX]
004888fe  80 21 fd                 AND byte ptr [ECX],0xfd
00488901  8b 08                    MOV ECX,dword ptr [EAX]
00488903  80 21 f7                 AND byte ptr [ECX],0xf7
00488906  8b 08                    MOV ECX,dword ptr [EAX]
00488908  80 21 fb                 AND byte ptr [ECX],0xfb
0048890b  8a 4c 24 08              MOV CL,byte ptr [ESP + 0x8]
0048890f  80 f9 01                 CMP CL,0x1
00488912  75 08                    JNZ 0x0048891c
00488914  8b 00                    MOV EAX,dword ptr [EAX]
00488916  80 08 02                 OR byte ptr [EAX],0x2
00488919  c2 08 00                 RET 0x8
0048891c  80 f9 02                 CMP CL,0x2
0048891f  75 08                    JNZ 0x00488929
00488921  8b 00                    MOV EAX,dword ptr [EAX]
00488923  80 08 08                 OR byte ptr [EAX],0x8
00488926  c2 08 00                 RET 0x8
00488929  80 f9 03                 CMP CL,0x3
0048892c  75 05                    JNZ 0x00488933
0048892e  8b 00                    MOV EAX,dword ptr [EAX]
00488930  80 08 04                 OR byte ptr [EAX],0x4
00488933  c2 08 00                 RET 0x8
