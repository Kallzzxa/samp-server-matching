; write_char @ 0x004a3f40, 51 bytes
004a3f40  f6 41 0c 40              TEST byte ptr [ECX + 0xc],0x40
004a3f44  74 06                    JZ 0x004a3f4c
004a3f46  83 79 08 00              CMP dword ptr [ECX + 0x8],0x0
004a3f4a  74 24                    JZ 0x004a3f70
004a3f4c  ff 49 04                 DEC dword ptr [ECX + 0x4]
004a3f4f  78 0b                    JS 0x004a3f5c
004a3f51  8b 11                    MOV EDX,dword ptr [ECX]
004a3f53  88 02                    MOV byte ptr [EDX],AL
004a3f55  ff 01                    INC dword ptr [ECX]
004a3f57  0f b6 c0                 MOVZX EAX,AL
004a3f5a  eb 0c                    JMP 0x004a3f68
004a3f5c  0f be c0                 MOVSX EAX,AL
004a3f5f  51                       PUSH ECX
004a3f60  50                       PUSH EAX
004a3f61  e8 82 14 00 00           CALL 0x004a53e8
004a3f66  59                       POP ECX
004a3f67  59                       POP ECX
004a3f68  83 f8 ff                 CMP EAX,-0x1
004a3f6b  75 03                    JNZ 0x004a3f70
004a3f6d  09 06                    OR dword ptr [ESI],EAX
004a3f6f  c3                       RET
004a3f70  ff 06                    INC dword ptr [ESI]
004a3f72  c3                       RET
