; FUN_004a243e @ 0x004a243e, 28 bytes
004a243e  56                       PUSH ESI
004a243f  8b f1                    MOV ESI,ECX
004a2441  e8 d5 ff ff ff           CALL 0x004a241b
004a2446  f6 44 24 08 01           TEST byte ptr [ESP + 0x8],0x1
004a244b  74 07                    JZ 0x004a2454
004a244d  56                       PUSH ESI
004a244e  e8 15 ef ff ff           CALL 0x004a1368
004a2453  59                       POP ECX
004a2454  8b c6                    MOV EAX,ESI
004a2456  5e                       POP ESI
004a2457  c2 04 00                 RET 0x4
