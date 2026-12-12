; FUN_0040e470 @ 0x0040e470, 21 bytes
0040e470  51                       PUSH ECX
0040e471  8d 0c 24                 LEA ECX,[ESP]
0040e474  c7 04 24 00 00 00 00     MOV dword ptr [ESP],0x0
0040e47b  e8 50 ff ff ff           CALL 0x0040e3d0
0040e480  8b 04 24                 MOV EAX,dword ptr [ESP]
0040e483  59                       POP ECX
0040e484  c3                       RET
