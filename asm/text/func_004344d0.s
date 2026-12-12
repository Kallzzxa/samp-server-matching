; FUN_004344d0 @ 0x004344d0, 48 bytes
004344d0  83 ec 08                 SUB ESP,0x8
004344d3  56                       PUSH ESI
004344d4  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
004344d8  57                       PUSH EDI
004344d9  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
004344dd  e8 2e b8 ff ff           CALL 0x0042fd10
004344e2  50                       PUSH EAX
004344e3  e8 a8 ba fe ff           CALL 0x0041ff90
004344e8  dd 5c 24 0c              FSTP double ptr [ESP + 0xc]
004344ec  83 c4 04                 ADD ESP,0x4
004344ef  8b fe                    MOV EDI,ESI
004344f1  e8 1a ff ff ff           CALL 0x00434410
004344f6  dd 44 24 08              FLD double ptr [ESP + 0x8]
004344fa  5f                       POP EDI
004344fb  5e                       POP ESI
004344fc  83 c4 08                 ADD ESP,0x8
004344ff  c3                       RET
