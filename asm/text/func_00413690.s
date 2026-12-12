; FUN_00413690 @ 0x00413690, 38 bytes
00413690  a1 ec d2 4e 00           MOV EAX,[0x004ed2ec]
00413695  56                       PUSH ESI
00413696  50                       PUSH EAX
00413697  e8 b4 47 ff ff           CALL 0x00407e50
0041369c  e8 3f ff ff ff           CALL 0x004135e0
004136a1  8b 0d ec d2 4e 00        MOV ECX,dword ptr [0x004ed2ec]
004136a7  51                       PUSH ECX
004136a8  8b f0                    MOV ESI,EAX
004136aa  e8 e1 47 ff ff           CALL 0x00407e90
004136af  83 c4 08                 ADD ESP,0x8
004136b2  8b c6                    MOV EAX,ESI
004136b4  5e                       POP ESI
004136b5  c3                       RET
