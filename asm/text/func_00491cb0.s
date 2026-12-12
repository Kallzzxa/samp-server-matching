; FUN_00491cb0 @ 0x00491cb0, 46 bytes
00491cb0  51                       PUSH ECX
00491cb1  56                       PUSH ESI
00491cb2  8b f1                    MOV ESI,ECX
00491cb4  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00491cb7  8b 08                    MOV ECX,dword ptr [EAX]
00491cb9  50                       PUSH EAX
00491cba  51                       PUSH ECX
00491cbb  8d 44 24 0c              LEA EAX,[ESP + 0xc]
00491cbf  50                       PUSH EAX
00491cc0  8b ce                    MOV ECX,ESI
00491cc2  e8 29 fd ff ff           CALL 0x004919f0
00491cc7  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
00491cca  51                       PUSH ECX
00491ccb  e8 98 f6 00 00           CALL 0x004a1368
00491cd0  83 c4 04                 ADD ESP,0x4
00491cd3  33 c0                    XOR EAX,EAX
00491cd5  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
00491cd8  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
00491cdb  5e                       POP ESI
00491cdc  59                       POP ECX
00491cdd  c3                       RET
