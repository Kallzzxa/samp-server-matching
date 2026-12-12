; __fload_withFB @ 0x004a89e5, 67 bytes
004a89e5  8b 42 04                 MOV EAX,dword ptr [EDX + 0x4]
004a89e8  25 00 00 f0 7f           AND EAX,0x7ff00000
004a89ed  3d 00 00 f0 7f           CMP EAX,0x7ff00000
004a89f2  74 03                    JZ 0x004a89f7
004a89f4  dd 02                    FLD double ptr [EDX]
004a89f6  c3                       RET
004a89f7  8b 42 04                 MOV EAX,dword ptr [EDX + 0x4]
004a89fa  83 ec 0a                 SUB ESP,0xa
004a89fd  0d 00 00 ff 7f           OR EAX,0x7fff0000
004a8a02  89 44 24 06              MOV dword ptr [ESP + 0x6],EAX
004a8a06  8b 42 04                 MOV EAX,dword ptr [EDX + 0x4]
004a8a09  8b 0a                    MOV ECX,dword ptr [EDX]
004a8a0b  0f a4 c8 0b              SHLD EAX,ECX,0xb
004a8a0f  c1 e1 0b                 SHL ECX,0xb
004a8a12  89 44 24 04              MOV dword ptr [ESP + 0x4],EAX
004a8a16  89 0c 24                 MOV dword ptr [ESP],ECX
004a8a19  db 2c 24                 FLD extended double ptr [ESP]
004a8a1c  83 c4 0a                 ADD ESP,0xa
004a8a1f  a9 00 00 00 00           TEST EAX,0x0
004a8a24  8b 42 04                 MOV EAX,dword ptr [EDX + 0x4]
004a8a27  c3                       RET
