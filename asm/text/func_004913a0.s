; FUN_004913a0 @ 0x004913a0, 62 bytes
004913a0  53                       PUSH EBX
004913a1  56                       PUSH ESI
004913a2  57                       PUSH EDI
004913a3  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
004913a7  8a 47 2d                 MOV AL,byte ptr [EDI + 0x2d]
004913aa  84 c0                    TEST AL,AL
004913ac  8b d9                    MOV EBX,ECX
004913ae  8b f7                    MOV ESI,EDI
004913b0  75 26                    JNZ 0x004913d8
004913b2  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
004913b5  50                       PUSH EAX
004913b6  8b cb                    MOV ECX,EBX
004913b8  e8 e3 ff ff ff           CALL 0x004913a0
004913bd  8b 36                    MOV ESI,dword ptr [ESI]
004913bf  8b cf                    MOV ECX,EDI
004913c1  e8 ca f5 ff ff           CALL 0x00490990
004913c6  57                       PUSH EDI
004913c7  e8 9c ff 00 00           CALL 0x004a1368
004913cc  8a 46 2d                 MOV AL,byte ptr [ESI + 0x2d]
004913cf  83 c4 04                 ADD ESP,0x4
004913d2  84 c0                    TEST AL,AL
004913d4  8b fe                    MOV EDI,ESI
004913d6  74 da                    JZ 0x004913b2
004913d8  5f                       POP EDI
004913d9  5e                       POP ESI
004913da  5b                       POP EBX
004913db  c2 04 00                 RET 0x4
