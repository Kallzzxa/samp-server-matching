; FUN_00413460 @ 0x00413460, 21 bytes
00413460  b8 00 02 00 00           MOV EAX,0x200
00413465  e8 96 f4 ff ff           CALL 0x00412900
0041346a  85 c0                    TEST EAX,EAX
0041346c  74 06                    JZ 0x00413474
0041346e  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
00413472  89 08                    MOV dword ptr [EAX],ECX
00413474  c3                       RET
