; FUN_004128e0 @ 0x004128e0, 32 bytes
004128e0  e8 2b 7b 02 00           CALL 0x0043a410
004128e5  85 c0                    TEST EAX,EAX
004128e7  74 03                    JZ 0x004128ec
004128e9  33 c0                    XOR EAX,EAX
004128eb  c3                       RET
004128ec  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
004128f0  53                       PUSH EBX
004128f1  8b 5c 24 08              MOV EBX,dword ptr [ESP + 0x8]
004128f5  50                       PUSH EAX
004128f6  e8 c5 fe ff ff           CALL 0x004127c0
004128fb  83 c4 04                 ADD ESP,0x4
004128fe  5b                       POP EBX
004128ff  c3                       RET
