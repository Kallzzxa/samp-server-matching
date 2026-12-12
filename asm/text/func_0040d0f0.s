; FUN_0040d0f0 @ 0x0040d0f0, 61 bytes
0040d0f0  83 ec 08                 SUB ESP,0x8
0040d0f3  8d 14 24                 LEA EDX,[ESP]
0040d0f6  8b c6                    MOV EAX,ESI
0040d0f8  e8 43 aa ff ff           CALL 0x00407b40
0040d0fd  85 c0                    TEST EAX,EAX
0040d0ff  75 28                    JNZ 0x0040d129
0040d101  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
0040d105  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0040d109  3b ca                    CMP ECX,EDX
0040d10b  7c 1c                    JL 0x0040d129
0040d10d  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0040d111  7f 0a                    JG 0x0040d11d
0040d113  57                       PUSH EDI
0040d114  8b 7c 24 04              MOV EDI,dword ptr [ESP + 0x4]
0040d118  3b f9                    CMP EDI,ECX
0040d11a  5f                       POP EDI
0040d11b  76 0c                    JBE 0x0040d129
0040d11d  52                       PUSH EDX
0040d11e  51                       PUSH ECX
0040d11f  8b c6                    MOV EAX,ESI
0040d121  e8 ea a9 ff ff           CALL 0x00407b10
0040d126  83 c4 08                 ADD ESP,0x8
0040d129  83 c4 08                 ADD ESP,0x8
0040d12c  c3                       RET
