; `scalar_deleting_destructor' @ 0x004a24a0, 28 bytes
004a24a0  56                       PUSH ESI
004a24a1  8b f1                    MOV ESI,ECX
004a24a3  e8 b2 ff ff ff           CALL 0x004a245a
004a24a8  f6 44 24 08 01           TEST byte ptr [ESP + 0x8],0x1
004a24ad  74 07                    JZ 0x004a24b6
004a24af  56                       PUSH ESI
004a24b0  e8 b3 ee ff ff           CALL 0x004a1368
004a24b5  59                       POP ECX
004a24b6  8b c6                    MOV EAX,ESI
004a24b8  5e                       POP ESI
004a24b9  c2 04 00                 RET 0x4
