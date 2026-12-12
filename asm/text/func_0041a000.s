; FUN_0041a000 @ 0x0041a000, 59 bytes
0041a000  83 ec 08                 SUB ESP,0x8
0041a003  85 c9                    TEST ECX,ECX
0041a005  89 0c 24                 MOV dword ptr [ESP],ECX
0041a008  74 0b                    JZ 0x0041a015
0041a00a  e8 71 e3 fe ff           CALL 0x00408380
0041a00f  89 44 24 04              MOV dword ptr [ESP + 0x4],EAX
0041a013  eb 08                    JMP 0x0041a01d
0041a015  c7 44 24 04 00 00 00 00  MOV dword ptr [ESP + 0x4],0x0
0041a01d  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0041a021  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0041a025  53                       PUSH EBX
0041a026  6a 00                    PUSH 0x0
0041a028  50                       PUSH EAX
0041a029  51                       PUSH ECX
0041a02a  8d 5c 24 10              LEA EBX,[ESP + 0x10]
0041a02e  e8 cd fe ff ff           CALL 0x00419f00
0041a033  83 c4 0c                 ADD ESP,0xc
0041a036  5b                       POP EBX
0041a037  83 c4 08                 ADD ESP,0x8
0041a03a  c3                       RET
