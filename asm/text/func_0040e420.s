; FUN_0040e420 @ 0x0040e420, 67 bytes
0040e420  51                       PUSH ECX
0040e421  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0040e424  8d 0c 24                 LEA ECX,[ESP]
0040e427  c7 04 24 00 00 00 00     MOV dword ptr [ESP],0x0
0040e42e  e8 5d ff ff ff           CALL 0x0040e390
0040e433  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0040e436  e8 55 ff ff ff           CALL 0x0040e390
0040e43b  f6 46 03 08              TEST byte ptr [ESI + 0x3],0x8
0040e43f  74 11                    JZ 0x0040e452
0040e441  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
0040e444  e8 87 ff ff ff           CALL 0x0040e3d0
0040e449  8b 04 24                 MOV EAX,dword ptr [ESP]
0040e44c  40                       INC EAX
0040e44d  89 46 2c                 MOV dword ptr [ESI + 0x2c],EAX
0040e450  59                       POP ECX
0040e451  c3                       RET
0040e452  8b 56 10                 MOV EDX,dword ptr [ESI + 0x10]
0040e455  e8 46 ff ff ff           CALL 0x0040e3a0
0040e45a  8b 0c 24                 MOV ECX,dword ptr [ESP]
0040e45d  41                       INC ECX
0040e45e  89 4e 2c                 MOV dword ptr [ESI + 0x2c],ECX
0040e461  59                       POP ECX
0040e462  c3                       RET
