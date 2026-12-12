; FUN_0040ce00 @ 0x0040ce00, 41 bytes
0040ce00  66 83 7e 3e 00           CMP word ptr [ESI + 0x3e],0x0
0040ce05  75 21                    JNZ 0x0040ce28
0040ce07  0f bf 46 5c              MOVSX EAX,word ptr [ESI + 0x5c]
0040ce0b  0f b7 94 46 b0 00 00 00  MOVZX EDX,word ptr [ESI + EAX*0x2 + 0xb0]
0040ce13  8b 44 86 60              MOV EAX,dword ptr [ESI + EAX*0x4 + 0x60]
0040ce17  8d 4e 20                 LEA ECX,[ESI + 0x20]
0040ce1a  51                       PUSH ECX
0040ce1b  52                       PUSH EDX
0040ce1c  e8 ef fa ff ff           CALL 0x0040c910
0040ce21  83 c4 08                 ADD ESP,0x8
0040ce24  c6 46 42 01              MOV byte ptr [ESI + 0x42],0x1
0040ce28  c3                       RET
