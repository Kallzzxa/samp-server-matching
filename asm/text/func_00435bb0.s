; FUN_00435bb0 @ 0x00435bb0, 81 bytes
00435bb0  53                       PUSH EBX
00435bb1  55                       PUSH EBP
00435bb2  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
00435bb6  56                       PUSH ESI
00435bb7  8b 75 44                 MOV ESI,dword ptr [EBP + 0x44]
00435bba  57                       PUSH EDI
00435bbb  8b f8                    MOV EDI,EAX
00435bbd  8b 0f                    MOV ECX,dword ptr [EDI]
00435bbf  e8 6c a0 fd ff           CALL 0x0040fc30
00435bc4  8b f0                    MOV ESI,EAX
00435bc6  6a 00                    PUSH 0x0
00435bc8  8b ce                    MOV ECX,ESI
00435bca  8b c7                    MOV EAX,EDI
00435bcc  e8 df 71 ff ff           CALL 0x0042cdb0
00435bd1  8b 5f 44                 MOV EBX,dword ptr [EDI + 0x44]
00435bd4  8d 43 02                 LEA EAX,[EBX + 0x2]
00435bd7  89 47 44                 MOV dword ptr [EDI + 0x44],EAX
00435bda  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
00435bdd  51                       PUSH ECX
00435bde  53                       PUSH EBX
00435bdf  56                       PUSH ESI
00435be0  8b c7                    MOV EAX,EDI
00435be2  e8 19 ac fe ff           CALL 0x00420800
00435be7  8b 47 48                 MOV EAX,dword ptr [EDI + 0x48]
00435bea  53                       PUSH EBX
00435beb  55                       PUSH EBP
00435bec  40                       INC EAX
00435bed  57                       PUSH EDI
00435bee  e8 fd fa ff ff           CALL 0x004356f0
00435bf3  56                       PUSH ESI
00435bf4  e8 17 ad fe ff           CALL 0x00420910
00435bf9  83 c4 20                 ADD ESP,0x20
00435bfc  5f                       POP EDI
00435bfd  5e                       POP ESI
00435bfe  5d                       POP EBP
00435bff  5b                       POP EBX
00435c00  c3                       RET
