; FUN_0041d770 @ 0x0041d770, 31 bytes
0041d770  57                       PUSH EDI
0041d771  8b 7e 08                 MOV EDI,dword ptr [ESI + 0x8]
0041d774  8d 44 24 08              LEA EAX,[ESP + 0x8]
0041d778  50                       PUSH EAX
0041d779  68 68 74 4b 00           PUSH 0x4b7468
0041d77e  e8 7d b3 ff ff           CALL 0x00418b00
0041d783  c6 47 14 01              MOV byte ptr [EDI + 0x14],0x1
0041d787  83 c4 08                 ADD ESP,0x8
0041d78a  89 7e 08                 MOV dword ptr [ESI + 0x8],EDI
0041d78d  5f                       POP EDI
0041d78e  c3                       RET
