; FUN_004a1d68 @ 0x004a1d68, 18 bytes
004a1d68  ff 74 24 04              PUSH dword ptr [ESP + 0x4]
004a1d6c  e8 bf ff ff ff           CALL 0x004a1d30
004a1d71  f7 d8                    NEG EAX
004a1d73  1b c0                    SBB EAX,EAX
004a1d75  f7 d8                    NEG EAX
004a1d77  59                       POP ECX
004a1d78  48                       DEC EAX
004a1d79  c3                       RET
