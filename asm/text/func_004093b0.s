; FUN_004093b0 @ 0x004093b0, 44 bytes
004093b0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
004093b4  53                       PUSH EBX
004093b5  50                       PUSH EAX
004093b6  e8 15 ff ff ff           CALL 0x004092d0
004093bb  8b d8                    MOV EBX,EAX
004093bd  83 c4 04                 ADD ESP,0x4
004093c0  85 db                    TEST EBX,EBX
004093c2  75 02                    JNZ 0x004093c6
004093c4  5b                       POP EBX
004093c5  c3                       RET
004093c6  56                       PUSH ESI
004093c7  e8 a4 fe ff ff           CALL 0x00409270
004093cc  53                       PUSH EBX
004093cd  8b f0                    MOV ESI,EAX
004093cf  e8 92 62 09 00           CALL 0x0049f666
004093d4  83 c4 04                 ADD ESP,0x4
004093d7  8b c6                    MOV EAX,ESI
004093d9  5e                       POP ESI
004093da  5b                       POP EBX
004093db  c3                       RET
