; FUN_00440ac0 @ 0x00440ac0, 35 bytes
00440ac0  56                       PUSH ESI
00440ac1  57                       PUSH EDI
00440ac2  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
00440ac6  8b 77 14                 MOV ESI,dword ptr [EDI + 0x14]
00440ac9  4e                       DEC ESI
00440aca  78 14                    JS 0x00440ae0
00440acc  53                       PUSH EBX
00440acd  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
00440ad1  56                       PUSH ESI
00440ad2  57                       PUSH EDI
00440ad3  53                       PUSH EBX
00440ad4  e8 17 7f ff ff           CALL 0x004389f0
00440ad9  83 c4 0c                 ADD ESP,0xc
00440adc  4e                       DEC ESI
00440add  79 f2                    JNS 0x00440ad1
00440adf  5b                       POP EBX
00440ae0  5f                       POP EDI
00440ae1  5e                       POP ESI
00440ae2  c3                       RET
