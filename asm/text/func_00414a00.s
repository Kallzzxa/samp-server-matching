; FUN_00414a00 @ 0x00414a00, 22 bytes
00414a00  8b 46 50                 MOV EAX,dword ptr [ESI + 0x50]
00414a03  85 c0                    TEST EAX,EAX
00414a05  75 0e                    JNZ 0x00414a15
00414a07  57                       PUSH EDI
00414a08  0f b7 7e 16              MOVZX EDI,word ptr [ESI + 0x16]
00414a0c  e8 7f ec ff ff           CALL 0x00413690
00414a11  89 46 50                 MOV dword ptr [ESI + 0x50],EAX
00414a14  5f                       POP EDI
00414a15  c3                       RET
