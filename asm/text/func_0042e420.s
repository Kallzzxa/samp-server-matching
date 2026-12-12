; FUN_0042e420 @ 0x0042e420, 58 bytes
0042e420  dd 44 24 04              FLD double ptr [ESP + 0x4]
0042e424  83 ec 08                 SUB ESP,0x8
0042e427  dd 1c 24                 FSTP double ptr [ESP]
0042e42a  e8 11 9f fd ff           CALL 0x00408340
0042e42f  83 c4 08                 ADD ESP,0x8
0042e432  85 c0                    TEST EAX,EAX
0042e434  56                       PUSH ESI
0042e435  74 09                    JZ 0x0042e440
0042e437  e8 a4 ff ff ff           CALL 0x0042e3e0
0042e43c  83 c4 04                 ADD ESP,0x4
0042e43f  c3                       RET
0042e440  e8 0b ee fd ff           CALL 0x0040d250
0042e445  dd 44 24 08              FLD double ptr [ESP + 0x8]
0042e449  dd 5e 08                 FSTP double ptr [ESI + 0x8]
0042e44c  66 c7 46 1c 08 00        MOV word ptr [ESI + 0x1c],0x8
0042e452  c6 46 1e 02              MOV byte ptr [ESI + 0x1e],0x2
0042e456  83 c4 04                 ADD ESP,0x4
0042e459  c3                       RET
