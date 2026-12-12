; FUN_0041fe60 @ 0x0041fe60, 129 bytes
0041fe60  56                       PUSH ESI
0041fe61  8b f0                    MOV ESI,EAX
0041fe63  33 c0                    XOR EAX,EAX
0041fe65  85 f6                    TEST ESI,ESI
0041fe67  74 76                    JZ 0x0041fedf
0041fe69  66 8b 4e 1c              MOV CX,word ptr [ESI + 0x1c]
0041fe6d  f6 c1 01                 TEST CL,0x1
0041fe70  75 6d                    JNZ 0x0041fedf
0041fe72  8a c1                    MOV AL,CL
0041fe74  c0 e8 03                 SHR AL,0x3
0041fe77  83 e0 02                 AND EAX,0x2
0041fe7a  0b c1                    OR EAX,ECX
0041fe7c  f6 c4 40                 TEST AH,0x40
0041fe7f  66 89 46 1c              MOV word ptr [ESI + 0x1c],AX
0041fe83  74 05                    JZ 0x0041fe8a
0041fe85  e8 c6 4d ff ff           CALL 0x00414c50
0041fe8a  f6 46 1c 02              TEST byte ptr [ESI + 0x1c],0x2
0041fe8e  57                       PUSH EDI
0041fe8f  0f b6 fb                 MOVZX EDI,BL
0041fe92  74 2e                    JZ 0x0041fec2
0041fe94  8b cf                    MOV ECX,EDI
0041fe96  83 e1 f7                 AND ECX,0xfffffff7
0041fe99  8b c6                    MOV EAX,ESI
0041fe9b  e8 50 fd ff ff           CALL 0x0041fbf0
0041fea0  f6 c3 08                 TEST BL,0x8
0041fea3  74 16                    JZ 0x0041febb
0041fea5  8b 4e 14                 MOV ECX,dword ptr [ESI + 0x14]
0041fea8  83 e1 01                 AND ECX,0x1
0041feab  80 f9 01                 CMP CL,0x1
0041feae  75 0b                    JNZ 0x0041febb
0041feb0  8b c6                    MOV EAX,ESI
0041feb2  e8 f9 97 ff ff           CALL 0x004196b0
0041feb7  85 c0                    TEST EAX,EAX
0041feb9  75 21                    JNZ 0x0041fedc
0041febb  e8 f0 4d ff ff           CALL 0x00414cb0
0041fec0  eb 09                    JMP 0x0041fecb
0041fec2  57                       PUSH EDI
0041fec3  e8 48 fd ff ff           CALL 0x0041fc10
0041fec8  83 c4 04                 ADD ESP,0x4
0041fecb  0f b6 56 1f              MOVZX EDX,byte ptr [ESI + 0x1f]
0041fecf  83 e7 f7                 AND EDI,0xfffffff7
0041fed2  3b d7                    CMP EDX,EDI
0041fed4  75 06                    JNZ 0x0041fedc
0041fed6  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
0041fed9  5f                       POP EDI
0041feda  5e                       POP ESI
0041fedb  c3                       RET
0041fedc  33 c0                    XOR EAX,EAX
0041fede  5f                       POP EDI
0041fedf  5e                       POP ESI
0041fee0  c3                       RET
