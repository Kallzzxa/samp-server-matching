; FUN_0042ea40 @ 0x0042ea40, 33 bytes
0042ea40  56                       PUSH ESI
0042ea41  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
0042ea45  8d 46 08                 LEA EAX,[ESI + 0x8]
0042ea48  50                       PUSH EAX
0042ea49  e8 92 f9 ff ff           CALL 0x0042e3e0
0042ea4e  8b 4e 18                 MOV ECX,dword ptr [ESI + 0x18]
0042ea51  83 c4 04                 ADD ESP,0x4
0042ea54  c7 46 34 07 00 00 00     MOV dword ptr [ESI + 0x34],0x7
0042ea5b  c6 41 1e 01              MOV byte ptr [ECX + 0x1e],0x1
0042ea5f  5e                       POP ESI
0042ea60  c3                       RET
