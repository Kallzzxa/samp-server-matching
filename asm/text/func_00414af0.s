; FUN_00414af0 @ 0x00414af0, 53 bytes
00414af0  56                       PUSH ESI
00414af1  57                       PUSH EDI
00414af2  8b f8                    MOV EDI,EAX
00414af4  8b 77 04                 MOV ESI,dword ptr [EDI + 0x4]
00414af7  e8 c4 77 ff ff           CALL 0x0040c2c0
00414afc  8b 46 2c                 MOV EAX,dword ptr [ESI + 0x2c]
00414aff  85 c0                    TEST EAX,EAX
00414b01  75 15                    JNZ 0x00414b18
00414b03  85 db                    TEST EBX,EBX
00414b05  74 11                    JZ 0x00414b18
00414b07  8b c3                    MOV EAX,EBX
00414b09  e8 f2 dd ff ff           CALL 0x00412900
00414b0e  89 46 2c                 MOV dword ptr [ESI + 0x2c],EAX
00414b11  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
00414b15  89 46 30                 MOV dword ptr [ESI + 0x30],EAX
00414b18  8b c7                    MOV EAX,EDI
00414b1a  e8 21 78 ff ff           CALL 0x0040c340
00414b1f  8b 46 2c                 MOV EAX,dword ptr [ESI + 0x2c]
00414b22  5f                       POP EDI
00414b23  5e                       POP ESI
00414b24  c3                       RET
