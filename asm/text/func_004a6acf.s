; FUN_004a6acf @ 0x004a6acf, 17 bytes
004a6acf  a1 54 ca 51 00           MOV EAX,[0x0051ca54]
004a6ad4  ff 34 b0                 PUSH dword ptr [EAX + ESI*0x4]
004a6ad7  56                       PUSH ESI
004a6ad8  e8 ee 89 ff ff           CALL 0x0049f4cb
004a6add  59                       POP ECX
004a6ade  59                       POP ECX
004a6adf  c3                       RET
