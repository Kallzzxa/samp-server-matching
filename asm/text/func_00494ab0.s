; FUN_00494ab0 @ 0x00494ab0, 371 bytes
00494ab0  53                       PUSH EBX
00494ab1  56                       PUSH ESI
00494ab2  57                       PUSH EDI
00494ab3  68 0c ff 4b 00           PUSH 0x4bff0c
00494ab8  8b f1                    MOV ESI,ECX
00494aba  e8 e1 d4 ff ff           CALL 0x00491fa0
00494abf  8b 1e                    MOV EBX,dword ptr [ESI]
00494ac1  33 ff                    XOR EDI,EDI
00494ac3  83 c4 04                 ADD ESP,0x4
00494ac6  3b df                    CMP EBX,EDI
00494ac8  74 12                    JZ 0x00494adc
00494aca  8b cb                    MOV ECX,EBX
00494acc  e8 2f ae fd ff           CALL 0x0046f900
00494ad1  53                       PUSH EBX
00494ad2  e8 91 c8 00 00           CALL 0x004a1368
00494ad7  83 c4 04                 ADD ESP,0x4
00494ada  89 3e                    MOV dword ptr [ESI],EDI
00494adc  8b 5e 04                 MOV EBX,dword ptr [ESI + 0x4]
00494adf  3b df                    CMP EBX,EDI
00494ae1  74 13                    JZ 0x00494af6
00494ae3  8b cb                    MOV ECX,EBX
00494ae5  e8 56 87 fd ff           CALL 0x0046d240
00494aea  53                       PUSH EBX
00494aeb  e8 78 c8 00 00           CALL 0x004a1368
00494af0  83 c4 04                 ADD ESP,0x4
00494af3  89 7e 04                 MOV dword ptr [ESI + 0x4],EDI
00494af6  8b 5e 3c                 MOV EBX,dword ptr [ESI + 0x3c]
00494af9  3b df                    CMP EBX,EDI
00494afb  74 13                    JZ 0x00494b10
00494afd  8b cb                    MOV ECX,EBX
00494aff  e8 8c e9 fe ff           CALL 0x00483490
00494b04  53                       PUSH EBX
00494b05  e8 5e c8 00 00           CALL 0x004a1368
00494b0a  83 c4 04                 ADD ESP,0x4
00494b0d  89 7e 3c                 MOV dword ptr [ESI + 0x3c],EDI
00494b10  8b 46 38                 MOV EAX,dword ptr [ESI + 0x38]
00494b13  3b c7                    CMP EAX,EDI
00494b15  74 0c                    JZ 0x00494b23
00494b17  50                       PUSH EAX
00494b18  e8 4b c8 00 00           CALL 0x004a1368
00494b1d  83 c4 04                 ADD ESP,0x4
00494b20  89 7e 38                 MOV dword ptr [ESI + 0x38],EDI
00494b23  8b 5e 20                 MOV EBX,dword ptr [ESI + 0x20]
00494b26  3b df                    CMP EBX,EDI
00494b28  74 13                    JZ 0x00494b3d
00494b2a  8b cb                    MOV ECX,EBX
00494b2c  e8 df f9 fc ff           CALL 0x00464510
00494b31  53                       PUSH EBX
00494b32  e8 31 c8 00 00           CALL 0x004a1368
00494b37  83 c4 04                 ADD ESP,0x4
00494b3a  89 7e 20                 MOV dword ptr [ESI + 0x20],EDI
00494b3d  8b 5e 0c                 MOV EBX,dword ptr [ESI + 0xc]
00494b40  3b df                    CMP EBX,EDI
00494b42  74 13                    JZ 0x00494b57
00494b44  8b cb                    MOV ECX,EBX
00494b46  e8 b5 30 fd ff           CALL 0x00467c00
00494b4b  53                       PUSH EBX
00494b4c  e8 17 c8 00 00           CALL 0x004a1368
00494b51  83 c4 04                 ADD ESP,0x4
00494b54  89 7e 0c                 MOV dword ptr [ESI + 0xc],EDI
00494b57  8b 5e 08                 MOV EBX,dword ptr [ESI + 0x8]
00494b5a  3b df                    CMP EBX,EDI
00494b5c  74 13                    JZ 0x00494b71
00494b5e  8b cb                    MOV ECX,EBX
00494b60  e8 fb 1f fd ff           CALL 0x00466b60
00494b65  53                       PUSH EBX
00494b66  e8 fd c7 00 00           CALL 0x004a1368
00494b6b  83 c4 04                 ADD ESP,0x4
00494b6e  89 7e 08                 MOV dword ptr [ESI + 0x8],EDI
00494b71  8b 5e 14                 MOV EBX,dword ptr [ESI + 0x14]
00494b74  3b df                    CMP EBX,EDI
00494b76  74 13                    JZ 0x00494b8b
00494b78  8b cb                    MOV ECX,EBX
00494b7a  e8 a1 0c fd ff           CALL 0x00465820
00494b7f  53                       PUSH EBX
00494b80  e8 e3 c7 00 00           CALL 0x004a1368
00494b85  83 c4 04                 ADD ESP,0x4
00494b88  89 7e 14                 MOV dword ptr [ESI + 0x14],EDI
00494b8b  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
00494b8e  3b c7                    CMP EAX,EDI
00494b90  74 0c                    JZ 0x00494b9e
00494b92  50                       PUSH EAX
00494b93  e8 d0 c7 00 00           CALL 0x004a1368
00494b98  83 c4 04                 ADD ESP,0x4
00494b9b  89 7e 10                 MOV dword ptr [ESI + 0x10],EDI
00494b9e  8b 5e 18                 MOV EBX,dword ptr [ESI + 0x18]
00494ba1  3b df                    CMP EBX,EDI
00494ba3  74 13                    JZ 0x00494bb8
00494ba5  8b cb                    MOV ECX,EBX
00494ba7  e8 04 07 fd ff           CALL 0x004652b0
00494bac  53                       PUSH EBX
00494bad  e8 b6 c7 00 00           CALL 0x004a1368
00494bb2  83 c4 04                 ADD ESP,0x4
00494bb5  89 7e 18                 MOV dword ptr [ESI + 0x18],EDI
00494bb8  8b 5e 1c                 MOV EBX,dword ptr [ESI + 0x1c]
00494bbb  3b df                    CMP EBX,EDI
00494bbd  74 13                    JZ 0x00494bd2
00494bbf  8b cb                    MOV ECX,EBX
00494bc1  e8 ea 1f fd ff           CALL 0x00466bb0
00494bc6  53                       PUSH EBX
00494bc7  e8 9c c7 00 00           CALL 0x004a1368
00494bcc  83 c4 04                 ADD ESP,0x4
00494bcf  89 7e 1c                 MOV dword ptr [ESI + 0x1c],EDI
00494bd2  8b 46 24                 MOV EAX,dword ptr [ESI + 0x24]
00494bd5  3b c7                    CMP EAX,EDI
00494bd7  74 0c                    JZ 0x00494be5
00494bd9  50                       PUSH EAX
00494bda  e8 89 c7 00 00           CALL 0x004a1368
00494bdf  83 c4 04                 ADD ESP,0x4
00494be2  89 7e 24                 MOV dword ptr [ESI + 0x24],EDI
00494be5  8b 5e 28                 MOV EBX,dword ptr [ESI + 0x28]
00494be8  3b df                    CMP EBX,EDI
00494bea  74 13                    JZ 0x00494bff
00494bec  8b cb                    MOV ECX,EBX
00494bee  e8 3d fd fc ff           CALL 0x00464930
00494bf3  53                       PUSH EBX
00494bf4  e8 6f c7 00 00           CALL 0x004a1368
00494bf9  83 c4 04                 ADD ESP,0x4
00494bfc  89 7e 28                 MOV dword ptr [ESI + 0x28],EDI
00494bff  8b 4e 40                 MOV ECX,dword ptr [ESI + 0x40]
00494c02  8b 01                    MOV EAX,dword ptr [ECX]
00494c04  57                       PUSH EDI
00494c05  6a 64                    PUSH 0x64
00494c07  ff 50 18                 CALL dword ptr [EAX + 0x18]
00494c0a  8b 4e 40                 MOV ECX,dword ptr [ESI + 0x40]
00494c0d  51                       PUSH ECX
00494c0e  e8 ad 30 00 00           CALL 0x00497cc0
00494c13  8b 56 40                 MOV EDX,dword ptr [ESI + 0x40]
00494c16  52                       PUSH EDX
00494c17  e8 84 ae fb ff           CALL 0x0044faa0
00494c1c  83 c4 08                 ADD ESP,0x8
00494c1f  5f                       POP EDI
00494c20  5e                       POP ESI
00494c21  5b                       POP EBX
00494c22  c3                       RET
