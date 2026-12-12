; __dosmaperr @ 0x004a5fad, 115 bytes
004a5fad  56                       PUSH ESI
004a5fae  e8 ca f7 ff ff           CALL 0x004a577d
004a5fb3  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
004a5fb7  89 48 0c                 MOV dword ptr [EAX + 0xc],ECX
004a5fba  33 f6                    XOR ESI,ESI
004a5fbc  3b 0c f5 d8 c4 4e 00     CMP ECX,dword ptr [ESI*0x8 + 0x4ec4d8]
004a5fc3  74 1e                    JZ 0x004a5fe3
004a5fc5  46                       INC ESI
004a5fc6  83 fe 2d                 CMP ESI,0x2d
004a5fc9  72 f1                    JC 0x004a5fbc
004a5fcb  83 f9 13                 CMP ECX,0x13
004a5fce  72 24                    JC 0x004a5ff4
004a5fd0  83 f9 24                 CMP ECX,0x24
004a5fd3  77 1f                    JA 0x004a5ff4
004a5fd5  e8 a3 f7 ff ff           CALL 0x004a577d
004a5fda  c7 40 08 0d 00 00 00     MOV dword ptr [EAX + 0x8],0xd
004a5fe1  5e                       POP ESI
004a5fe2  c3                       RET
004a5fe3  e8 95 f7 ff ff           CALL 0x004a577d
004a5fe8  8b 0c f5 dc c4 4e 00     MOV ECX,dword ptr [ESI*0x8 + 0x4ec4dc]
004a5fef  89 48 08                 MOV dword ptr [EAX + 0x8],ECX
004a5ff2  5e                       POP ESI
004a5ff3  c3                       RET
004a5ff4  81 f9 bc 00 00 00        CMP ECX,0xbc
004a5ffa  72 16                    JC 0x004a6012
004a5ffc  81 f9 ca 00 00 00        CMP ECX,0xca
004a6002  77 0e                    JA 0x004a6012
004a6004  e8 74 f7 ff ff           CALL 0x004a577d
004a6009  c7 40 08 08 00 00 00     MOV dword ptr [EAX + 0x8],0x8
004a6010  5e                       POP ESI
004a6011  c3                       RET
004a6012  e8 66 f7 ff ff           CALL 0x004a577d
004a6017  c7 40 08 16 00 00 00     MOV dword ptr [EAX + 0x8],0x16
004a601e  5e                       POP ESI
004a601f  c3                       RET
