; write_string @ 0x004a3f97, 55 bytes
004a3f97  f6 47 0c 40              TEST byte ptr [EDI + 0xc],0x40
004a3f9b  53                       PUSH EBX
004a3f9c  56                       PUSH ESI
004a3f9d  8b f0                    MOV ESI,EAX
004a3f9f  8b d9                    MOV EBX,ECX
004a3fa1  74 21                    JZ 0x004a3fc4
004a3fa3  83 7f 08 00              CMP dword ptr [EDI + 0x8],0x0
004a3fa7  75 1b                    JNZ 0x004a3fc4
004a3fa9  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
004a3fad  01 06                    ADD dword ptr [ESI],EAX
004a3faf  eb 1a                    JMP 0x004a3fcb
004a3fb1  8a 03                    MOV AL,byte ptr [EBX]
004a3fb3  ff 4c 24 0c              DEC dword ptr [ESP + 0xc]
004a3fb7  8b cf                    MOV ECX,EDI
004a3fb9  e8 82 ff ff ff           CALL 0x004a3f40
004a3fbe  43                       INC EBX
004a3fbf  83 3e ff                 CMP dword ptr [ESI],-0x1
004a3fc2  74 07                    JZ 0x004a3fcb
004a3fc4  83 7c 24 0c 00           CMP dword ptr [ESP + 0xc],0x0
004a3fc9  7f e6                    JG 0x004a3fb1
004a3fcb  5e                       POP ESI
004a3fcc  5b                       POP EBX
004a3fcd  c3                       RET
