; FUN_004189d0 @ 0x004189d0, 31 bytes
004189d0  e8 3b 1a 02 00           CALL 0x0043a410
004189d5  85 c0                    TEST EAX,EAX
004189d7  74 03                    JZ 0x004189dc
004189d9  33 c0                    XOR EAX,EAX
004189db  c3                       RET
004189dc  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
004189e0  8d 44 24 08              LEA EAX,[ESP + 0x8]
004189e4  50                       PUSH EAX
004189e5  51                       PUSH ECX
004189e6  e8 85 ff ff ff           CALL 0x00418970
004189eb  83 c4 08                 ADD ESP,0x8
004189ee  c3                       RET
