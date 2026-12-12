; FUN_0040d360 @ 0x0040d360, 33 bytes
0040d360  56                       PUSH ESI
0040d361  e8 ea fe ff ff           CALL 0x0040d250
0040d366  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0040d36a  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0040d36e  83 c4 04                 ADD ESP,0x4
0040d371  89 06                    MOV dword ptr [ESI],EAX
0040d373  89 4e 04                 MOV dword ptr [ESI + 0x4],ECX
0040d376  66 c7 46 1c 04 00        MOV word ptr [ESI + 0x1c],0x4
0040d37c  c6 46 1e 01              MOV byte ptr [ESI + 0x1e],0x1
0040d380  c3                       RET
