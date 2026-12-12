; FUN_0045c3d0 @ 0x0045c3d0, 153 bytes
0045c3d0  53                       PUSH EBX
0045c3d1  55                       PUSH EBP
0045c3d2  56                       PUSH ESI
0045c3d3  81 c1 28 07 00 00        ADD ECX,0x728
0045c3d9  e8 82 f9 ff ff           CALL 0x0045bd60
0045c3de  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
0045c3e2  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0045c3e6  8b d8                    MOV EBX,EAX
0045c3e8  33 c0                    XOR EAX,EAX
0045c3ea  3b f0                    CMP ESI,EAX
0045c3ec  7e 31                    JLE 0x0045c41f
0045c3ee  57                       PUSH EDI
0045c3ef  56                       PUSH ESI
0045c3f0  e8 fc 4e 04 00           CALL 0x004a12f1
0045c3f5  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
0045c3f9  8b ce                    MOV ECX,ESI
0045c3fb  89 43 34                 MOV dword ptr [EBX + 0x34],EAX
0045c3fe  8b 75 34                 MOV ESI,dword ptr [EBP + 0x34]
0045c401  03 f7                    ADD ESI,EDI
0045c403  8b f8                    MOV EDI,EAX
0045c405  8b c1                    MOV EAX,ECX
0045c407  c1 e9 02                 SHR ECX,0x2
0045c40a  f3 a5                    MOVSD.REP ES:EDI,ESI
0045c40c  8b c8                    MOV ECX,EAX
0045c40e  83 e1 03                 AND ECX,0x3
0045c411  83 c4 04                 ADD ESP,0x4
0045c414  f3 a4                    MOVSB.REP ES:EDI,ESI
0045c416  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
0045c41a  33 c0                    XOR EAX,EAX
0045c41c  5f                       POP EDI
0045c41d  eb 03                    JMP 0x0045c422
0045c41f  89 43 34                 MOV dword ptr [EBX + 0x34],EAX
0045c422  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0045c426  8d 0c f5 00 00 00 00     LEA ECX,[ESI*0x8 + 0x0]
0045c42d  89 4b 30                 MOV dword ptr [EBX + 0x30],ECX
0045c430  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0045c434  89 43 28                 MOV dword ptr [EBX + 0x28],EAX
0045c437  89 43 2c                 MOV dword ptr [EBX + 0x2c],EAX
0045c43a  89 53 20                 MOV dword ptr [EBX + 0x20],EDX
0045c43d  89 4b 24                 MOV dword ptr [EBX + 0x24],ECX
0045c440  66 8b 55 12              MOV DX,word ptr [EBP + 0x12]
0045c444  66 89 53 12              MOV word ptr [EBX + 0x12],DX
0045c448  8a 45 10                 MOV AL,byte ptr [EBP + 0x10]
0045c44b  88 43 10                 MOV byte ptr [EBX + 0x10],AL
0045c44e  66 8b 4d 00              MOV CX,word ptr [EBP]
0045c452  66 89 0b                 MOV word ptr [EBX],CX
0045c455  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
0045c458  89 53 08                 MOV dword ptr [EBX + 0x8],EDX
0045c45b  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
0045c45e  5e                       POP ESI
0045c45f  89 43 0c                 MOV dword ptr [EBX + 0xc],EAX
0045c462  5d                       POP EBP
0045c463  8b c3                    MOV EAX,EBX
0045c465  5b                       POP EBX
0045c466  c2 14 00                 RET 0x14
