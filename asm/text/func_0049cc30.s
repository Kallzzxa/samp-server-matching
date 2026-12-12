; FUN_0049cc30 @ 0x0049cc30, 35 bytes
0049cc30  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0049cc34  50                       PUSH EAX
0049cc35  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0049cc39  50                       PUSH EAX
0049cc3a  05 c8 00 00 00           ADD EAX,0xc8
0049cc3f  50                       PUSH EAX
0049cc40  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0049cc44  50                       PUSH EAX
0049cc45  05 c8 00 00 00           ADD EAX,0xc8
0049cc4a  50                       PUSH EAX
0049cc4b  e8 a0 fd ff ff           CALL 0x0049c9f0
0049cc50  c2 0c 00                 RET 0xc
