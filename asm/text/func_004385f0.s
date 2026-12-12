; FUN_004385f0 @ 0x004385f0, 26 bytes
004385f0  6a 02                    PUSH 0x2
004385f2  68 a4 89 4b 00           PUSH 0x4b89a4
004385f7  56                       PUSH ESI
004385f8  e8 33 ee ff ff           CALL 0x00437430
004385fd  83 c4 0c                 ADD ESP,0xc
00438600  83 f8 07                 CMP EAX,0x7
00438603  75 04                    JNZ 0x00438609
00438605  c6 46 1e 01              MOV byte ptr [ESI + 0x1e],0x1
00438609  c3                       RET
