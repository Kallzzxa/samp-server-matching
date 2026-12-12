; FUN_00417ac0 @ 0x00417ac0, 91 bytes
00417ac0  53                       PUSH EBX
00417ac1  56                       PUSH ESI
00417ac2  57                       PUSH EDI
00417ac3  8b f8                    MOV EDI,EAX
00417ac5  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
00417ac8  50                       PUSH EAX
00417ac9  bb 07 00 00 00           MOV EBX,0x7
00417ace  e8 dd aa ff ff           CALL 0x004125b0
00417ad3  8b f0                    MOV ESI,EAX
00417ad5  83 c4 04                 ADD ESP,0x4
00417ad8  85 f6                    TEST ESI,ESI
00417ada  74 39                    JZ 0x00417b15
00417adc  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00417ae0  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
00417ae4  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00417ae8  56                       PUSH ESI
00417ae9  51                       PUSH ECX
00417aea  8b cf                    MOV ECX,EDI
00417aec  e8 2f 01 ff ff           CALL 0x00407c20
00417af1  8b f8                    MOV EDI,EAX
00417af3  83 c4 08                 ADD ESP,0x8
00417af6  85 ff                    TEST EDI,EDI
00417af8  74 0f                    JZ 0x00417b09
00417afa  56                       PUSH ESI
00417afb  e8 d0 05 ff ff           CALL 0x004080d0
00417b00  83 c4 04                 ADD ESP,0x4
00417b03  8b c7                    MOV EAX,EDI
00417b05  5f                       POP EDI
00417b06  5e                       POP ESI
00417b07  5b                       POP EBX
00417b08  c3                       RET
00417b09  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00417b0d  8b c7                    MOV EAX,EDI
00417b0f  5f                       POP EDI
00417b10  89 32                    MOV dword ptr [EDX],ESI
00417b12  5e                       POP ESI
00417b13  5b                       POP EBX
00417b14  c3                       RET
00417b15  5f                       POP EDI
00417b16  5e                       POP ESI
00417b17  8b c3                    MOV EAX,EBX
00417b19  5b                       POP EBX
00417b1a  c3                       RET
