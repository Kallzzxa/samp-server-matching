; FUN_00409670 @ 0x00409670, 39 bytes
00409670  56                       PUSH ESI
00409671  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
00409675  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00409678  50                       PUSH EAX
00409679  ff 15 78 20 4b 00        CALL dword ptr [0x004b2078]
0040967f  85 c0                    TEST EAX,EAX
00409681  74 04                    JZ 0x00409687
00409683  33 c0                    XOR EAX,EAX
00409685  5e                       POP ESI
00409686  c3                       RET
00409687  ff 15 68 20 4b 00        CALL dword ptr [0x004b2068]
0040968d  89 46 10                 MOV dword ptr [ESI + 0x10],EAX
00409690  b8 0a 00 00 00           MOV EAX,0xa
00409695  5e                       POP ESI
00409696  c3                       RET
