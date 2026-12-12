; FUN_004061f0 @ 0x004061f0, 61 bytes
004061f0  51                       PUSH ECX
004061f1  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
004061f5  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
004061f8  8d 44 24 0c              LEA EAX,[ESP + 0xc]
004061fc  50                       PUSH EAX
004061fd  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
00406201  52                       PUSH EDX
00406202  50                       PUSH EAX
00406203  c7 44 24 0c 00 00 00 00  MOV dword ptr [ESP + 0xc],0x0
0040620b  e8 f0 ce ff ff           CALL 0x00403100
00406210  83 c4 0c                 ADD ESP,0xc
00406213  85 c0                    TEST EAX,EAX
00406215  75 11                    JNZ 0x00406228
00406217  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
0040621b  8d 0c 24                 LEA ECX,[ESP]
0040621e  51                       PUSH ECX
0040621f  52                       PUSH EDX
00406220  e8 ab cf ff ff           CALL 0x004031d0
00406225  83 c4 08                 ADD ESP,0x8
00406228  8b 04 24                 MOV EAX,dword ptr [ESP]
0040622b  59                       POP ECX
0040622c  c3                       RET
