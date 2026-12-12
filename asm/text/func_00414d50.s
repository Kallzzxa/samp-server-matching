; FUN_00414d50 @ 0x00414d50, 25 bytes
00414d50  85 f6                    TEST ESI,ESI
00414d52  74 14                    JZ 0x00414d68
00414d54  8b 16                    MOV EDX,dword ptr [ESI]
00414d56  e8 55 dd ff ff           CALL 0x00412ab0
00414d5b  89 86 bc 00 00 00        MOV dword ptr [ESI + 0xbc],EAX
00414d61  8a 44 24 04              MOV AL,byte ptr [ESP + 0x4]
00414d65  88 46 68                 MOV byte ptr [ESI + 0x68],AL
00414d68  c3                       RET
