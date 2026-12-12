; FUN_004044b0 @ 0x004044b0, 23 bytes
004044b0  8b 06                    MOV EAX,dword ptr [ESI]
004044b2  89 01                    MOV dword ptr [ECX],EAX
004044b4  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
004044b7  52                       PUSH EDX
004044b8  e8 a9 b1 09 00           CALL 0x0049f666
004044bd  56                       PUSH ESI
004044be  e8 a3 b1 09 00           CALL 0x0049f666
004044c3  83 c4 08                 ADD ESP,0x8
004044c6  c3                       RET
