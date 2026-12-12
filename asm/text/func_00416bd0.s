; FUN_00416bd0 @ 0x00416bd0, 88 bytes
00416bd0  55                       PUSH EBP
00416bd1  8b 6c 24 08              MOV EBP,dword ptr [ESP + 0x8]
00416bd5  85 ed                    TEST EBP,EBP
00416bd7  57                       PUSH EDI
00416bd8  8b f8                    MOV EDI,EAX
00416bda  74 49                    JZ 0x00416c25
00416bdc  53                       PUSH EBX
00416bdd  56                       PUSH ESI
00416bde  eb 04                    JMP 0x00416be4
00416be0  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
00416be4  8b 4d 14                 MOV ECX,dword ptr [EBP + 0x14]
00416be7  8b 45 20                 MOV EAX,dword ptr [EBP + 0x20]
00416bea  51                       PUSH ECX
00416beb  57                       PUSH EDI
00416bec  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00416bf0  e8 db ec ff ff           CALL 0x004158d0
00416bf5  8b 5d 18                 MOV EBX,dword ptr [EBP + 0x18]
00416bf8  e8 83 79 ff ff           CALL 0x0040e580
00416bfd  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
00416c00  52                       PUSH EDX
00416c01  57                       PUSH EDI
00416c02  e8 d9 90 ff ff           CALL 0x0040fce0
00416c07  8b 75 1c                 MOV ESI,dword ptr [EBP + 0x1c]
00416c0a  8b df                    MOV EBX,EDI
00416c0c  e8 3f 85 ff ff           CALL 0x0040f150
00416c11  55                       PUSH EBP
00416c12  57                       PUSH EDI
00416c13  e8 18 15 ff ff           CALL 0x00408130
00416c18  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00416c1c  83 c4 18                 ADD ESP,0x18
00416c1f  85 c0                    TEST EAX,EAX
00416c21  75 bd                    JNZ 0x00416be0
00416c23  5e                       POP ESI
00416c24  5b                       POP EBX
00416c25  5f                       POP EDI
00416c26  5d                       POP EBP
00416c27  c3                       RET
