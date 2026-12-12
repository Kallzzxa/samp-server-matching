; FUN_0044b600 @ 0x0044b600, 6237 bytes
0044b600  83 ec 20                 SUB ESP,0x20
0044b603  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0044b607  8b 08                    MOV ECX,dword ptr [EAX]
0044b609  8b 15 14 37 4b 00        MOV EDX,dword ptr [0x004b3714]
0044b60f  53                       PUSH EBX
0044b610  8b 58 08                 MOV EBX,dword ptr [EAX + 0x8]
0044b613  c1 e1 04                 SHL ECX,0x4
0044b616  55                       PUSH EBP
0044b617  8d 6c 01 0c              LEA EBP,[ECX + EAX*0x1 + 0xc]
0044b61b  a1 18 37 4b 00           MOV EAX,[0x004b3718]
0044b620  8b 0d 1c 37 4b 00        MOV ECX,dword ptr [0x004b371c]
0044b626  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0044b62a  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0044b62e  83 c0 fb                 ADD EAX,-0x5
0044b631  3d 40 01 00 00           CMP EAX,0x140
0044b636  56                       PUSH ESI
0044b637  57                       PUSH EDI
0044b638  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
0044b63c  89 54 24 24              MOV dword ptr [ESP + 0x24],EDX
0044b640  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
0044b644  0f 87 85 17 00 00        JA 0x0044cdcf
0044b64a  0f b6 90 28 d1 44 00     MOVZX EDX,byte ptr [EAX + 0x44d128]
0044b651  ff 24 95 60 ce 44 00     JMP dword ptr [EDX*0x4 + 0x44ce60]
0044b658  6a 00                    PUSH 0x0
0044b65a  8b c3                    MOV EAX,EBX
0044b65c  e8 4f 37 fc ff           CALL 0x0040edb0
0044b661  83 c4 04                 ADD ESP,0x4
0044b664  e9 66 17 00 00           JMP 0x0044cdcf
0044b669  6a 01                    PUSH 0x1
0044b66b  8b c3                    MOV EAX,EBX
0044b66d  e8 3e 37 fc ff           CALL 0x0040edb0
0044b672  83 c4 04                 ADD ESP,0x4
0044b675  e9 55 17 00 00           JMP 0x0044cdcf
0044b67a  6a 02                    PUSH 0x2
0044b67c  8b c3                    MOV EAX,EBX
0044b67e  e8 2d 37 fc ff           CALL 0x0040edb0
0044b683  83 c4 04                 ADD ESP,0x4
0044b686  e9 44 17 00 00           JMP 0x0044cdcf
0044b68b  53                       PUSH EBX
0044b68c  e8 9f 97 fd ff           CALL 0x00424e30
0044b691  83 c4 04                 ADD ESP,0x4
0044b694  e9 36 17 00 00           JMP 0x0044cdcf
0044b699  8b 45 f4                 MOV EAX,dword ptr [EBP + -0xc]
0044b69c  50                       PUSH EAX
0044b69d  8b c3                    MOV EAX,EBX
0044b69f  e8 cc 56 fd ff           CALL 0x00420d70
0044b6a4  83 c4 04                 ADD ESP,0x4
0044b6a7  e9 23 17 00 00           JMP 0x0044cdcf
0044b6ac  0f b6 4d 02              MOVZX ECX,byte ptr [EBP + 0x2]
0044b6b0  89 4c 24 24              MOV dword ptr [ESP + 0x24],ECX
0044b6b4  e9 16 17 00 00           JMP 0x0044cdcf
0044b6b9  8b c3                    MOV EAX,EBX
0044b6bb  e8 30 57 fd ff           CALL 0x00420df0
0044b6c0  e9 0a 17 00 00           JMP 0x0044cdcf
0044b6c5  8b c3                    MOV EAX,EBX
0044b6c7  e8 64 57 fd ff           CALL 0x00420e30
0044b6cc  e9 fe 16 00 00           JMP 0x0044cdcf
0044b6d1  8d 45 04                 LEA EAX,[EBP + 0x4]
0044b6d4  6a 00                    PUSH 0x0
0044b6d6  8b cb                    MOV ECX,EBX
0044b6d8  e8 93 57 fd ff           CALL 0x00420e70
0044b6dd  83 c4 04                 ADD ESP,0x4
0044b6e0  e9 ea 16 00 00           JMP 0x0044cdcf
0044b6e5  8d 45 04                 LEA EAX,[EBP + 0x4]
0044b6e8  6a 01                    PUSH 0x1
0044b6ea  8b cb                    MOV ECX,EBX
0044b6ec  e8 7f 57 fd ff           CALL 0x00420e70
0044b6f1  83 c4 04                 ADD ESP,0x4
0044b6f4  e9 d6 16 00 00           JMP 0x0044cdcf
0044b6f9  8d 45 04                 LEA EAX,[EBP + 0x4]
0044b6fc  6a 02                    PUSH 0x2
0044b6fe  8b cb                    MOV ECX,EBX
0044b700  e8 6b 57 fd ff           CALL 0x00420e70
0044b705  83 c4 04                 ADD ESP,0x4
0044b708  e9 c2 16 00 00           JMP 0x0044cdcf
0044b70d  8b 55 e4                 MOV EDX,dword ptr [EBP + -0x1c]
0044b710  8b 45 c4                 MOV EAX,dword ptr [EBP + -0x3c]
0044b713  52                       PUSH EDX
0044b714  6a 00                    PUSH 0x0
0044b716  6a 00                    PUSH 0x0
0044b718  50                       PUSH EAX
0044b719  8d 45 04                 LEA EAX,[EBP + 0x4]
0044b71c  8d 4d f4                 LEA ECX,[EBP + -0xc]
0044b71f  53                       PUSH EBX
0044b720  e8 7b 70 ff ff           CALL 0x004427a0
0044b725  83 c4 14                 ADD ESP,0x14
0044b728  e9 a2 16 00 00           JMP 0x0044cdcf
0044b72d  8b 0b                    MOV ECX,dword ptr [EBX]
0044b72f  c6 81 ea 00 00 00 00     MOV byte ptr [ECX + 0xea],0x0
0044b736  8b 55 04                 MOV EDX,dword ptr [EBP + 0x4]
0044b739  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0044b73c  89 54 24 24              MOV dword ptr [ESP + 0x24],EDX
0044b740  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0044b744  e9 86 16 00 00           JMP 0x0044cdcf
0044b749  6a 00                    PUSH 0x0
0044b74b  8d 4d 04                 LEA ECX,[EBP + 0x4]
0044b74e  51                       PUSH ECX
0044b74f  8d 55 f4                 LEA EDX,[EBP + -0xc]
0044b752  52                       PUSH EDX
0044b753  8b c3                    MOV EAX,EBX
0044b755  e8 96 ae ff ff           CALL 0x004465f0
0044b75a  83 c4 0c                 ADD ESP,0xc
0044b75d  e9 6d 16 00 00           JMP 0x0044cdcf
0044b762  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
0044b765  50                       PUSH EAX
0044b766  6a 00                    PUSH 0x0
0044b768  6a 00                    PUSH 0x0
0044b76a  8b c3                    MOV EAX,EBX
0044b76c  e8 7f ae ff ff           CALL 0x004465f0
0044b771  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
0044b774  8b 13                    MOV EDX,dword ptr [EBX]
0044b776  51                       PUSH ECX
0044b777  52                       PUSH EDX
0044b778  e8 63 45 fc ff           CALL 0x0040fce0
0044b77d  83 c4 14                 ADD ESP,0x14
0044b780  e9 4a 16 00 00           JMP 0x0044cdcf
0044b785  8b 83 f8 01 00 00        MOV EAX,dword ptr [EBX + 0x1f8]
0044b78b  8b b3 f4 01 00 00        MOV ESI,dword ptr [EBX + 0x1f4]
0044b791  8b 4d e4                 MOV ECX,dword ptr [EBP + -0x1c]
0044b794  03 c6                    ADD EAX,ESI
0044b796  2b c1                    SUB EAX,ECX
0044b798  89 4c 24 24              MOV dword ptr [ESP + 0x24],ECX
0044b79c  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0044b7a0  e9 2a 16 00 00           JMP 0x0044cdcf
0044b7a5  8d 75 04                 LEA ESI,[EBP + 0x4]
0044b7a8  56                       PUSH ESI
0044b7a9  53                       PUSH EBX
0044b7aa  e8 71 f6 fc ff           CALL 0x0041ae20
0044b7af  8b 06                    MOV EAX,dword ptr [ESI]
0044b7b1  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0044b7b4  83 c4 08                 ADD ESP,0x8
0044b7b7  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044b7bb  89 4c 24 28              MOV dword ptr [ESP + 0x28],ECX
0044b7bf  e9 0b 16 00 00           JMP 0x0044cdcf
0044b7c4  8d 4d 04                 LEA ECX,[EBP + 0x4]
0044b7c7  51                       PUSH ECX
0044b7c8  8b d3                    MOV EDX,EBX
0044b7ca  e8 b1 ac fc ff           CALL 0x00416480
0044b7cf  83 c4 04                 ADD ESP,0x4
0044b7d2  e9 f8 15 00 00           JMP 0x0044cdcf
0044b7d7  8b 4d d4                 MOV ECX,dword ptr [EBP + -0x2c]
0044b7da  eb 08                    JMP 0x0044b7e4
0044b7dc  8b 4d b4                 MOV ECX,dword ptr [EBP + -0x4c]
0044b7df  eb 03                    JMP 0x0044b7e4
0044b7e1  8b 4d f4                 MOV ECX,dword ptr [EBP + -0xc]
0044b7e4  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0044b7e7  03 45 04                 ADD EAX,dword ptr [EBP + 0x4]
0044b7ea  2b c1                    SUB EAX,ECX
0044b7ec  89 4c 24 24              MOV dword ptr [ESP + 0x24],ECX
0044b7f0  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0044b7f4  e9 d6 15 00 00           JMP 0x0044cdcf
0044b7f9  8d 55 04                 LEA EDX,[EBP + 0x4]
0044b7fc  52                       PUSH EDX
0044b7fd  8b c3                    MOV EAX,EBX
0044b7ff  e8 ec 53 fd ff           CALL 0x00420bf0
0044b804  83 c4 04                 ADD ESP,0x4
0044b807  e9 c3 15 00 00           JMP 0x0044cdcf
0044b80c  8d 45 f4                 LEA EAX,[EBP + -0xc]
0044b80f  50                       PUSH EAX
0044b810  8b c3                    MOV EAX,EBX
0044b812  e8 d9 53 fd ff           CALL 0x00420bf0
0044b817  83 c4 04                 ADD ESP,0x4
0044b81a  e9 b0 15 00 00           JMP 0x0044cdcf
0044b81f  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
0044b822  51                       PUSH ECX
0044b823  53                       PUSH EBX
0044b824  33 d2                    XOR EDX,EDX
0044b826  33 ff                    XOR EDI,EDI
0044b828  b8 9c 00 00 00           MOV EAX,0x9c
0044b82d  e8 6e e8 fc ff           CALL 0x0041a0a0
0044b832  8b 55 f4                 MOV EDX,dword ptr [EBP + -0xc]
0044b835  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0044b839  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
0044b83c  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0044b840  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044b844  51                       PUSH ECX
0044b845  8b c3                    MOV EAX,EBX
0044b847  89 54 24 24              MOV dword ptr [ESP + 0x24],EDX
0044b84b  e8 a0 53 fd ff           CALL 0x00420bf0
0044b850  83 c4 0c                 ADD ESP,0xc
0044b853  e9 77 15 00 00           JMP 0x0044cdcf
0044b858  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0044b85c  8d 75 04                 LEA ESI,[EBP + 0x4]
0044b85f  6a 5e                    PUSH 0x5e
0044b861  8b c7                    MOV EAX,EDI
0044b863  8d 5c 24 18              LEA EBX,[ESP + 0x18]
0044b867  e8 c4 1d fd ff           CALL 0x0041d630
0044b86c  8b d3                    MOV EDX,EBX
0044b86e  52                       PUSH EDX
0044b86f  8b c7                    MOV EAX,EDI
0044b871  e8 7a 53 fd ff           CALL 0x00420bf0
0044b876  83 c4 08                 ADD ESP,0x8
0044b879  e9 51 15 00 00           JMP 0x0044cdcf
0044b87e  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
0044b881  50                       PUSH EAX
0044b882  8b c3                    MOV EAX,EBX
0044b884  e8 f7 36 fc ff           CALL 0x0040ef80
0044b889  83 c4 04                 ADD ESP,0x4
0044b88c  e9 3e 15 00 00           JMP 0x0044cdcf
0044b891  8b 4d e4                 MOV ECX,dword ptr [EBP + -0x1c]
0044b894  8b 55 04                 MOV EDX,dword ptr [EBP + 0x4]
0044b897  8b 45 f4                 MOV EAX,dword ptr [EBP + -0xc]
0044b89a  51                       PUSH ECX
0044b89b  52                       PUSH EDX
0044b89c  50                       PUSH EAX
0044b89d  6a 00                    PUSH 0x0
0044b89f  53                       PUSH EBX
0044b8a0  e8 8b ab ff ff           CALL 0x00446430
0044b8a5  83 c4 14                 ADD ESP,0x14
0044b8a8  e9 22 15 00 00           JMP 0x0044cdcf
0044b8ad  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
0044b8b0  6a 00                    PUSH 0x0
0044b8b2  6a 00                    PUSH 0x0
0044b8b4  6a 00                    PUSH 0x0
0044b8b6  6a 00                    PUSH 0x0
0044b8b8  51                       PUSH ECX
0044b8b9  6a 00                    PUSH 0x0
0044b8bb  6a 00                    PUSH 0x0
0044b8bd  6a 00                    PUSH 0x0
0044b8bf  6a 00                    PUSH 0x0
0044b8c1  53                       PUSH EBX
0044b8c2  e8 49 a1 ff ff           CALL 0x00445a10
0044b8c7  83 c4 28                 ADD ESP,0x28
0044b8ca  e9 00 15 00 00           JMP 0x0044cdcf
0044b8cf  8b 45 f4                 MOV EAX,dword ptr [EBP + -0xc]
0044b8d2  8b cb                    MOV ECX,EBX
0044b8d4  e8 77 f6 fc ff           CALL 0x0041af50
0044b8d9  e9 f1 14 00 00           JMP 0x0044cdcf
0044b8de  8b 55 04                 MOV EDX,dword ptr [EBP + 0x4]
0044b8e1  8b 45 f4                 MOV EAX,dword ptr [EBP + -0xc]
0044b8e4  52                       PUSH EDX
0044b8e5  50                       PUSH EAX
0044b8e6  8d 4d e4                 LEA ECX,[EBP + -0x1c]
0044b8e9  51                       PUSH ECX
0044b8ea  6a 00                    PUSH 0x0
0044b8ec  53                       PUSH EBX
0044b8ed  e8 4e f8 fc ff           CALL 0x0041b140
0044b8f2  83 c4 14                 ADD ESP,0x14
0044b8f5  e9 d5 14 00 00           JMP 0x0044cdcf
0044b8fa  8b 55 04                 MOV EDX,dword ptr [EBP + 0x4]
0044b8fd  52                       PUSH EDX
0044b8fe  8b c3                    MOV EAX,EBX
0044b900  e8 db 37 fc ff           CALL 0x0040f0e0
0044b905  83 c4 04                 ADD ESP,0x4
0044b908  e9 c2 14 00 00           JMP 0x0044cdcf
0044b90d  8d 45 04                 LEA EAX,[EBP + 0x4]
0044b910  50                       PUSH EAX
0044b911  53                       PUSH EBX
0044b912  e8 f9 a2 fe ff           CALL 0x00435c10
0044b917  83 c4 08                 ADD ESP,0x8
0044b91a  e9 b0 14 00 00           JMP 0x0044cdcf
0044b91f  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0044b922  8b 55 f4                 MOV EDX,dword ptr [EBP + -0xc]
0044b925  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
0044b928  f7 d0                    NOT EAX
0044b92a  23 c2                    AND EAX,EDX
0044b92c  0b c1                    OR EAX,ECX
0044b92e  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044b932  e9 98 14 00 00           JMP 0x0044cdcf
0044b937  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
0044b93a  89 4c 24 24              MOV dword ptr [ESP + 0x24],ECX
0044b93e  c7 44 24 28 ff 00 00 00  MOV dword ptr [ESP + 0x28],0xff
0044b946  e9 84 14 00 00           JMP 0x0044cdcf
0044b94b  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
0044b94e  c1 e0 08                 SHL EAX,0x8
0044b951  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044b955  c7 44 24 28 00 ff 00 00  MOV dword ptr [ESP + 0x28],0xff00
0044b95d  e9 6d 14 00 00           JMP 0x0044cdcf
0044b962  c7 44 24 24 07 00 00 00  MOV dword ptr [ESP + 0x24],0x7
0044b96a  e9 60 14 00 00           JMP 0x0044cdcf
0044b96f  c7 44 24 24 08 00 00 00  MOV dword ptr [ESP + 0x24],0x8
0044b977  e9 53 14 00 00           JMP 0x0044cdcf
0044b97c  c7 44 24 24 09 00 00 00  MOV dword ptr [ESP + 0x24],0x9
0044b984  e9 46 14 00 00           JMP 0x0044cdcf
0044b989  c7 44 24 24 06 00 00 00  MOV dword ptr [ESP + 0x24],0x6
0044b991  e9 39 14 00 00           JMP 0x0044cdcf
0044b996  33 c0                    XOR EAX,EAX
0044b998  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0044b99c  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044b9a0  e9 2a 14 00 00           JMP 0x0044cdcf
0044b9a5  8b 45 f4                 MOV EAX,dword ptr [EBP + -0xc]
0044b9a8  8b 4d f8                 MOV ECX,dword ptr [EBP + -0x8]
0044b9ab  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044b9af  89 4c 24 28              MOV dword ptr [ESP + 0x28],ECX
0044b9b3  e9 17 14 00 00           JMP 0x0044cdcf
0044b9b8  8b 55 e4                 MOV EDX,dword ptr [EBP + -0x1c]
0044b9bb  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
0044b9be  8b 4d d4                 MOV ECX,dword ptr [EBP + -0x2c]
0044b9c1  6a 00                    PUSH 0x0
0044b9c3  52                       PUSH EDX
0044b9c4  50                       PUSH EAX
0044b9c5  51                       PUSH ECX
0044b9c6  53                       PUSH EBX
0044b9c7  e8 64 aa ff ff           CALL 0x00446430
0044b9cc  83 c4 14                 ADD ESP,0x14
0044b9cf  e9 fb 13 00 00           JMP 0x0044cdcf
0044b9d4  8b 55 04                 MOV EDX,dword ptr [EBP + 0x4]
0044b9d7  8b 45 e4                 MOV EAX,dword ptr [EBP + -0x1c]
0044b9da  6a 00                    PUSH 0x0
0044b9dc  6a 00                    PUSH 0x0
0044b9de  6a 00                    PUSH 0x0
0044b9e0  6a 00                    PUSH 0x0
0044b9e2  52                       PUSH EDX
0044b9e3  50                       PUSH EAX
0044b9e4  6a 00                    PUSH 0x0
0044b9e6  6a 00                    PUSH 0x0
0044b9e8  6a 00                    PUSH 0x0
0044b9ea  53                       PUSH EBX
0044b9eb  e8 20 a0 ff ff           CALL 0x00445a10
0044b9f0  83 c4 28                 ADD ESP,0x28
0044b9f3  e9 d7 13 00 00           JMP 0x0044cdcf
0044b9f8  8b 45 e4                 MOV EAX,dword ptr [EBP + -0x1c]
0044b9fb  8b cb                    MOV ECX,EBX
0044b9fd  e8 4e f5 fc ff           CALL 0x0041af50
0044ba02  e9 c8 13 00 00           JMP 0x0044cdcf
0044ba07  8b 4d f4                 MOV ECX,dword ptr [EBP + -0xc]
0044ba0a  8b 55 e4                 MOV EDX,dword ptr [EBP + -0x1c]
0044ba0d  51                       PUSH ECX
0044ba0e  8b 4d a4                 MOV ECX,dword ptr [EBP + -0x5c]
0044ba11  52                       PUSH EDX
0044ba12  8d 45 d4                 LEA EAX,[EBP + -0x2c]
0044ba15  50                       PUSH EAX
0044ba16  51                       PUSH ECX
0044ba17  53                       PUSH EBX
0044ba18  e8 23 f7 fc ff           CALL 0x0041b140
0044ba1d  8b 55 04                 MOV EDX,dword ptr [EBP + 0x4]
0044ba20  52                       PUSH EDX
0044ba21  8b c3                    MOV EAX,EBX
0044ba23  e8 b8 36 fc ff           CALL 0x0040f0e0
0044ba28  83 c4 18                 ADD ESP,0x18
0044ba2b  e9 9f 13 00 00           JMP 0x0044cdcf
0044ba30  c7 44 24 24 63 00 00 00  MOV dword ptr [ESP + 0x24],0x63
0044ba38  e9 92 13 00 00           JMP 0x0044cdcf
0044ba3d  c6 44 24 24 63           MOV byte ptr [ESP + 0x24],0x63
0044ba42  e9 88 13 00 00           JMP 0x0044cdcf
0044ba47  8a 45 04                 MOV AL,byte ptr [EBP + 0x4]
0044ba4a  88 44 24 24              MOV byte ptr [ESP + 0x24],AL
0044ba4e  e9 7c 13 00 00           JMP 0x0044cdcf
0044ba53  c7 44 24 24 04 00 00 00  MOV dword ptr [ESP + 0x24],0x4
0044ba5b  e9 6f 13 00 00           JMP 0x0044cdcf
0044ba60  c7 44 24 24 05 00 00 00  MOV dword ptr [ESP + 0x24],0x5
0044ba68  e9 62 13 00 00           JMP 0x0044cdcf
0044ba6d  8b 4d f4                 MOV ECX,dword ptr [EBP + -0xc]
0044ba70  8b 55 04                 MOV EDX,dword ptr [EBP + 0x4]
0044ba73  51                       PUSH ECX
0044ba74  6a 00                    PUSH 0x0
0044ba76  52                       PUSH EDX
0044ba77  53                       PUSH EBX
0044ba78  e8 43 f8 ff ff           CALL 0x0044b2c0
0044ba7d  83 c4 10                 ADD ESP,0x10
0044ba80  e9 4a 13 00 00           JMP 0x0044cdcf
0044ba85  8b 45 c4                 MOV EAX,dword ptr [EBP + -0x3c]
0044ba88  8b 4d a4                 MOV ECX,dword ptr [EBP + -0x5c]
0044ba8b  8b 55 04                 MOV EDX,dword ptr [EBP + 0x4]
0044ba8e  50                       PUSH EAX
0044ba8f  51                       PUSH ECX
0044ba90  52                       PUSH EDX
0044ba91  8d 4d d4                 LEA ECX,[EBP + -0x2c]
0044ba94  51                       PUSH ECX
0044ba95  8d 55 94                 LEA EDX,[EBP + -0x6c]
0044ba98  8d 45 e4                 LEA EAX,[EBP + -0x1c]
0044ba9b  52                       PUSH EDX
0044ba9c  8b cb                    MOV ECX,EBX
0044ba9e  e8 2d ea ff ff           CALL 0x0044a4d0
0044baa3  83 c4 14                 ADD ESP,0x14
0044baa6  e9 24 13 00 00           JMP 0x0044cdcf
0044baab  8b 45 f4                 MOV EAX,dword ptr [EBP + -0xc]
0044baae  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
0044bab1  50                       PUSH EAX
0044bab2  6a 01                    PUSH 0x1
0044bab4  51                       PUSH ECX
0044bab5  53                       PUSH EBX
0044bab6  e8 05 f8 ff ff           CALL 0x0044b2c0
0044babb  83 c4 10                 ADD ESP,0x10
0044babe  e9 0c 13 00 00           JMP 0x0044cdcf
0044bac3  33 c0                    XOR EAX,EAX
0044bac5  8d 54 24 14              LEA EDX,[ESP + 0x14]
0044bac9  88 44 24 15              MOV byte ptr [ESP + 0x15],AL
0044bacd  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0044bad1  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0044bad5  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0044bad9  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
0044badc  52                       PUSH EDX
0044badd  50                       PUSH EAX
0044bade  53                       PUSH EBX
0044badf  c6 44 24 20 05           MOV byte ptr [ESP + 0x20],0x5
0044bae4  e8 77 82 ff ff           CALL 0x00443d60
0044bae9  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
0044baec  8b 13                    MOV EDX,dword ptr [EBX]
0044baee  51                       PUSH ECX
0044baef  52                       PUSH EDX
0044baf0  e8 eb 41 fc ff           CALL 0x0040fce0
0044baf5  83 c4 14                 ADD ESP,0x14
0044baf8  e9 d2 12 00 00           JMP 0x0044cdcf
0044bafd  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
0044bb00  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044bb04  e9 c6 12 00 00           JMP 0x0044cdcf
0044bb09  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
0044bb0c  85 c0                    TEST EAX,EAX
0044bb0e  74 1d                    JZ 0x0044bb2d
0044bb10  8a 55 f4                 MOV DL,byte ptr [EBP + -0xc]
0044bb13  8b c8                    MOV ECX,EAX
0044bb15  88 51 04                 MOV byte ptr [ECX + 0x4],DL
0044bb18  8b 4d e4                 MOV ECX,dword ptr [EBP + -0x1c]
0044bb1b  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
0044bb1e  89 48 1c                 MOV dword ptr [EAX + 0x1c],ECX
0044bb21  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
0044bb24  89 4c 24 24              MOV dword ptr [ESP + 0x24],ECX
0044bb28  e9 a2 12 00 00           JMP 0x0044cdcf
0044bb2d  8b 55 e4                 MOV EDX,dword ptr [EBP + -0x1c]
0044bb30  8b 03                    MOV EAX,dword ptr [EBX]
0044bb32  52                       PUSH EDX
0044bb33  50                       PUSH EAX
0044bb34  e8 a7 41 fc ff           CALL 0x0040fce0
0044bb39  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
0044bb3c  83 c4 08                 ADD ESP,0x8
0044bb3f  89 4c 24 24              MOV dword ptr [ESP + 0x24],ECX
0044bb43  e9 87 12 00 00           JMP 0x0044cdcf
0044bb48  c7 44 24 24 71 00 00 00  MOV dword ptr [ESP + 0x24],0x71
0044bb50  e9 7a 12 00 00           JMP 0x0044cdcf
0044bb55  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
0044bb58  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
0044bb5b  8b 4d 94                 MOV ECX,dword ptr [EBP + -0x6c]
0044bb5e  52                       PUSH EDX
0044bb5f  8b 55 f4                 MOV EDX,dword ptr [EBP + -0xc]
0044bb62  50                       PUSH EAX
0044bb63  8b 45 e4                 MOV EAX,dword ptr [EBP + -0x1c]
0044bb66  51                       PUSH ECX
0044bb67  8b 4d d4                 MOV ECX,dword ptr [EBP + -0x2c]
0044bb6a  52                       PUSH EDX
0044bb6b  8b 55 c4                 MOV EDX,dword ptr [EBP + -0x3c]
0044bb6e  50                       PUSH EAX
0044bb6f  8b 45 b4                 MOV EAX,dword ptr [EBP + -0x4c]
0044bb72  51                       PUSH ECX
0044bb73  52                       PUSH EDX
0044bb74  50                       PUSH EAX
0044bb75  8b 45 a4                 MOV EAX,dword ptr [EBP + -0x5c]
0044bb78  53                       PUSH EBX
0044bb79  e8 72 04 fd ff           CALL 0x0041bff0
0044bb7e  83 c4 24                 ADD ESP,0x24
0044bb81  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044bb85  e9 45 12 00 00           JMP 0x0044cdcf
0044bb8a  8b 75 f4                 MOV ESI,dword ptr [EBP + -0xc]
0044bb8d  8b 4d e4                 MOV ECX,dword ptr [EBP + -0x1c]
0044bb90  8d 7d f4                 LEA EDI,[EBP + -0xc]
0044bb93  8b c3                    MOV EAX,EBX
0044bb95  e8 c6 e9 fc ff           CALL 0x0041a560
0044bb9a  8b f0                    MOV ESI,EAX
0044bb9c  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0044bb9f  85 c0                    TEST EAX,EAX
0044bba1  89 74 24 24              MOV dword ptr [ESP + 0x24],ESI
0044bba5  76 10                    JBE 0x0044bbb7
0044bba7  6a 01                    PUSH 0x1
0044bba9  8d 55 04                 LEA EDX,[EBP + 0x4]
0044bbac  53                       PUSH EBX
0044bbad  8b ce                    MOV ECX,ESI
0044bbaf  e8 3c 9f fc ff           CALL 0x00415af0
0044bbb4  83 c4 08                 ADD ESP,0x8
0044bbb7  8b d7                    MOV EDX,EDI
0044bbb9  8b ce                    MOV ECX,ESI
0044bbbb  8b c3                    MOV EAX,EBX
0044bbbd  e8 6e 9f fc ff           CALL 0x00415b30
0044bbc2  e9 08 12 00 00           JMP 0x0044cdcf
0044bbc7  8b 13                    MOV EDX,dword ptr [EBX]
0044bbc9  6a 71                    PUSH 0x71
0044bbcb  52                       PUSH EDX
0044bbcc  33 c9                    XOR ECX,ECX
0044bbce  e8 2d e4 fc ff           CALL 0x0041a000
0044bbd3  8b 4d f4                 MOV ECX,dword ptr [EBP + -0xc]
0044bbd6  8b f0                    MOV ESI,EAX
0044bbd8  83 c4 08                 ADD ESP,0x8
0044bbdb  8b c3                    MOV EAX,EBX
0044bbdd  e8 7e e9 fc ff           CALL 0x0041a560
0044bbe2  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044bbe6  e9 e4 11 00 00           JMP 0x0044cdcf
0044bbeb  6a 00                    PUSH 0x0
0044bbed  8d 55 04                 LEA EDX,[EBP + 0x4]
0044bbf0  53                       PUSH EBX
0044bbf1  33 ff                    XOR EDI,EDI
0044bbf3  b8 71 00 00 00           MOV EAX,0x71
0044bbf8  e8 a3 e4 fc ff           CALL 0x0041a0a0
0044bbfd  8b f0                    MOV ESI,EAX
0044bbff  57                       PUSH EDI
0044bc00  8d 55 e4                 LEA EDX,[EBP + -0x1c]
0044bc03  53                       PUSH EBX
0044bc04  b8 1a 00 00 00           MOV EAX,0x1a
0044bc09  e8 92 e4 fc ff           CALL 0x0041a0a0
0044bc0e  50                       PUSH EAX
0044bc0f  53                       PUSH EBX
0044bc10  33 d2                    XOR EDX,EDX
0044bc12  8b fe                    MOV EDI,ESI
0044bc14  b8 76 00 00 00           MOV EAX,0x76
0044bc19  e8 82 e4 fc ff           CALL 0x0041a0a0
0044bc1e  8b 4d d4                 MOV ECX,dword ptr [EBP + -0x2c]
0044bc21  8b f0                    MOV ESI,EAX
0044bc23  83 c4 18                 ADD ESP,0x18
0044bc26  8b c3                    MOV EAX,EBX
0044bc28  e8 33 e9 fc ff           CALL 0x0041a560
0044bc2d  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044bc31  e9 99 11 00 00           JMP 0x0044cdcf
0044bc36  8b 13                    MOV EDX,dword ptr [EBX]
0044bc38  b8 40 00 00 00           MOV EAX,0x40
0044bc3d  e8 2e bf fc ff           CALL 0x00417b70
0044bc42  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044bc46  e9 84 11 00 00           JMP 0x0044cdcf
0044bc4b  8b 55 04                 MOV EDX,dword ptr [EBP + 0x4]
0044bc4e  89 54 24 24              MOV dword ptr [ESP + 0x24],EDX
0044bc52  e8 79 36 fc ff           CALL 0x0040f2d0
0044bc57  e9 73 11 00 00           JMP 0x0044cdcf
0044bc5c  8b 45 f4                 MOV EAX,dword ptr [EBP + -0xc]
0044bc5f  85 c0                    TEST EAX,EAX
0044bc61  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044bc65  0f 84 64 11 00 00        JZ 0x0044cdcf
0044bc6b  66 8b 00                 MOV AX,word ptr [EAX]
0044bc6e  66 85 c0                 TEST AX,AX
0044bc71  0f 8e 58 11 00 00        JLE 0x0044cdcf
0044bc77  8a 55 04                 MOV DL,byte ptr [EBP + 0x4]
0044bc7a  0f bf c8                 MOVSX ECX,AX
0044bc7d  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0044bc81  6b c9 38                 IMUL ECX,ECX,0x38
0044bc84  88 54 01 e5              MOV byte ptr [ECX + EAX*0x1 + -0x1b],DL
0044bc88  e9 42 11 00 00           JMP 0x0044cdcf
0044bc8d  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
0044bc90  8b 55 f4                 MOV EDX,dword ptr [EBP + -0xc]
0044bc93  51                       PUSH ECX
0044bc94  52                       PUSH EDX
0044bc95  6a 00                    PUSH 0x0
0044bc97  8d 45 d4                 LEA EAX,[EBP + -0x2c]
0044bc9a  50                       PUSH EAX
0044bc9b  8b 45 a4                 MOV EAX,dword ptr [EBP + -0x5c]
0044bc9e  8d 4d c4                 LEA ECX,[EBP + -0x3c]
0044bca1  51                       PUSH ECX
0044bca2  8d 55 b4                 LEA EDX,[EBP + -0x4c]
0044bca5  52                       PUSH EDX
0044bca6  8b cb                    MOV ECX,EBX
0044bca8  e8 c3 f8 fc ff           CALL 0x0041b570
0044bcad  8b c8                    MOV ECX,EAX
0044bcaf  8d 45 e4                 LEA EAX,[EBP + -0x1c]
0044bcb2  53                       PUSH EBX
0044bcb3  89 4c 24 40              MOV dword ptr [ESP + 0x40],ECX
0044bcb7  e8 e4 aa fc ff           CALL 0x004167a0
0044bcbc  83 c4 1c                 ADD ESP,0x1c
0044bcbf  e9 0b 11 00 00           JMP 0x0044cdcf
0044bcc4  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
0044bcc7  8b 4d f4                 MOV ECX,dword ptr [EBP + -0xc]
0044bcca  8b 55 c4                 MOV EDX,dword ptr [EBP + -0x3c]
0044bccd  50                       PUSH EAX
0044bcce  51                       PUSH ECX
0044bccf  52                       PUSH EDX
0044bcd0  8d 45 e4                 LEA EAX,[EBP + -0x1c]
0044bcd3  50                       PUSH EAX
0044bcd4  8b 45 a4                 MOV EAX,dword ptr [EBP + -0x5c]
0044bcd7  6a 00                    PUSH 0x0
0044bcd9  6a 00                    PUSH 0x0
0044bcdb  8b cb                    MOV ECX,EBX
0044bcdd  e8 8e f8 fc ff           CALL 0x0041b570
0044bce2  83 c4 18                 ADD ESP,0x18
0044bce5  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044bce9  e9 e1 10 00 00           JMP 0x0044cdcf
0044bcee  8b 45 a4                 MOV EAX,dword ptr [EBP + -0x5c]
0044bcf1  85 c0                    TEST EAX,EAX
0044bcf3  75 21                    JNZ 0x0044bd16
0044bcf5  8b 45 e8                 MOV EAX,dword ptr [EBP + -0x18]
0044bcf8  85 c0                    TEST EAX,EAX
0044bcfa  75 1a                    JNZ 0x0044bd16
0044bcfc  8b 45 f4                 MOV EAX,dword ptr [EBP + -0xc]
0044bcff  85 c0                    TEST EAX,EAX
0044bd01  75 13                    JNZ 0x0044bd16
0044bd03  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
0044bd06  85 c0                    TEST EAX,EAX
0044bd08  75 0c                    JNZ 0x0044bd16
0044bd0a  8b 4d c4                 MOV ECX,dword ptr [EBP + -0x3c]
0044bd0d  89 4c 24 24              MOV dword ptr [ESP + 0x24],ECX
0044bd11  e9 b9 10 00 00           JMP 0x0044cdcf
0044bd16  8b 55 c4                 MOV EDX,dword ptr [EBP + -0x3c]
0044bd19  e8 b2 35 fc ff           CALL 0x0040f2d0
0044bd1e  8b 55 c4                 MOV EDX,dword ptr [EBP + -0x3c]
0044bd21  6a 00                    PUSH 0x0
0044bd23  6a 00                    PUSH 0x0
0044bd25  6a 00                    PUSH 0x0
0044bd27  6a 00                    PUSH 0x0
0044bd29  6a 00                    PUSH 0x0
0044bd2b  6a 00                    PUSH 0x0
0044bd2d  6a 00                    PUSH 0x0
0044bd2f  52                       PUSH EDX
0044bd30  53                       PUSH EBX
0044bd31  33 c0                    XOR EAX,EAX
0044bd33  e8 b8 02 fd ff           CALL 0x0041bff0
0044bd38  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
0044bd3b  8b 55 f4                 MOV EDX,dword ptr [EBP + -0xc]
0044bd3e  51                       PUSH ECX
0044bd3f  52                       PUSH EDX
0044bd40  50                       PUSH EAX
0044bd41  8d 45 e4                 LEA EAX,[EBP + -0x1c]
0044bd44  50                       PUSH EAX
0044bd45  8b 45 a4                 MOV EAX,dword ptr [EBP + -0x5c]
0044bd48  6a 00                    PUSH 0x0
0044bd4a  6a 00                    PUSH 0x0
0044bd4c  8b cb                    MOV ECX,EBX
0044bd4e  e8 1d f8 fc ff           CALL 0x0041b570
0044bd53  83 c4 3c                 ADD ESP,0x3c
0044bd56  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044bd5a  e9 70 10 00 00           JMP 0x0044cdcf
0044bd5f  8b 33                    MOV ESI,dword ptr [EBX]
0044bd61  8d 55 f4                 LEA EDX,[EBP + -0xc]
0044bd64  8d 4d 04                 LEA ECX,[EBP + 0x4]
0044bd67  52                       PUSH EDX
0044bd68  33 c0                    XOR EAX,EAX
0044bd6a  e8 71 f7 fc ff           CALL 0x0041b4e0
0044bd6f  83 c4 04                 ADD ESP,0x4
0044bd72  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044bd76  e9 54 10 00 00           JMP 0x0044cdcf
0044bd7b  6a 00                    PUSH 0x0
0044bd7d  6a 00                    PUSH 0x0
0044bd7f  8d 45 f4                 LEA EAX,[EBP + -0xc]
0044bd82  50                       PUSH EAX
0044bd83  53                       PUSH EBX
0044bd84  e8 47 03 fd ff           CALL 0x0041c0d0
0044bd89  83 c4 10                 ADD ESP,0x10
0044bd8c  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044bd90  e9 3a 10 00 00           JMP 0x0044cdcf
0044bd95  6a 00                    PUSH 0x0
0044bd97  8d 4d f4                 LEA ECX,[EBP + -0xc]
0044bd9a  51                       PUSH ECX
0044bd9b  8d 55 e4                 LEA EDX,[EBP + -0x1c]
0044bd9e  52                       PUSH EDX
0044bd9f  53                       PUSH EBX
0044bda0  e8 2b 03 fd ff           CALL 0x0041c0d0
0044bda5  83 c4 10                 ADD ESP,0x10
0044bda8  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044bdac  e9 1e 10 00 00           JMP 0x0044cdcf
0044bdb1  8d 45 f4                 LEA EAX,[EBP + -0xc]
0044bdb4  50                       PUSH EAX
0044bdb5  8d 4d e4                 LEA ECX,[EBP + -0x1c]
0044bdb8  51                       PUSH ECX
0044bdb9  8d 55 d4                 LEA EDX,[EBP + -0x2c]
0044bdbc  52                       PUSH EDX
0044bdbd  53                       PUSH EBX
0044bdbe  e8 0d 03 fd ff           CALL 0x0041c0d0
0044bdc3  83 c4 10                 ADD ESP,0x10
0044bdc6  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044bdca  e9 00 10 00 00           JMP 0x0044cdcf
0044bdcf  c7 44 24 24 00 00 00 00  MOV dword ptr [ESP + 0x24],0x0
0044bdd7  c7 44 24 28 01 00 00 00  MOV dword ptr [ESP + 0x28],0x1
0044bddf  e9 eb 0f 00 00           JMP 0x0044cdcf
0044bde4  8b 4d f4                 MOV ECX,dword ptr [EBP + -0xc]
0044bde7  89 4c 24 24              MOV dword ptr [ESP + 0x24],ECX
0044bdeb  e9 df 0f 00 00           JMP 0x0044cdcf
0044bdf0  8b 75 f4                 MOV ESI,dword ptr [EBP + -0xc]
0044bdf3  8b 4d d4                 MOV ECX,dword ptr [EBP + -0x2c]
0044bdf6  8b c3                    MOV EAX,EBX
0044bdf8  e8 63 e7 fc ff           CALL 0x0041a560
0044bdfd  85 c0                    TEST EAX,EAX
0044bdff  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044be03  0f 84 c6 0f 00 00        JZ 0x0044cdcf
0044be09  8b 08                    MOV ECX,dword ptr [EAX]
0044be0b  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
0044be0e  8a 45 04                 MOV AL,byte ptr [EBP + 0x4]
0044be11  8d 0c 89                 LEA ECX,[ECX + ECX*0x4]
0044be14  88 44 8a f8              MOV byte ptr [EDX + ECX*0x4 + -0x8],AL
0044be18  e9 b2 0f 00 00           JMP 0x0044cdcf
0044be1d  8b 75 f4                 MOV ESI,dword ptr [EBP + -0xc]
0044be20  33 c9                    XOR ECX,ECX
0044be22  8b c3                    MOV EAX,EBX
0044be24  e8 37 e7 fc ff           CALL 0x0041a560
0044be29  85 c0                    TEST EAX,EAX
0044be2b  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044be2f  0f 84 9a 0f 00 00        JZ 0x0044cdcf
0044be35  8b c8                    MOV ECX,EAX
0044be37  8b 41 0c                 MOV EAX,dword ptr [ECX + 0xc]
0044be3a  85 c0                    TEST EAX,EAX
0044be3c  0f 84 8d 0f 00 00        JZ 0x0044cdcf
0044be42  8a 55 04                 MOV DL,byte ptr [EBP + 0x4]
0044be45  88 50 0c                 MOV byte ptr [EAX + 0xc],DL
0044be48  e9 82 0f 00 00           JMP 0x0044cdcf
0044be4d  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
0044be50  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044be54  c7 44 24 28 00 00 00 00  MOV dword ptr [ESP + 0x28],0x0
0044be5c  e9 6e 0f 00 00           JMP 0x0044cdcf
0044be61  8b 4d e4                 MOV ECX,dword ptr [EBP + -0x1c]
0044be64  8b 55 04                 MOV EDX,dword ptr [EBP + 0x4]
0044be67  89 4c 24 24              MOV dword ptr [ESP + 0x24],ECX
0044be6b  89 54 24 28              MOV dword ptr [ESP + 0x28],EDX
0044be6f  e9 5b 0f 00 00           JMP 0x0044cdcf
0044be74  8b 45 e4                 MOV EAX,dword ptr [EBP + -0x1c]
0044be77  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
0044be7a  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0044be7e  89 4c 24 24              MOV dword ptr [ESP + 0x24],ECX
0044be82  e9 48 0f 00 00           JMP 0x0044cdcf
0044be87  8b 4d e4                 MOV ECX,dword ptr [EBP + -0x1c]
0044be8a  8d 45 f4                 LEA EAX,[EBP + -0xc]
0044be8d  53                       PUSH EBX
0044be8e  e8 0d a9 fc ff           CALL 0x004167a0
0044be93  8b 55 04                 MOV EDX,dword ptr [EBP + 0x4]
0044be96  8b 45 e4                 MOV EAX,dword ptr [EBP + -0x1c]
0044be99  52                       PUSH EDX
0044be9a  50                       PUSH EAX
0044be9b  53                       PUSH EBX
0044be9c  e8 9f ee ff ff           CALL 0x0044ad40
0044bea1  83 c4 10                 ADD ESP,0x10
0044bea4  e9 26 0f 00 00           JMP 0x0044cdcf
0044bea9  8b 4d c4                 MOV ECX,dword ptr [EBP + -0x3c]
0044beac  8d 45 d4                 LEA EAX,[EBP + -0x2c]
0044beaf  53                       PUSH EBX
0044beb0  e8 eb a8 fc ff           CALL 0x004167a0
0044beb5  8b 45 f4                 MOV EAX,dword ptr [EBP + -0xc]
0044beb8  68 74 9f 4b 00           PUSH 0x4b9f74
0044bebd  8b cb                    MOV ECX,EBX
0044bebf  e8 3c e7 fc ff           CALL 0x0041a600
0044bec4  0f b6 4d b4              MOVZX ECX,byte ptr [EBP + -0x4c]
0044bec8  8b 55 04                 MOV EDX,dword ptr [EBP + 0x4]
0044becb  8b 45 f4                 MOV EAX,dword ptr [EBP + -0xc]
0044bece  51                       PUSH ECX
0044becf  8b 4d c4                 MOV ECX,dword ptr [EBP + -0x3c]
0044bed2  52                       PUSH EDX
0044bed3  50                       PUSH EAX
0044bed4  51                       PUSH ECX
0044bed5  53                       PUSH EBX
0044bed6  e8 15 d6 ff ff           CALL 0x004494f0
0044bedb  83 c4 1c                 ADD ESP,0x1c
0044bede  e9 ec 0e 00 00           JMP 0x0044cdcf
0044bee3  8b 4d c4                 MOV ECX,dword ptr [EBP + -0x3c]
0044bee6  eb 02                    JMP 0x0044beea
0044bee8  33 c9                    XOR ECX,ECX
0044beea  8b 75 04                 MOV ESI,dword ptr [EBP + 0x4]
0044beed  8b c3                    MOV EAX,EBX
0044beef  e8 6c e6 fc ff           CALL 0x0041a560
0044bef4  6a 01                    PUSH 0x1
0044bef6  8d 55 e4                 LEA EDX,[EBP + -0x1c]
0044bef9  53                       PUSH EBX
0044befa  8b c8                    MOV ECX,EAX
0044befc  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0044bf00  e8 eb 9b fc ff           CALL 0x00415af0
0044bf05  83 c4 08                 ADD ESP,0x8
0044bf08  e9 c2 0e 00 00           JMP 0x0044cdcf
0044bf0d  0f b6 55 94              MOVZX EDX,byte ptr [EBP + -0x6c]
0044bf11  8b 45 c4                 MOV EAX,dword ptr [EBP + -0x3c]
0044bf14  8b 4d f4                 MOV ECX,dword ptr [EBP + -0xc]
0044bf17  52                       PUSH EDX
0044bf18  8b 55 b4                 MOV EDX,dword ptr [EBP + -0x4c]
0044bf1b  50                       PUSH EAX
0044bf1c  6a 00                    PUSH 0x0
0044bf1e  51                       PUSH ECX
0044bf1f  52                       PUSH EDX
0044bf20  53                       PUSH EBX
0044bf21  e8 7a ab ff ff           CALL 0x00446aa0
0044bf26  83 c4 18                 ADD ESP,0x18
0044bf29  e9 a1 0e 00 00           JMP 0x0044cdcf
0044bf2e  0f b6 45 c4              MOVZX EAX,byte ptr [EBP + -0x3c]
0044bf32  8b 4d f4                 MOV ECX,dword ptr [EBP + -0xc]
0044bf35  8b 55 04                 MOV EDX,dword ptr [EBP + 0x4]
0044bf38  50                       PUSH EAX
0044bf39  8b 45 e4                 MOV EAX,dword ptr [EBP + -0x1c]
0044bf3c  51                       PUSH ECX
0044bf3d  52                       PUSH EDX
0044bf3e  6a 00                    PUSH 0x0
0044bf40  50                       PUSH EAX
0044bf41  53                       PUSH EBX
0044bf42  e8 59 ab ff ff           CALL 0x00446aa0
0044bf47  83 c4 18                 ADD ESP,0x18
0044bf4a  e9 80 0e 00 00           JMP 0x0044cdcf
0044bf4f  0f b6 4d b4              MOVZX ECX,byte ptr [EBP + -0x4c]
0044bf53  8b 55 e4                 MOV EDX,dword ptr [EBP + -0x1c]
0044bf56  8b 45 d4                 MOV EAX,dword ptr [EBP + -0x2c]
0044bf59  51                       PUSH ECX
0044bf5a  52                       PUSH EDX
0044bf5b  6a 00                    PUSH 0x0
0044bf5d  6a 00                    PUSH 0x0
0044bf5f  50                       PUSH EAX
0044bf60  53                       PUSH EBX
0044bf61  e8 3a ab ff ff           CALL 0x00446aa0
0044bf66  83 c4 18                 ADD ESP,0x18
0044bf69  e9 61 0e 00 00           JMP 0x0044cdcf
0044bf6e  8a 4d 04                 MOV CL,byte ptr [EBP + 0x4]
0044bf71  88 4c 24 24              MOV byte ptr [ESP + 0x24],CL
0044bf75  e9 55 0e 00 00           JMP 0x0044cdcf
0044bf7a  c6 44 24 24 05           MOV byte ptr [ESP + 0x24],0x5
0044bf7f  e9 4b 0e 00 00           JMP 0x0044cdcf
0044bf84  8b 4d e4                 MOV ECX,dword ptr [EBP + -0x1c]
0044bf87  8b 75 04                 MOV ESI,dword ptr [EBP + 0x4]
0044bf8a  8b c3                    MOV EAX,EBX
0044bf8c  e8 cf e5 fc ff           CALL 0x0041a560
0044bf91  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044bf95  e9 35 0e 00 00           JMP 0x0044cdcf
0044bf9a  8b 75 04                 MOV ESI,dword ptr [EBP + 0x4]
0044bf9d  33 c9                    XOR ECX,ECX
0044bf9f  8b c3                    MOV EAX,EBX
0044bfa1  e8 ba e5 fc ff           CALL 0x0041a560
0044bfa6  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044bfaa  e9 20 0e 00 00           JMP 0x0044cdcf
0044bfaf  8b 45 e4                 MOV EAX,dword ptr [EBP + -0x1c]
0044bfb2  8b 0b                    MOV ECX,dword ptr [EBX]
0044bfb4  8d 55 04                 LEA EDX,[EBP + 0x4]
0044bfb7  52                       PUSH EDX
0044bfb8  e8 a3 f4 fc ff           CALL 0x0041b460
0044bfbd  83 c4 04                 ADD ESP,0x4
0044bfc0  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044bfc4  e9 06 0e 00 00           JMP 0x0044cdcf
0044bfc9  8b 0b                    MOV ECX,dword ptr [EBX]
0044bfcb  8d 45 04                 LEA EAX,[EBP + 0x4]
0044bfce  50                       PUSH EAX
0044bfcf  33 c0                    XOR EAX,EAX
0044bfd1  e8 8a f4 fc ff           CALL 0x0041b460
0044bfd6  83 c4 04                 ADD ESP,0x4
0044bfd9  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044bfdd  e9 ed 0d 00 00           JMP 0x0044cdcf
0044bfe2  8d 4d 04                 LEA ECX,[EBP + 0x4]
0044bfe5  8b 11                    MOV EDX,dword ptr [ECX]
0044bfe7  8b 41 04                 MOV EAX,dword ptr [ECX + 0x4]
0044bfea  8b 49 08                 MOV ECX,dword ptr [ECX + 0x8]
0044bfed  89 54 24 24              MOV dword ptr [ESP + 0x24],EDX
0044bff1  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0044bff5  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
0044bff9  e9 d1 0d 00 00           JMP 0x0044cdcf
0044bffe  8b 55 f4                 MOV EDX,dword ptr [EBP + -0xc]
0044c001  89 54 24 24              MOV dword ptr [ESP + 0x24],EDX
0044c005  8d 55 e4                 LEA EDX,[EBP + -0x1c]
0044c008  8d 45 04                 LEA EAX,[EBP + 0x4]
0044c00b  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0044c00f  e8 ac 48 fc ff           CALL 0x004108c0
0044c014  e9 b6 0d 00 00           JMP 0x0044cdcf
0044c019  0f b6 45 02              MOVZX EAX,byte ptr [EBP + 0x2]
0044c01d  50                       PUSH EAX
0044c01e  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0044c022  8d 75 04                 LEA ESI,[EBP + 0x4]
0044c025  8d 5c 24 28              LEA EBX,[ESP + 0x28]
0044c029  e8 02 16 fd ff           CALL 0x0041d630
0044c02e  83 c4 04                 ADD ESP,0x4
0044c031  e9 99 0d 00 00           JMP 0x0044cdcf
0044c036  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0044c03a  8d 75 04                 LEA ESI,[EBP + 0x4]
0044c03d  6a 1a                    PUSH 0x1a
0044c03f  8d 5c 24 28              LEA EBX,[ESP + 0x28]
0044c043  e8 e8 15 fd ff           CALL 0x0041d630
0044c048  83 c4 04                 ADD ESP,0x4
0044c04b  e9 7f 0d 00 00           JMP 0x0044cdcf
0044c050  8d 75 e4                 LEA ESI,[EBP + -0x1c]
0044c053  6a 00                    PUSH 0x0
0044c055  53                       PUSH EBX
0044c056  8b d6                    MOV EDX,ESI
0044c058  33 ff                    XOR EDI,EDI
0044c05a  b8 1a 00 00 00           MOV EAX,0x1a
0044c05f  e8 3c e0 fc ff           CALL 0x0041a0a0
0044c064  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0044c068  57                       PUSH EDI
0044c069  8d 55 04                 LEA EDX,[EBP + 0x4]
0044c06c  53                       PUSH EBX
0044c06d  b8 1a 00 00 00           MOV EAX,0x1a
0044c072  e8 29 e0 fc ff           CALL 0x0041a0a0
0044c077  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0044c07b  51                       PUSH ECX
0044c07c  8b f8                    MOV EDI,EAX
0044c07e  53                       PUSH EBX
0044c07f  33 d2                    XOR EDX,EDX
0044c081  b8 76 00 00 00           MOV EAX,0x76
0044c086  e8 15 e0 fc ff           CALL 0x0041a0a0
0044c08b  83 c4 18                 ADD ESP,0x18
0044c08e  e9 e3 01 00 00           JMP 0x0044c276
0044c093  8d 75 c4                 LEA ESI,[EBP + -0x3c]
0044c096  6a 00                    PUSH 0x0
0044c098  53                       PUSH EBX
0044c099  8b d6                    MOV EDX,ESI
0044c09b  33 ff                    XOR EDI,EDI
0044c09d  b8 1a 00 00 00           MOV EAX,0x1a
0044c0a2  e8 f9 df fc ff           CALL 0x0041a0a0
0044c0a7  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0044c0ab  57                       PUSH EDI
0044c0ac  8d 55 e4                 LEA EDX,[EBP + -0x1c]
0044c0af  53                       PUSH EBX
0044c0b0  b8 1a 00 00 00           MOV EAX,0x1a
0044c0b5  e8 e6 df fc ff           CALL 0x0041a0a0
0044c0ba  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0044c0be  57                       PUSH EDI
0044c0bf  8d 55 04                 LEA EDX,[EBP + 0x4]
0044c0c2  53                       PUSH EBX
0044c0c3  b8 1a 00 00 00           MOV EAX,0x1a
0044c0c8  e8 d3 df fc ff           CALL 0x0041a0a0
0044c0cd  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0044c0d1  52                       PUSH EDX
0044c0d2  8b f8                    MOV EDI,EAX
0044c0d4  53                       PUSH EBX
0044c0d5  33 d2                    XOR EDX,EDX
0044c0d7  b8 76 00 00 00           MOV EAX,0x76
0044c0dc  e8 bf df fc ff           CALL 0x0041a0a0
0044c0e1  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
0044c0e5  51                       PUSH ECX
0044c0e6  8b f8                    MOV EDI,EAX
0044c0e8  53                       PUSH EBX
0044c0e9  33 d2                    XOR EDX,EDX
0044c0eb  b8 76 00 00 00           MOV EAX,0x76
0044c0f0  e8 ab df fc ff           CALL 0x0041a0a0
0044c0f5  83 c4 28                 ADD ESP,0x28
0044c0f8  e9 79 01 00 00           JMP 0x0044c276
0044c0fd  8a 43 13                 MOV AL,byte ptr [EBX + 0x13]
0044c100  84 c0                    TEST AL,AL
0044c102  8d 75 04                 LEA ESI,[EBP + 0x4]
0044c105  75 2a                    JNZ 0x0044c131
0044c107  56                       PUSH ESI
0044c108  68 68 74 4b 00           PUSH 0x4b7468
0044c10d  8b fb                    MOV EDI,EBX
0044c10f  e8 ec c9 fc ff           CALL 0x00418b00
0044c114  83 c4 08                 ADD ESP,0x8
0044c117  8b c6                    MOV EAX,ESI
0044c119  8b d6                    MOV EDX,ESI
0044c11b  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0044c11f  c7 44 24 24 00 00 00 00  MOV dword ptr [ESP + 0x24],0x0
0044c127  e8 94 47 fc ff           CALL 0x004108c0
0044c12c  e9 9e 0c 00 00           JMP 0x0044cdcf
0044c131  6a 00                    PUSH 0x0
0044c133  53                       PUSH EBX
0044c134  8b d6                    MOV EDX,ESI
0044c136  33 ff                    XOR EDI,EDI
0044c138  b8 84 00 00 00           MOV EAX,0x84
0044c13d  e8 5e df fc ff           CALL 0x0041a0a0
0044c142  83 c4 08                 ADD ESP,0x8
0044c145  85 c0                    TEST EAX,EAX
0044c147  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044c14b  74 10                    JZ 0x0044c15d
0044c14d  8b 16                    MOV EDX,dword ptr [ESI]
0044c14f  83 c0 18                 ADD EAX,0x18
0044c152  50                       PUSH EAX
0044c153  42                       INC EDX
0044c154  52                       PUSH EDX
0044c155  e8 06 ca fb ff           CALL 0x00408b60
0044c15a  83 c4 08                 ADD ESP,0x8
0044c15d  8b c6                    MOV EAX,ESI
0044c15f  8b d6                    MOV EDX,ESI
0044c161  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0044c165  e8 56 47 fc ff           CALL 0x004108c0
0044c16a  e9 60 0c 00 00           JMP 0x0044cdcf
0044c16f  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0044c173  8d 75 04                 LEA ESI,[EBP + 0x4]
0044c176  68 85 00 00 00           PUSH 0x85
0044c17b  8b c7                    MOV EAX,EDI
0044c17d  8d 5c 24 28              LEA EBX,[ESP + 0x28]
0044c181  e8 aa 14 fd ff           CALL 0x0041d630
0044c186  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0044c18a  50                       PUSH EAX
0044c18b  57                       PUSH EDI
0044c18c  e8 df df fc ff           CALL 0x0041a170
0044c191  83 c4 0c                 ADD ESP,0xc
0044c194  8b c6                    MOV EAX,ESI
0044c196  8b d6                    MOV EDX,ESI
0044c198  8b cb                    MOV ECX,EBX
0044c19a  e8 21 47 fc ff           CALL 0x004108c0
0044c19f  e9 2b 0c 00 00           JMP 0x0044cdcf
0044c1a4  8b 7d e4                 MOV EDI,dword ptr [EBP + -0x1c]
0044c1a7  8d 75 04                 LEA ESI,[EBP + 0x4]
0044c1aa  53                       PUSH EBX
0044c1ab  8b c6                    MOV EAX,ESI
0044c1ad  e8 de 87 fe ff           CALL 0x00434990
0044c1b2  8b 4d e8                 MOV ECX,dword ptr [EBP + -0x18]
0044c1b5  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0044c1b9  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0044c1bc  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
0044c1c0  8b 0e                    MOV ECX,dword ptr [ESI]
0044c1c2  83 c4 04                 ADD ESP,0x4
0044c1c5  03 c1                    ADD EAX,ECX
0044c1c7  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0044c1cb  e9 ff 0b 00 00           JMP 0x0044cdcf
0044c1d0  8b 45 d4                 MOV EAX,dword ptr [EBP + -0x2c]
0044c1d3  50                       PUSH EAX
0044c1d4  8d 55 f4                 LEA EDX,[EBP + -0xc]
0044c1d7  53                       PUSH EBX
0044c1d8  33 ff                    XOR EDI,EDI
0044c1da  b8 25 00 00 00           MOV EAX,0x25
0044c1df  e8 bc de fc ff           CALL 0x0041a0a0
0044c1e4  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0044c1e8  83 c4 08                 ADD ESP,0x8
0044c1eb  8d 45 04                 LEA EAX,[EBP + 0x4]
0044c1ee  8d 55 b4                 LEA EDX,[EBP + -0x4c]
0044c1f1  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0044c1f5  e8 c6 46 fc ff           CALL 0x004108c0
0044c1fa  e9 d0 0b 00 00           JMP 0x0044cdcf
0044c1ff  8b 45 f4                 MOV EAX,dword ptr [EBP + -0xc]
0044c202  85 c0                    TEST EAX,EAX
0044c204  74 1c                    JZ 0x0044c222
0044c206  8b 0b                    MOV ECX,dword ptr [EBX]
0044c208  8b 10                    MOV EDX,dword ptr [EAX]
0044c20a  3b 51 60                 CMP EDX,dword ptr [ECX + 0x60]
0044c20d  7e 13                    JLE 0x0044c222
0044c20f  8d 45 c4                 LEA EAX,[EBP + -0x3c]
0044c212  50                       PUSH EAX
0044c213  68 50 9f 4b 00           PUSH 0x4b9f50
0044c218  8b fb                    MOV EDI,EBX
0044c21a  e8 e1 c8 fc ff           CALL 0x00418b00
0044c21f  83 c4 08                 ADD ESP,0x8
0044c222  8b 4d f4                 MOV ECX,dword ptr [EBP + -0xc]
0044c225  51                       PUSH ECX
0044c226  8d 75 c4                 LEA ESI,[EBP + -0x3c]
0044c229  53                       PUSH EBX
0044c22a  8b c6                    MOV EAX,ESI
0044c22c  e8 ef de fc ff           CALL 0x0041a120
0044c231  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0044c235  83 c4 08                 ADD ESP,0x8
0044c238  8d 45 04                 LEA EAX,[EBP + 0x4]
0044c23b  8b d6                    MOV EDX,ESI
0044c23d  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0044c241  e8 7a 46 fc ff           CALL 0x004108c0
0044c246  8b 45 e4                 MOV EAX,dword ptr [EBP + -0x1c]
0044c249  85 c0                    TEST EAX,EAX
0044c24b  0f 84 7e 0b 00 00        JZ 0x0044cdcf
0044c251  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0044c255  85 c0                    TEST EAX,EAX
0044c257  0f 84 72 0b 00 00        JZ 0x0044cdcf
0044c25d  80 48 02 10              OR byte ptr [EAX + 0x2],0x10
0044c261  e9 69 0b 00 00           JMP 0x0044cdcf
0044c266  8d 75 d4                 LEA ESI,[EBP + -0x2c]
0044c269  6a 00                    PUSH 0x0
0044c26b  53                       PUSH EBX
0044c26c  8b c6                    MOV EAX,ESI
0044c26e  e8 ad de fc ff           CALL 0x0041a120
0044c273  83 c4 08                 ADD ESP,0x8
0044c276  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044c27a  8b d6                    MOV EDX,ESI
0044c27c  8d 45 04                 LEA EAX,[EBP + 0x4]
0044c27f  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0044c283  e8 38 46 fc ff           CALL 0x004108c0
0044c288  e9 42 0b 00 00           JMP 0x0044cdcf
0044c28d  8d 75 04                 LEA ESI,[EBP + 0x4]
0044c290  6a 00                    PUSH 0x0
0044c292  53                       PUSH EBX
0044c293  8b c6                    MOV EAX,ESI
0044c295  e8 86 de fc ff           CALL 0x0041a120
0044c29a  83 c4 08                 ADD ESP,0x8
0044c29d  85 c0                    TEST EAX,EAX
0044c29f  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044c2a3  74 03                    JZ 0x0044c2a8
0044c2a5  c6 00 9b                 MOV byte ptr [EAX],0x9b
0044c2a8  8b c6                    MOV EAX,ESI
0044c2aa  8b d6                    MOV EDX,ESI
0044c2ac  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0044c2b0  e8 0b 46 fc ff           CALL 0x004108c0
0044c2b5  e9 15 0b 00 00           JMP 0x0044cdcf
0044c2ba  0f b6 45 f2              MOVZX EAX,byte ptr [EBP + -0xe]
0044c2be  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0044c2c2  8d 55 e4                 LEA EDX,[EBP + -0x1c]
0044c2c5  52                       PUSH EDX
0044c2c6  8d 5d 04                 LEA EBX,[EBP + 0x4]
0044c2c9  50                       PUSH EAX
0044c2ca  8d 74 24 2c              LEA ESI,[ESP + 0x2c]
0044c2ce  e8 8d 13 fd ff           CALL 0x0041d660
0044c2d3  83 c4 08                 ADD ESP,0x8
0044c2d6  e9 f4 0a 00 00           JMP 0x0044cdcf
0044c2db  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
0044c2de  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
0044c2e1  89 4c 24 24              MOV dword ptr [ESP + 0x24],ECX
0044c2e5  89 54 24 28              MOV dword ptr [ESP + 0x28],EDX
0044c2e9  c7 44 24 2c 00 00 00 00  MOV dword ptr [ESP + 0x2c],0x0
0044c2f1  e9 d9 0a 00 00           JMP 0x0044cdcf
0044c2f6  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
0044c2f9  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
0044c2fc  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044c300  89 4c 24 28              MOV dword ptr [ESP + 0x28],ECX
0044c304  c7 44 24 2c 01 00 00 00  MOV dword ptr [ESP + 0x2c],0x1
0044c30c  e9 be 0a 00 00           JMP 0x0044cdcf
0044c311  8b 75 04                 MOV ESI,dword ptr [EBP + 0x4]
0044c314  33 c9                    XOR ECX,ECX
0044c316  8b c3                    MOV EAX,EBX
0044c318  e8 43 e2 fc ff           CALL 0x0041a560
0044c31d  8b 75 e4                 MOV ESI,dword ptr [EBP + -0x1c]
0044c320  8b c8                    MOV ECX,EAX
0044c322  8b c3                    MOV EAX,EBX
0044c324  e8 37 e2 fc ff           CALL 0x0041a560
0044c329  8b c8                    MOV ECX,EAX
0044c32b  51                       PUSH ECX
0044c32c  8d 45 f4                 LEA EAX,[EBP + -0xc]
0044c32f  53                       PUSH EBX
0044c330  e8 eb dd fc ff           CALL 0x0041a120
0044c335  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0044c339  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
0044c33c  83 c4 08                 ADD ESP,0x8
0044c33f  85 c0                    TEST EAX,EAX
0044c341  74 1b                    JZ 0x0044c35e
0044c343  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0044c347  52                       PUSH EDX
0044c348  53                       PUSH EBX
0044c349  33 d2                    XOR EDX,EDX
0044c34b  33 ff                    XOR EDI,EDI
0044c34d  b8 13 00 00 00           MOV EAX,0x13
0044c352  e8 49 dd fc ff           CALL 0x0041a0a0
0044c357  83 c4 08                 ADD ESP,0x8
0044c35a  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044c35e  8b 45 e8                 MOV EAX,dword ptr [EBP + -0x18]
0044c361  eb 5c                    JMP 0x0044c3bf
0044c363  8b 75 e4                 MOV ESI,dword ptr [EBP + -0x1c]
0044c366  33 c9                    XOR ECX,ECX
0044c368  8b c3                    MOV EAX,EBX
0044c36a  e8 f1 e1 fc ff           CALL 0x0041a560
0044c36f  8b 75 c4                 MOV ESI,dword ptr [EBP + -0x3c]
0044c372  8b c8                    MOV ECX,EAX
0044c374  8b c3                    MOV EAX,EBX
0044c376  e8 e5 e1 fc ff           CALL 0x0041a560
0044c37b  8b 75 04                 MOV ESI,dword ptr [EBP + 0x4]
0044c37e  8b c8                    MOV ECX,EAX
0044c380  8b c3                    MOV EAX,EBX
0044c382  e8 d9 e1 fc ff           CALL 0x0041a560
0044c387  8b c8                    MOV ECX,EAX
0044c389  51                       PUSH ECX
0044c38a  8d 45 d4                 LEA EAX,[EBP + -0x2c]
0044c38d  53                       PUSH EBX
0044c38e  e8 8d dd fc ff           CALL 0x0041a120
0044c393  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0044c397  8b 45 dc                 MOV EAX,dword ptr [EBP + -0x24]
0044c39a  83 c4 08                 ADD ESP,0x8
0044c39d  85 c0                    TEST EAX,EAX
0044c39f  74 1b                    JZ 0x0044c3bc
0044c3a1  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0044c3a5  52                       PUSH EDX
0044c3a6  53                       PUSH EBX
0044c3a7  33 d2                    XOR EDX,EDX
0044c3a9  33 ff                    XOR EDI,EDI
0044c3ab  b8 13 00 00 00           MOV EAX,0x13
0044c3b0  e8 eb dc fc ff           CALL 0x0041a0a0
0044c3b5  83 c4 08                 ADD ESP,0x8
0044c3b8  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044c3bc  8b 45 c8                 MOV EAX,dword ptr [EBP + -0x38]
0044c3bf  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
0044c3c2  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0044c3c6  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0044c3ca  85 c0                    TEST EAX,EAX
0044c3cc  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
0044c3d0  0f 84 f9 09 00 00        JZ 0x0044cdcf
0044c3d6  80 48 02 80              OR byte ptr [EAX + 0x2],0x80
0044c3da  e9 f0 09 00 00           JMP 0x0044cdcf
0044c3df  0f b6 45 02              MOVZX EAX,byte ptr [EBP + 0x2]
0044c3e3  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0044c3e7  8d 55 f4                 LEA EDX,[EBP + -0xc]
0044c3ea  52                       PUSH EDX
0044c3eb  8d 5d 04                 LEA EBX,[EBP + 0x4]
0044c3ee  50                       PUSH EAX
0044c3ef  8d 74 24 2c              LEA ESI,[ESP + 0x2c]
0044c3f3  e8 98 12 fd ff           CALL 0x0041d690
0044c3f8  83 c4 08                 ADD ESP,0x8
0044c3fb  e9 cf 09 00 00           JMP 0x0044cdcf
0044c400  8d 4d e4                 LEA ECX,[EBP + -0x1c]
0044c403  51                       PUSH ECX
0044c404  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0044c408  8d 5d 04                 LEA EBX,[EBP + 0x4]
0044c40b  6a 4a                    PUSH 0x4a
0044c40d  8d 74 24 2c              LEA ESI,[ESP + 0x2c]
0044c411  e8 7a 12 fd ff           CALL 0x0041d690
0044c416  83 c4 08                 ADD ESP,0x8
0044c419  e9 b1 09 00 00           JMP 0x0044cdcf
0044c41e  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0044c422  8d 55 e4                 LEA EDX,[EBP + -0x1c]
0044c425  52                       PUSH EDX
0044c426  8d 5d 04                 LEA EBX,[EBP + 0x4]
0044c429  6a 46                    PUSH 0x46
0044c42b  8b cf                    MOV ECX,EDI
0044c42d  8d 74 24 2c              LEA ESI,[ESP + 0x2c]
0044c431  e8 2a 12 fd ff           CALL 0x0041d660
0044c436  8b 03                    MOV EAX,dword ptr [EBX]
0044c438  8b 74 24 2c              MOV ESI,dword ptr [ESP + 0x2c]
0044c43c  6a 49                    PUSH 0x49
0044c43e  50                       PUSH EAX
0044c43f  8b c7                    MOV EAX,EDI
0044c441  e8 7a b3 fc ff           CALL 0x004177c0
0044c446  83 c4 10                 ADD ESP,0x10
0044c449  e9 81 09 00 00           JMP 0x0044cdcf
0044c44e  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0044c452  8d 4d d4                 LEA ECX,[EBP + -0x2c]
0044c455  51                       PUSH ECX
0044c456  8d 5d 04                 LEA EBX,[EBP + 0x4]
0044c459  68 92 00 00 00           PUSH 0x92
0044c45e  8b cf                    MOV ECX,EDI
0044c460  8d 74 24 2c              LEA ESI,[ESP + 0x2c]
0044c464  e8 f7 11 fd ff           CALL 0x0041d660
0044c469  8b 13                    MOV EDX,dword ptr [EBX]
0044c46b  8b 74 24 2c              MOV ESI,dword ptr [ESP + 0x2c]
0044c46f  6a 4a                    PUSH 0x4a
0044c471  52                       PUSH EDX
0044c472  8b c7                    MOV EAX,EDI
0044c474  e8 47 b3 fc ff           CALL 0x004177c0
0044c479  83 c4 10                 ADD ESP,0x10
0044c47c  e9 4e 09 00 00           JMP 0x0044cdcf
0044c481  0f b6 4d f2              MOVZX ECX,byte ptr [EBP + -0xe]
0044c485  8d 45 f4                 LEA EAX,[EBP + -0xc]
0044c488  50                       PUSH EAX
0044c489  51                       PUSH ECX
0044c48a  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0044c48e  8d 5d 04                 LEA EBX,[EBP + 0x4]
0044c491  8d 74 24 2c              LEA ESI,[ESP + 0x2c]
0044c495  e8 26 12 fd ff           CALL 0x0041d6c0
0044c49a  83 c4 08                 ADD ESP,0x8
0044c49d  e9 2d 09 00 00           JMP 0x0044cdcf
0044c4a2  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0044c4a6  8d 55 f4                 LEA EDX,[EBP + -0xc]
0044c4a9  52                       PUSH EDX
0044c4aa  8d 5d 04                 LEA EBX,[EBP + 0x4]
0044c4ad  68 9c 00 00 00           PUSH 0x9c
0044c4b2  8d 74 24 2c              LEA ESI,[ESP + 0x2c]
0044c4b6  e8 05 12 fd ff           CALL 0x0041d6c0
0044c4bb  83 c4 08                 ADD ESP,0x8
0044c4be  e9 0c 09 00 00           JMP 0x0044cdcf
0044c4c3  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0044c4c7  8d 45 f4                 LEA EAX,[EBP + -0xc]
0044c4ca  50                       PUSH EAX
0044c4cb  8d 5d 04                 LEA EBX,[EBP + 0x4]
0044c4ce  68 9d 00 00 00           PUSH 0x9d
0044c4d3  8d 74 24 2c              LEA ESI,[ESP + 0x2c]
0044c4d7  e8 e4 11 fd ff           CALL 0x0041d6c0
0044c4dc  83 c4 08                 ADD ESP,0x8
0044c4df  e9 eb 08 00 00           JMP 0x0044cdcf
0044c4e4  8b 75 e4                 MOV ESI,dword ptr [EBP + -0x1c]
0044c4e7  33 c9                    XOR ECX,ECX
0044c4e9  8b c3                    MOV EAX,EBX
0044c4eb  e8 70 e0 fc ff           CALL 0x0041a560
0044c4f0  8b 75 04                 MOV ESI,dword ptr [EBP + 0x4]
0044c4f3  8b c8                    MOV ECX,EAX
0044c4f5  8b c3                    MOV EAX,EBX
0044c4f7  e8 64 e0 fc ff           CALL 0x0041a560
0044c4fc  8b 4d c4                 MOV ECX,dword ptr [EBP + -0x3c]
0044c4ff  51                       PUSH ECX
0044c500  8b f0                    MOV ESI,EAX
0044c502  53                       PUSH EBX
0044c503  33 d2                    XOR EDX,EDX
0044c505  33 ff                    XOR EDI,EDI
0044c507  b8 47 00 00 00           MOV EAX,0x47
0044c50c  e8 8f db fc ff           CALL 0x0041a0a0
0044c511  83 c4 08                 ADD ESP,0x8
0044c514  85 c0                    TEST EAX,EAX
0044c516  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044c51a  74 07                    JZ 0x0044c523
0044c51c  8b d0                    MOV EDX,EAX
0044c51e  89 72 10                 MOV dword ptr [EDX + 0x10],ESI
0044c521  eb 11                    JMP 0x0044c534
0044c523  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0044c527  8b 38                    MOV EDI,dword ptr [EAX]
0044c529  8b de                    MOV EBX,ESI
0044c52b  e8 50 20 fc ff           CALL 0x0040e580
0044c530  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
0044c534  8b 45 d4                 MOV EAX,dword ptr [EBP + -0x2c]
0044c537  85 c0                    TEST EAX,EAX
0044c539  74 1b                    JZ 0x0044c556
0044c53b  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0044c53f  51                       PUSH ECX
0044c540  53                       PUSH EBX
0044c541  33 d2                    XOR EDX,EDX
0044c543  33 ff                    XOR EDI,EDI
0044c545  b8 13 00 00 00           MOV EAX,0x13
0044c54a  e8 51 db fc ff           CALL 0x0041a0a0
0044c54f  83 c4 08                 ADD ESP,0x8
0044c552  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044c556  8b 55 c8                 MOV EDX,dword ptr [EBP + -0x38]
0044c559  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
0044c55c  89 54 24 28              MOV dword ptr [ESP + 0x28],EDX
0044c560  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0044c564  e9 66 08 00 00           JMP 0x0044cdcf
0044c569  8b 45 f4                 MOV EAX,dword ptr [EBP + -0xc]
0044c56c  33 ff                    XOR EDI,EDI
0044c56e  85 c0                    TEST EAX,EAX
0044c570  75 31                    JNZ 0x0044c5a3
0044c572  8b 55 d4                 MOV EDX,dword ptr [EBP + -0x2c]
0044c575  57                       PUSH EDI
0044c576  8d 14 d5 c8 2a 4b 00     LEA EDX,[EDX*0x8 + 0x4b2ac8]
0044c57d  53                       PUSH EBX
0044c57e  b8 81 00 00 00           MOV EAX,0x81
0044c583  e8 18 db fc ff           CALL 0x0041a0a0
0044c588  8b 4d c4                 MOV ECX,dword ptr [EBP + -0x3c]
0044c58b  8b 13                    MOV EDX,dword ptr [EBX]
0044c58d  51                       PUSH ECX
0044c58e  52                       PUSH EDX
0044c58f  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
0044c593  e8 38 93 fc ff           CALL 0x004158d0
0044c598  8b 45 c8                 MOV EAX,dword ptr [EBP + -0x38]
0044c59b  83 c4 10                 ADD ESP,0x10
0044c59e  e9 c4 06 00 00           JMP 0x0044cc67
0044c5a3  8b 45 c4                 MOV EAX,dword ptr [EBP + -0x3c]
0044c5a6  50                       PUSH EAX
0044c5a7  53                       PUSH EBX
0044c5a8  33 d2                    XOR EDX,EDX
0044c5aa  b8 48 00 00 00           MOV EAX,0x48
0044c5af  e8 ec da fc ff           CALL 0x0041a0a0
0044c5b4  8b f0                    MOV ESI,EAX
0044c5b6  83 c4 08                 ADD ESP,0x8
0044c5b9  85 f6                    TEST ESI,ESI
0044c5bb  89 74 24 24              MOV dword ptr [ESP + 0x24],ESI
0044c5bf  74 11                    JZ 0x0044c5d2
0044c5c1  8b 4d f4                 MOV ECX,dword ptr [EBP + -0xc]
0044c5c4  53                       PUSH EBX
0044c5c5  89 4e 10                 MOV dword ptr [ESI + 0x10],ECX
0044c5c8  e8 13 d9 fc ff           CALL 0x00419ee0
0044c5cd  83 c4 04                 ADD ESP,0x4
0044c5d0  eb 16                    JMP 0x0044c5e8
0044c5d2  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0044c5d6  8b 5d f4                 MOV EBX,dword ptr [EBP + -0xc]
0044c5d9  8b 3a                    MOV EDI,dword ptr [EDX]
0044c5db  e8 a0 1f fc ff           CALL 0x0040e580
0044c5e0  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
0044c5e4  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
0044c5e8  8b 45 d4                 MOV EAX,dword ptr [EBP + -0x2c]
0044c5eb  85 c0                    TEST EAX,EAX
0044c5ed  74 17                    JZ 0x0044c606
0044c5ef  56                       PUSH ESI
0044c5f0  53                       PUSH EBX
0044c5f1  33 d2                    XOR EDX,EDX
0044c5f3  33 ff                    XOR EDI,EDI
0044c5f5  b8 13 00 00 00           MOV EAX,0x13
0044c5fa  e8 a1 da fc ff           CALL 0x0041a0a0
0044c5ff  83 c4 08                 ADD ESP,0x8
0044c602  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044c606  8b 45 c8                 MOV EAX,dword ptr [EBP + -0x38]
0044c609  e9 59 06 00 00           JMP 0x0044cc67
0044c60e  6a 00                    PUSH 0x0
0044c610  53                       PUSH EBX
0044c611  33 d2                    XOR EDX,EDX
0044c613  33 ff                    XOR EDI,EDI
0044c615  b8 74 00 00 00           MOV EAX,0x74
0044c61a  e8 81 da fc ff           CALL 0x0041a0a0
0044c61f  83 c4 08                 ADD ESP,0x8
0044c622  85 c0                    TEST EAX,EAX
0044c624  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044c628  74 2b                    JZ 0x0044c655
0044c62a  8b 4d f4                 MOV ECX,dword ptr [EBP + -0xc]
0044c62d  89 48 10                 MOV dword ptr [EAX + 0x10],ECX
0044c630  80 48 03 08              OR byte ptr [EAX + 0x3],0x8
0044c634  53                       PUSH EBX
0044c635  e8 a6 d8 fc ff           CALL 0x00419ee0
0044c63a  8b 4d e4                 MOV ECX,dword ptr [EBP + -0x1c]
0044c63d  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0044c640  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
0044c644  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
0044c647  83 c4 04                 ADD ESP,0x4
0044c64a  03 c1                    ADD EAX,ECX
0044c64c  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0044c650  e9 7a 07 00 00           JMP 0x0044cdcf
0044c655  8b 55 f4                 MOV EDX,dword ptr [EBP + -0xc]
0044c658  8b 03                    MOV EAX,dword ptr [EBX]
0044c65a  52                       PUSH EDX
0044c65b  50                       PUSH EAX
0044c65c  e8 7f 36 fc ff           CALL 0x0040fce0
0044c661  8b 4d e4                 MOV ECX,dword ptr [EBP + -0x1c]
0044c664  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0044c667  89 4c 24 30              MOV dword ptr [ESP + 0x30],ECX
0044c66b  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
0044c66e  83 c4 08                 ADD ESP,0x8
0044c671  03 c1                    ADD EAX,ECX
0044c673  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0044c677  e9 53 07 00 00           JMP 0x0044cdcf
0044c67c  8b 55 c4                 MOV EDX,dword ptr [EBP + -0x3c]
0044c67f  52                       PUSH EDX
0044c680  53                       PUSH EBX
0044c681  33 d2                    XOR EDX,EDX
0044c683  33 ff                    XOR EDI,EDI
0044c685  b8 48 00 00 00           MOV EAX,0x48
0044c68a  e8 11 da fc ff           CALL 0x0041a0a0
0044c68f  8b f0                    MOV ESI,EAX
0044c691  83 c4 08                 ADD ESP,0x8
0044c694  85 f6                    TEST ESI,ESI
0044c696  89 74 24 24              MOV dword ptr [ESP + 0x24],ESI
0044c69a  74 1a                    JZ 0x0044c6b6
0044c69c  8b 45 f4                 MOV EAX,dword ptr [EBP + -0xc]
0044c69f  89 46 10                 MOV dword ptr [ESI + 0x10],EAX
0044c6a2  80 4e 03 08              OR byte ptr [ESI + 0x3],0x8
0044c6a6  53                       PUSH EBX
0044c6a7  8b c6                    MOV EAX,ESI
0044c6a9  e8 32 d8 fc ff           CALL 0x00419ee0
0044c6ae  83 c4 04                 ADD ESP,0x4
0044c6b1  e9 32 ff ff ff           JMP 0x0044c5e8
0044c6b6  8b 4d f4                 MOV ECX,dword ptr [EBP + -0xc]
0044c6b9  8b 13                    MOV EDX,dword ptr [EBX]
0044c6bb  51                       PUSH ECX
0044c6bc  52                       PUSH EDX
0044c6bd  e8 1e 36 fc ff           CALL 0x0040fce0
0044c6c2  83 c4 08                 ADD ESP,0x8
0044c6c5  e9 1e ff ff ff           JMP 0x0044c5e8
0044c6ca  8b 33                    MOV ESI,dword ptr [EBX]
0044c6cc  8d 45 f4                 LEA EAX,[EBP + -0xc]
0044c6cf  50                       PUSH EAX
0044c6d0  8d 4d 04                 LEA ECX,[EBP + 0x4]
0044c6d3  33 c0                    XOR EAX,EAX
0044c6d5  e8 06 ee fc ff           CALL 0x0041b4e0
0044c6da  8b 4d d4                 MOV ECX,dword ptr [EBP + -0x2c]
0044c6dd  51                       PUSH ECX
0044c6de  8b f0                    MOV ESI,EAX
0044c6e0  53                       PUSH EBX
0044c6e1  33 d2                    XOR EDX,EDX
0044c6e3  33 ff                    XOR EDI,EDI
0044c6e5  b8 48 00 00 00           MOV EAX,0x48
0044c6ea  e8 b1 d9 fc ff           CALL 0x0041a0a0
0044c6ef  83 c4 0c                 ADD ESP,0xc
0044c6f2  85 c0                    TEST EAX,EAX
0044c6f4  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044c6f8  74 28                    JZ 0x0044c722
0044c6fa  57                       PUSH EDI
0044c6fb  57                       PUSH EDI
0044c6fc  57                       PUSH EDI
0044c6fd  57                       PUSH EDI
0044c6fe  57                       PUSH EDI
0044c6ff  57                       PUSH EDI
0044c700  57                       PUSH EDI
0044c701  56                       PUSH ESI
0044c702  53                       PUSH EBX
0044c703  33 c0                    XOR EAX,EAX
0044c705  e8 e6 f8 fc ff           CALL 0x0041bff0
0044c70a  8b 74 24 48              MOV ESI,dword ptr [ESP + 0x48]
0044c70e  89 46 10                 MOV dword ptr [ESI + 0x10],EAX
0044c711  80 4e 03 08              OR byte ptr [ESI + 0x3],0x8
0044c715  53                       PUSH EBX
0044c716  8b c6                    MOV EAX,ESI
0044c718  e8 c3 d7 fc ff           CALL 0x00419ee0
0044c71d  83 c4 28                 ADD ESP,0x28
0044c720  eb 0f                    JMP 0x0044c731
0044c722  8b 03                    MOV EAX,dword ptr [EBX]
0044c724  56                       PUSH ESI
0044c725  e8 16 2b fc ff           CALL 0x0040f240
0044c72a  8b 74 24 28              MOV ESI,dword ptr [ESP + 0x28]
0044c72e  83 c4 04                 ADD ESP,0x4
0044c731  8b 45 e4                 MOV EAX,dword ptr [EBP + -0x1c]
0044c734  85 c0                    TEST EAX,EAX
0044c736  74 17                    JZ 0x0044c74f
0044c738  56                       PUSH ESI
0044c739  53                       PUSH EBX
0044c73a  33 d2                    XOR EDX,EDX
0044c73c  33 ff                    XOR EDI,EDI
0044c73e  b8 13 00 00 00           MOV EAX,0x13
0044c743  e8 58 d9 fc ff           CALL 0x0041a0a0
0044c748  83 c4 08                 ADD ESP,0x8
0044c74b  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044c74f  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
0044c752  85 c9                    TEST ECX,ECX
0044c754  8b 55 d8                 MOV EDX,dword ptr [EBP + -0x28]
0044c757  89 54 24 28              MOV dword ptr [ESP + 0x28],EDX
0044c75b  74 0e                    JZ 0x0044c76b
0044c75d  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0044c760  03 c1                    ADD EAX,ECX
0044c762  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0044c766  e9 64 06 00 00           JMP 0x0044cdcf
0044c76b  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
0044c76e  03 45 f4                 ADD EAX,dword ptr [EBP + -0xc]
0044c771  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0044c775  e9 55 06 00 00           JMP 0x0044cdcf
0044c77a  6a 00                    PUSH 0x0
0044c77c  53                       PUSH EBX
0044c77d  33 d2                    XOR EDX,EDX
0044c77f  33 ff                    XOR EDI,EDI
0044c781  b8 14 00 00 00           MOV EAX,0x14
0044c786  e8 15 d9 fc ff           CALL 0x0041a0a0
0044c78b  83 c4 08                 ADD ESP,0x8
0044c78e  85 c0                    TEST EAX,EAX
0044c790  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044c794  74 2b                    JZ 0x0044c7c1
0044c796  8b 4d f4                 MOV ECX,dword ptr [EBP + -0xc]
0044c799  80 48 03 08              OR byte ptr [EAX + 0x3],0x8
0044c79d  53                       PUSH EBX
0044c79e  89 48 10                 MOV dword ptr [EAX + 0x10],ECX
0044c7a1  e8 3a d7 fc ff           CALL 0x00419ee0
0044c7a6  8b 4d d4                 MOV ECX,dword ptr [EBP + -0x2c]
0044c7a9  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0044c7ac  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
0044c7b0  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
0044c7b3  83 c4 04                 ADD ESP,0x4
0044c7b6  03 c1                    ADD EAX,ECX
0044c7b8  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0044c7bc  e9 0e 06 00 00           JMP 0x0044cdcf
0044c7c1  8b 55 f4                 MOV EDX,dword ptr [EBP + -0xc]
0044c7c4  8b 03                    MOV EAX,dword ptr [EBX]
0044c7c6  52                       PUSH EDX
0044c7c7  50                       PUSH EAX
0044c7c8  e8 13 35 fc ff           CALL 0x0040fce0
0044c7cd  8b 4d d4                 MOV ECX,dword ptr [EBP + -0x2c]
0044c7d0  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0044c7d3  89 4c 24 30              MOV dword ptr [ESP + 0x30],ECX
0044c7d7  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
0044c7da  83 c4 08                 ADD ESP,0x8
0044c7dd  03 c1                    ADD EAX,ECX
0044c7df  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0044c7e3  e9 e7 05 00 00           JMP 0x0044cdcf
0044c7e8  8b 55 d4                 MOV EDX,dword ptr [EBP + -0x2c]
0044c7eb  8b 7d f4                 MOV EDI,dword ptr [EBP + -0xc]
0044c7ee  52                       PUSH EDX
0044c7ef  53                       PUSH EBX
0044c7f0  33 d2                    XOR EDX,EDX
0044c7f2  b8 86 00 00 00           MOV EAX,0x86
0044c7f7  e8 a4 d8 fc ff           CALL 0x0041a0a0
0044c7fc  83 c4 08                 ADD ESP,0x8
0044c7ff  85 c0                    TEST EAX,EAX
0044c801  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044c805  74 17                    JZ 0x0044c81e
0044c807  8b 4d e4                 MOV ECX,dword ptr [EBP + -0x1c]
0044c80a  53                       PUSH EBX
0044c80b  89 48 10                 MOV dword ptr [EAX + 0x10],ECX
0044c80e  e8 cd d6 fc ff           CALL 0x00419ee0
0044c813  8b 45 c4                 MOV EAX,dword ptr [EBP + -0x3c]
0044c816  83 c4 04                 ADD ESP,0x4
0044c819  e9 49 04 00 00           JMP 0x0044cc67
0044c81e  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0044c822  8b 5d e4                 MOV EBX,dword ptr [EBP + -0x1c]
0044c825  8b 3a                    MOV EDI,dword ptr [EDX]
0044c827  e8 54 1d fc ff           CALL 0x0040e580
0044c82c  8b 45 c4                 MOV EAX,dword ptr [EBP + -0x3c]
0044c82f  e9 33 04 00 00           JMP 0x0044cc67
0044c834  8b 4d c4                 MOV ECX,dword ptr [EBP + -0x3c]
0044c837  eb 02                    JMP 0x0044c83b
0044c839  33 c9                    XOR ECX,ECX
0044c83b  8b 75 e4                 MOV ESI,dword ptr [EBP + -0x1c]
0044c83e  8b c3                    MOV EAX,EBX
0044c840  e8 1b dd fc ff           CALL 0x0041a560
0044c845  8b 75 04                 MOV ESI,dword ptr [EBP + 0x4]
0044c848  8b c8                    MOV ECX,EAX
0044c84a  8b c3                    MOV EAX,EBX
0044c84c  e8 0f dd fc ff           CALL 0x0041a560
0044c851  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044c855  e9 75 05 00 00           JMP 0x0044cdcf
0044c85a  8b 4d 94                 MOV ECX,dword ptr [EBP + -0x6c]
0044c85d  8b 33                    MOV ESI,dword ptr [EBX]
0044c85f  51                       PUSH ECX
0044c860  8b 8d 74 ff ff ff        MOV ECX,dword ptr [EBP + 0xffffff74]
0044c866  6a 00                    PUSH 0x0
0044c868  8d 55 04                 LEA EDX,[EBP + 0x4]
0044c86b  52                       PUSH EDX
0044c86c  8b 55 f4                 MOV EDX,dword ptr [EBP + -0xc]
0044c86f  8d 85 64 ff ff ff        LEA EAX,[EBP + 0xffffff64]
0044c875  50                       PUSH EAX
0044c876  51                       PUSH ECX
0044c877  52                       PUSH EDX
0044c878  8d 45 d4                 LEA EAX,[EBP + -0x2c]
0044c87b  50                       PUSH EAX
0044c87c  33 c9                    XOR ECX,ECX
0044c87e  33 c0                    XOR EAX,EAX
0044c880  e8 5b ec fc ff           CALL 0x0041b4e0
0044c885  83 c4 04                 ADD ESP,0x4
0044c888  50                       PUSH EAX
0044c889  8d 4d b4                 LEA ECX,[EBP + -0x4c]
0044c88c  51                       PUSH ECX
0044c88d  8d 55 a4                 LEA EDX,[EBP + -0x5c]
0044c890  52                       PUSH EDX
0044c891  53                       PUSH EBX
0044c892  e8 79 91 ff ff           CALL 0x00445a10
0044c897  83 c4 28                 ADD ESP,0x28
0044c89a  e9 30 05 00 00           JMP 0x0044cdcf
0044c89f  c7 44 24 24 02 00 00 00  MOV dword ptr [ESP + 0x24],0x2
0044c8a7  e9 23 05 00 00           JMP 0x0044cdcf
0044c8ac  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
0044c8af  33 f6                    XOR ESI,ESI
0044c8b1  85 c0                    TEST EAX,EAX
0044c8b3  76 1f                    JBE 0x0044c8d4
0044c8b5  8b 03                    MOV EAX,dword ptr [EBX]
0044c8b7  68 98 00 00 00           PUSH 0x98
0044c8bc  50                       PUSH EAX
0044c8bd  33 c9                    XOR ECX,ECX
0044c8bf  e8 3c d7 fc ff           CALL 0x0041a000
0044c8c4  8b f0                    MOV ESI,EAX
0044c8c6  8d 45 f4                 LEA EAX,[EBP + -0xc]
0044c8c9  53                       PUSH EBX
0044c8ca  8b fe                    MOV EDI,ESI
0044c8cc  e8 bf 80 fe ff           CALL 0x00434990
0044c8d1  83 c4 0c                 ADD ESP,0xc
0044c8d4  8b 4d c4                 MOV ECX,dword ptr [EBP + -0x3c]
0044c8d7  8b c3                    MOV EAX,EBX
0044c8d9  e8 82 dc fc ff           CALL 0x0041a560
0044c8de  8b f0                    MOV ESI,EAX
0044c8e0  6a 01                    PUSH 0x1
0044c8e2  8d 55 e4                 LEA EDX,[EBP + -0x1c]
0044c8e5  53                       PUSH EBX
0044c8e6  8b ce                    MOV ECX,ESI
0044c8e8  89 74 24 2c              MOV dword ptr [ESP + 0x2c],ESI
0044c8ec  e8 ff 91 fc ff           CALL 0x00415af0
0044c8f1  68 28 95 4b 00           PUSH 0x4b9528
0044c8f6  8b c6                    MOV EAX,ESI
0044c8f8  8b cb                    MOV ECX,EBX
0044c8fa  e8 01 dd fc ff           CALL 0x0041a600
0044c8ff  83 c4 0c                 ADD ESP,0xc
0044c902  85 f6                    TEST ESI,ESI
0044c904  0f 84 c5 04 00 00        JZ 0x0044cdcf
0044c90a  8b c6                    MOV EAX,ESI
0044c90c  8b 08                    MOV ECX,dword ptr [EAX]
0044c90e  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
0044c911  8a 45 04                 MOV AL,byte ptr [EBP + 0x4]
0044c914  8d 0c 89                 LEA ECX,[ECX + ECX*0x4]
0044c917  88 44 8a f8              MOV byte ptr [EDX + ECX*0x4 + -0x8],AL
0044c91b  e9 af 04 00 00           JMP 0x0044cdcf
0044c920  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
0044c923  33 f6                    XOR ESI,ESI
0044c925  85 c0                    TEST EAX,EAX
0044c927  76 20                    JBE 0x0044c949
0044c929  56                       PUSH ESI
0044c92a  53                       PUSH EBX
0044c92b  33 d2                    XOR EDX,EDX
0044c92d  33 ff                    XOR EDI,EDI
0044c92f  b8 98 00 00 00           MOV EAX,0x98
0044c934  e8 67 d7 fc ff           CALL 0x0041a0a0
0044c939  8b f0                    MOV ESI,EAX
0044c93b  8d 45 f4                 LEA EAX,[EBP + -0xc]
0044c93e  53                       PUSH EBX
0044c93f  8b fe                    MOV EDI,ESI
0044c941  e8 4a 80 fe ff           CALL 0x00434990
0044c946  83 c4 0c                 ADD ESP,0xc
0044c949  33 c9                    XOR ECX,ECX
0044c94b  8b c3                    MOV EAX,EBX
0044c94d  e8 0e dc fc ff           CALL 0x0041a560
0044c952  8b f0                    MOV ESI,EAX
0044c954  6a 01                    PUSH 0x1
0044c956  8d 55 e4                 LEA EDX,[EBP + -0x1c]
0044c959  53                       PUSH EBX
0044c95a  8b ce                    MOV ECX,ESI
0044c95c  89 74 24 2c              MOV dword ptr [ESP + 0x2c],ESI
0044c960  e8 8b 91 fc ff           CALL 0x00415af0
0044c965  68 28 95 4b 00           PUSH 0x4b9528
0044c96a  8b c6                    MOV EAX,ESI
0044c96c  8b cb                    MOV ECX,EBX
0044c96e  e8 8d dc fc ff           CALL 0x0041a600
0044c973  83 c4 0c                 ADD ESP,0xc
0044c976  85 f6                    TEST ESI,ESI
0044c978  0f 84 51 04 00 00        JZ 0x0044cdcf
0044c97e  8b 06                    MOV EAX,dword ptr [ESI]
0044c980  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
0044c983  8d 0c 80                 LEA ECX,[EAX + EAX*0x4]
0044c986  8a 45 04                 MOV AL,byte ptr [EBP + 0x4]
0044c989  88 44 8a f8              MOV byte ptr [EDX + ECX*0x4 + -0x8],AL
0044c98d  e9 3d 04 00 00           JMP 0x0044cdcf
0044c992  33 c0                    XOR EAX,EAX
0044c994  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044c998  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0044c99c  e9 2e 04 00 00           JMP 0x0044cdcf
0044c9a1  8b 4d f4                 MOV ECX,dword ptr [EBP + -0xc]
0044c9a4  8b 55 04                 MOV EDX,dword ptr [EBP + 0x4]
0044c9a7  51                       PUSH ECX
0044c9a8  52                       PUSH EDX
0044c9a9  8b c3                    MOV EAX,EBX
0044c9ab  e8 a0 61 ff ff           CALL 0x00442b50
0044c9b0  83 c4 08                 ADD ESP,0x8
0044c9b3  e9 17 04 00 00           JMP 0x0044cdcf
0044c9b8  8b fb                    MOV EDI,EBX
0044c9ba  e8 a1 03 fd ff           CALL 0x0041cd60
0044c9bf  e9 0b 04 00 00           JMP 0x0044cdcf
0044c9c4  6a 00                    PUSH 0x0
0044c9c6  6a 00                    PUSH 0x0
0044c9c8  8d 45 04                 LEA EAX,[EBP + 0x4]
0044c9cb  50                       PUSH EAX
0044c9cc  8d 4d f4                 LEA ECX,[EBP + -0xc]
0044c9cf  51                       PUSH ECX
0044c9d0  53                       PUSH EBX
0044c9d1  e8 8a af ff ff           CALL 0x00447960
0044c9d6  83 c4 14                 ADD ESP,0x14
0044c9d9  e9 f1 03 00 00           JMP 0x0044cdcf
0044c9de  6a 00                    PUSH 0x0
0044c9e0  8d 55 04                 LEA EDX,[EBP + 0x4]
0044c9e3  52                       PUSH EDX
0044c9e4  8d 45 e4                 LEA EAX,[EBP + -0x1c]
0044c9e7  50                       PUSH EAX
0044c9e8  8d 4d d4                 LEA ECX,[EBP + -0x2c]
0044c9eb  51                       PUSH ECX
0044c9ec  53                       PUSH EBX
0044c9ed  e8 6e af ff ff           CALL 0x00447960
0044c9f2  83 c4 14                 ADD ESP,0x14
0044c9f5  e9 d5 03 00 00           JMP 0x0044cdcf
0044c9fa  6a 00                    PUSH 0x0
0044c9fc  eb 1e                    JMP 0x0044ca1c
0044c9fe  6a 01                    PUSH 0x1
0044ca00  8d 55 04                 LEA EDX,[EBP + 0x4]
0044ca03  52                       PUSH EDX
0044ca04  8d 45 e4                 LEA EAX,[EBP + -0x1c]
0044ca07  50                       PUSH EAX
0044ca08  8d 4d d4                 LEA ECX,[EBP + -0x2c]
0044ca0b  51                       PUSH ECX
0044ca0c  53                       PUSH EBX
0044ca0d  e8 4e af ff ff           CALL 0x00447960
0044ca12  83 c4 14                 ADD ESP,0x14
0044ca15  e9 b5 03 00 00           JMP 0x0044cdcf
0044ca1a  6a 01                    PUSH 0x1
0044ca1c  8d 55 f4                 LEA EDX,[EBP + -0xc]
0044ca1f  52                       PUSH EDX
0044ca20  8d 45 d4                 LEA EAX,[EBP + -0x2c]
0044ca23  50                       PUSH EAX
0044ca24  8d 4d c4                 LEA ECX,[EBP + -0x3c]
0044ca27  51                       PUSH ECX
0044ca28  53                       PUSH EBX
0044ca29  e8 32 af ff ff           CALL 0x00447960
0044ca2e  83 c4 14                 ADD ESP,0x14
0044ca31  e9 99 03 00 00           JMP 0x0044cdcf
0044ca36  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
0044ca39  8b 45 d4                 MOV EAX,dword ptr [EBP + -0x2c]
0044ca3c  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
0044ca3f  03 d1                    ADD EDX,ECX
0044ca41  8b 4d f4                 MOV ECX,dword ptr [EBP + -0xc]
0044ca44  2b d0                    SUB EDX,EAX
0044ca46  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0044ca4a  8d 44 24 14              LEA EAX,[ESP + 0x14]
0044ca4e  50                       PUSH EAX
0044ca4f  51                       PUSH ECX
0044ca50  8b c3                    MOV EAX,EBX
0044ca52  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
0044ca56  e8 65 04 fe ff           CALL 0x0042cec0
0044ca5b  83 c4 08                 ADD ESP,0x8
0044ca5e  e9 6c 03 00 00           JMP 0x0044cdcf
0044ca63  8b 55 84                 MOV EDX,dword ptr [EBP + -0x7c]
0044ca66  8b 85 64 ff ff ff        MOV EAX,dword ptr [EBP + 0xffffff64]
0044ca6c  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
0044ca6f  52                       PUSH EDX
0044ca70  8b 55 e4                 MOV EDX,dword ptr [EBP + -0x1c]
0044ca73  50                       PUSH EAX
0044ca74  8b 45 c8                 MOV EAX,dword ptr [EBP + -0x38]
0044ca77  51                       PUSH ECX
0044ca78  8b 4d c4                 MOV ECX,dword ptr [EBP + -0x3c]
0044ca7b  52                       PUSH EDX
0044ca7c  8b 55 b4                 MOV EDX,dword ptr [EBP + -0x4c]
0044ca7f  50                       PUSH EAX
0044ca80  51                       PUSH ECX
0044ca81  52                       PUSH EDX
0044ca82  8d 75 a4                 LEA ESI,[EBP + -0x5c]
0044ca85  8d 7d 94                 LEA EDI,[EBP + -0x6c]
0044ca88  56                       PUSH ESI
0044ca89  53                       PUSH EBX
0044ca8a  8b c7                    MOV EAX,EDI
0044ca8c  e8 9f 80 ff ff           CALL 0x00444b30
0044ca91  8b 45 a8                 MOV EAX,dword ptr [EBP + -0x58]
0044ca94  83 c4 24                 ADD ESP,0x24
0044ca97  85 c0                    TEST EAX,EAX
0044ca99  75 12                    JNZ 0x0044caad
0044ca9b  8b 07                    MOV EAX,dword ptr [EDI]
0044ca9d  8b 77 04                 MOV ESI,dword ptr [EDI + 0x4]
0044caa0  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044caa4  89 74 24 28              MOV dword ptr [ESP + 0x28],ESI
0044caa8  e9 22 03 00 00           JMP 0x0044cdcf
0044caad  8b 06                    MOV EAX,dword ptr [ESI]
0044caaf  8b 76 04                 MOV ESI,dword ptr [ESI + 0x4]
0044cab2  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044cab6  89 74 24 28              MOV dword ptr [ESP + 0x28],ESI
0044caba  e9 10 03 00 00           JMP 0x0044cdcf
0044cabf  c7 44 24 24 22 00 00 00  MOV dword ptr [ESP + 0x24],0x22
0044cac7  e9 03 03 00 00           JMP 0x0044cdcf
0044cacc  c7 44 24 24 1e 00 00 00  MOV dword ptr [ESP + 0x24],0x1e
0044cad4  e9 f6 02 00 00           JMP 0x0044cdcf
0044cad9  c7 44 24 24 30 00 00 00  MOV dword ptr [ESP + 0x24],0x30
0044cae1  e9 e9 02 00 00           JMP 0x0044cdcf
0044cae6  0f b6 45 02              MOVZX EAX,byte ptr [EBP + 0x2]
0044caea  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044caee  c7 44 24 28 00 00 00 00  MOV dword ptr [ESP + 0x28],0x0
0044caf6  e9 d4 02 00 00           JMP 0x0044cdcf
0044cafb  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
0044cafe  c7 44 24 24 6b 00 00 00  MOV dword ptr [ESP + 0x24],0x6b
0044cb06  89 4c 24 28              MOV dword ptr [ESP + 0x28],ECX
0044cb0a  e9 c0 02 00 00           JMP 0x0044cdcf
0044cb0f  c7 44 24 24 00 00 00 00  MOV dword ptr [ESP + 0x24],0x0
0044cb17  e9 b3 02 00 00           JMP 0x0044cdcf
0044cb1c  8b 55 04                 MOV EDX,dword ptr [EBP + 0x4]
0044cb1f  89 54 24 24              MOV dword ptr [ESP + 0x24],EDX
0044cb23  e9 a7 02 00 00           JMP 0x0044cdcf
0044cb28  8b 45 e4                 MOV EAX,dword ptr [EBP + -0x1c]
0044cb2b  8b 48 24                 MOV ECX,dword ptr [EAX + 0x24]
0044cb2e  8b 55 f4                 MOV EDX,dword ptr [EBP + -0xc]
0044cb31  89 51 20                 MOV dword ptr [ECX + 0x20],EDX
0044cb34  8b 45 e4                 MOV EAX,dword ptr [EBP + -0x1c]
0044cb37  8b 4d f4                 MOV ECX,dword ptr [EBP + -0xc]
0044cb3a  89 48 24                 MOV dword ptr [EAX + 0x24],ECX
0044cb3d  8b 55 e4                 MOV EDX,dword ptr [EBP + -0x1c]
0044cb40  89 54 24 24              MOV dword ptr [ESP + 0x24],EDX
0044cb44  e9 86 02 00 00           JMP 0x0044cdcf
0044cb49  8b 45 f4                 MOV EAX,dword ptr [EBP + -0xc]
0044cb4c  89 40 24                 MOV dword ptr [EAX + 0x24],EAX
0044cb4f  8b 45 f4                 MOV EAX,dword ptr [EBP + -0xc]
0044cb52  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044cb56  e9 74 02 00 00           JMP 0x0044cdcf
0044cb5b  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
0044cb5e  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
0044cb61  68 f0 9e 4b 00           PUSH 0x4b9ef0
0044cb66  8b fb                    MOV EDI,EBX
0044cb68  89 4c 24 28              MOV dword ptr [ESP + 0x28],ECX
0044cb6c  89 54 24 2c              MOV dword ptr [ESP + 0x2c],EDX
0044cb70  e8 8b bf fc ff           CALL 0x00418b00
0044cb75  83 c4 04                 ADD ESP,0x4
0044cb78  e9 52 02 00 00           JMP 0x0044cdcf
0044cb7d  68 98 9e 4b 00           PUSH 0x4b9e98
0044cb82  8b fb                    MOV EDI,EBX
0044cb84  e8 77 bf fc ff           CALL 0x00418b00
0044cb89  83 c4 04                 ADD ESP,0x4
0044cb8c  e9 3e 02 00 00           JMP 0x0044cdcf
0044cb91  68 40 9e 4b 00           PUSH 0x4b9e40
0044cb96  8b fb                    MOV EDI,EBX
0044cb98  e8 63 bf fc ff           CALL 0x00418b00
0044cb9d  83 c4 04                 ADD ESP,0x4
0044cba0  e9 2a 02 00 00           JMP 0x0044cdcf
0044cba5  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
0044cba8  8b 55 f4                 MOV EDX,dword ptr [EBP + -0xc]
0044cbab  33 c0                    XOR EAX,EAX
0044cbad  8a 45 b4                 MOV AL,byte ptr [EBP + -0x4c]
0044cbb0  50                       PUSH EAX
0044cbb1  8b 03                    MOV EAX,dword ptr [EBX]
0044cbb3  51                       PUSH ECX
0044cbb4  52                       PUSH EDX
0044cbb5  8d 4d c4                 LEA ECX,[EBP + -0x3c]
0044cbb8  e8 e3 5d fd ff           CALL 0x004229a0
0044cbbd  83 c4 0c                 ADD ESP,0xc
0044cbc0  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044cbc4  e9 06 02 00 00           JMP 0x0044cdcf
0044cbc9  8b 4d f4                 MOV ECX,dword ptr [EBP + -0xc]
0044cbcc  33 c0                    XOR EAX,EAX
0044cbce  8a 45 94                 MOV AL,byte ptr [EBP + -0x6c]
0044cbd1  8d 55 b4                 LEA EDX,[EBP + -0x4c]
0044cbd4  50                       PUSH EAX
0044cbd5  8b 45 c4                 MOV EAX,dword ptr [EBP + -0x3c]
0044cbd8  6a 00                    PUSH 0x0
0044cbda  51                       PUSH ECX
0044cbdb  8b 0b                    MOV ECX,dword ptr [EBX]
0044cbdd  e8 ae 00 fd ff           CALL 0x0041cc90
0044cbe2  83 c4 0c                 ADD ESP,0xc
0044cbe5  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044cbe9  e9 e1 01 00 00           JMP 0x0044cdcf
0044cbee  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
0044cbf1  8b 0b                    MOV ECX,dword ptr [EBX]
0044cbf3  33 d2                    XOR EDX,EDX
0044cbf5  8a 55 c4                 MOV DL,byte ptr [EBP + -0x3c]
0044cbf8  52                       PUSH EDX
0044cbf9  50                       PUSH EAX
0044cbfa  8b 45 f4                 MOV EAX,dword ptr [EBP + -0xc]
0044cbfd  6a 00                    PUSH 0x0
0044cbff  8d 55 e4                 LEA EDX,[EBP + -0x1c]
0044cc02  e8 89 00 fd ff           CALL 0x0041cc90
0044cc07  83 c4 0c                 ADD ESP,0xc
0044cc0a  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044cc0e  e9 bc 01 00 00           JMP 0x0044cdcf
0044cc13  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
0044cc16  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0044cc1a  8b 3a                    MOV EDI,dword ptr [EDX]
0044cc1c  51                       PUSH ECX
0044cc1d  8d 5d e4                 LEA EBX,[EBP + -0x1c]
0044cc20  e8 db 5d fd ff           CALL 0x00422a00
0044cc25  83 c4 04                 ADD ESP,0x4
0044cc28  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044cc2c  e9 9e 01 00 00           JMP 0x0044cdcf
0044cc31  8b 7d 04                 MOV EDI,dword ptr [EBP + 0x4]
0044cc34  8b 33                    MOV ESI,dword ptr [EBX]
0044cc36  e8 e5 ff fc ff           CALL 0x0041cc20
0044cc3b  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044cc3f  e9 8b 01 00 00           JMP 0x0044cdcf
0044cc44  6a 00                    PUSH 0x0
0044cc46  53                       PUSH EBX
0044cc47  33 d2                    XOR EDX,EDX
0044cc49  33 ff                    XOR EDI,EDI
0044cc4b  b8 38 00 00 00           MOV EAX,0x38
0044cc50  e8 4b d4 fc ff           CALL 0x0041a0a0
0044cc55  83 c4 08                 ADD ESP,0x8
0044cc58  85 c0                    TEST EAX,EAX
0044cc5a  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044cc5e  74 04                    JZ 0x0044cc64
0044cc60  c6 40 01 04              MOV byte ptr [EAX + 0x1],0x4
0044cc64  8b 45 d4                 MOV EAX,dword ptr [EBP + -0x2c]
0044cc67  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
0044cc6a  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0044cc6e  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0044cc71  03 c1                    ADD EAX,ECX
0044cc73  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0044cc77  e9 53 01 00 00           JMP 0x0044cdcf
0044cc7c  6a 00                    PUSH 0x0
0044cc7e  8d 55 f4                 LEA EDX,[EBP + -0xc]
0044cc81  53                       PUSH EBX
0044cc82  33 ff                    XOR EDI,EDI
0044cc84  b8 38 00 00 00           MOV EAX,0x38
0044cc89  e8 12 d4 fc ff           CALL 0x0041a0a0
0044cc8e  83 c4 08                 ADD ESP,0x8
0044cc91  85 c0                    TEST EAX,EAX
0044cc93  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0044cc97  74 06                    JZ 0x0044cc9f
0044cc99  8a 4d d4                 MOV CL,byte ptr [EBP + -0x2c]
0044cc9c  88 48 01                 MOV byte ptr [EAX + 0x1],CL
0044cc9f  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0044cca2  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
0044cca5  8b 55 b4                 MOV EDX,dword ptr [EBP + -0x4c]
0044cca8  03 c1                    ADD EAX,ECX
0044ccaa  89 54 24 28              MOV dword ptr [ESP + 0x28],EDX
0044ccae  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0044ccb2  e9 18 01 00 00           JMP 0x0044cdcf
0044ccb7  c7 44 24 24 01 00 00 00  MOV dword ptr [ESP + 0x24],0x1
0044ccbf  e9 0b 01 00 00           JMP 0x0044cdcf
0044ccc4  c7 44 24 24 03 00 00 00  MOV dword ptr [ESP + 0x24],0x3
0044cccc  e9 fe 00 00 00           JMP 0x0044cdcf
0044ccd1  8b 45 f4                 MOV EAX,dword ptr [EBP + -0xc]
0044ccd4  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
0044ccd7  50                       PUSH EAX
0044ccd8  51                       PUSH ECX
0044ccd9  53                       PUSH EBX
0044ccda  e8 21 56 ff ff           CALL 0x00442300
0044ccdf  83 c4 0c                 ADD ESP,0xc
0044cce2  e9 e8 00 00 00           JMP 0x0044cdcf
0044cce7  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
0044ccea  8b 55 f4                 MOV EDX,dword ptr [EBP + -0xc]
0044cced  8b 45 d4                 MOV EAX,dword ptr [EBP + -0x2c]
0044ccf0  53                       PUSH EBX
0044ccf1  e8 1a 5a ff ff           CALL 0x00442710
0044ccf6  83 c4 04                 ADD ESP,0x4
0044ccf9  e9 d1 00 00 00           JMP 0x0044cdcf
0044ccfe  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
0044cd01  8b cb                    MOV ECX,EBX
0044cd03  e8 48 21 fe ff           CALL 0x0042ee50
0044cd08  e9 c2 00 00 00           JMP 0x0044cdcf
0044cd0d  6a 00                    PUSH 0x0
0044cd0f  33 c0                    XOR EAX,EAX
0044cd11  8b cb                    MOV ECX,EBX
0044cd13  e8 08 60 ff ff           CALL 0x00442d20
0044cd18  83 c4 04                 ADD ESP,0x4
0044cd1b  e9 af 00 00 00           JMP 0x0044cdcf
0044cd20  8d 55 04                 LEA EDX,[EBP + 0x4]
0044cd23  52                       PUSH EDX
0044cd24  8d 45 f4                 LEA EAX,[EBP + -0xc]
0044cd27  8b cb                    MOV ECX,EBX
0044cd29  e8 f2 5f ff ff           CALL 0x00442d20
0044cd2e  83 c4 04                 ADD ESP,0x4
0044cd31  e9 99 00 00 00           JMP 0x0044cdcf
0044cd36  33 c0                    XOR EAX,EAX
0044cd38  33 c9                    XOR ECX,ECX
0044cd3a  8b d3                    MOV EDX,EBX
0044cd3c  e8 ef 8b ff ff           CALL 0x00445930
0044cd41  e9 89 00 00 00           JMP 0x0044cdcf
0044cd46  8d 45 04                 LEA EAX,[EBP + 0x4]
0044cd49  8d 4d f4                 LEA ECX,[EBP + -0xc]
0044cd4c  8b d3                    MOV EDX,EBX
0044cd4e  e8 dd 8b ff ff           CALL 0x00445930
0044cd53  eb 7a                    JMP 0x0044cdcf
0044cd55  8b 4d d4                 MOV ECX,dword ptr [EBP + -0x2c]
0044cd58  8d 45 04                 LEA EAX,[EBP + 0x4]
0044cd5b  50                       PUSH EAX
0044cd5c  51                       PUSH ECX
0044cd5d  53                       PUSH EBX
0044cd5e  e8 fd d3 ff ff           CALL 0x0044a160
0044cd63  83 c4 0c                 ADD ESP,0xc
0044cd66  eb 67                    JMP 0x0044cdcf
0044cd68  8d 55 04                 LEA EDX,[EBP + 0x4]
0044cd6b  52                       PUSH EDX
0044cd6c  53                       PUSH EBX
0044cd6d  e8 1e 87 fe ff           CALL 0x00435490
0044cd72  83 c4 08                 ADD ESP,0x8
0044cd75  eb 58                    JMP 0x0044cdcf
0044cd77  8b 03                    MOV EAX,dword ptr [EBX]
0044cd79  c6 80 ea 00 00 00 00     MOV byte ptr [EAX + 0xea],0x0
0044cd80  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
0044cd83  51                       PUSH ECX
0044cd84  53                       PUSH EBX
0044cd85  e8 d6 89 ff ff           CALL 0x00445760
0044cd8a  83 c4 08                 ADD ESP,0x8
0044cd8d  eb 40                    JMP 0x0044cdcf
0044cd8f  33 c0                    XOR EAX,EAX
0044cd91  8b cb                    MOV ECX,EBX
0044cd93  e8 e8 ff fc ff           CALL 0x0041cd80
0044cd98  eb 35                    JMP 0x0044cdcf
0044cd9a  8d 45 04                 LEA EAX,[EBP + 0x4]
0044cd9d  8b cb                    MOV ECX,EBX
0044cd9f  e8 dc ff fc ff           CALL 0x0041cd80
0044cda4  eb 29                    JMP 0x0044cdcf
0044cda6  8d 55 04                 LEA EDX,[EBP + 0x4]
0044cda9  52                       PUSH EDX
0044cdaa  8d 4d d4                 LEA ECX,[EBP + -0x2c]
0044cdad  51                       PUSH ECX
0044cdae  8d 45 e4                 LEA EAX,[EBP + -0x1c]
0044cdb1  53                       PUSH EBX
0044cdb2  e8 89 83 ff ff           CALL 0x00445140
0044cdb7  83 c4 0c                 ADD ESP,0xc
0044cdba  eb 13                    JMP 0x0044cdcf
0044cdbc  8b f3                    MOV ESI,EBX
0044cdbe  e8 fd 9f fc ff           CALL 0x00416dc0
0044cdc3  eb 0a                    JMP 0x0044cdcf
0044cdc5  8d 45 04                 LEA EAX,[EBP + 0x4]
0044cdc8  8b cb                    MOV ECX,EBX
0044cdca  e8 11 37 fc ff           CALL 0x004104e0
0044cdcf  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
0044cdd3  0f b6 3c 45 61 54 4b 00  MOVZX EDI,byte ptr [EAX*0x2 + 0x4b5461]
0044cddb  8b 74 24 34              MOV ESI,dword ptr [ESP + 0x34]
0044cddf  8b 16                    MOV EDX,dword ptr [ESI]
0044cde1  0f b6 1c 45 60 54 4b 00  MOVZX EBX,byte ptr [EAX*0x2 + 0x4b5460]
0044cde9  2b d7                    SUB EDX,EDI
0044cdeb  89 16                    MOV dword ptr [ESI],EDX
0044cded  8b d7                    MOV EDX,EDI
0044cdef  c1 e2 04                 SHL EDX,0x4
0044cdf2  2b ea                    SUB EBP,EDX
0044cdf4  0f b7 45 00              MOVZX EAX,word ptr [EBP]
0044cdf8  8a d3                    MOV DL,BL
0044cdfa  e8 71 3b fc ff           CALL 0x00410970
0044cdff  3d 76 02 00 00           CMP EAX,0x276
0044ce04  7d 48                    JGE 0x0044ce4e
0044ce06  85 ff                    TEST EDI,EDI
0044ce08  74 2c                    JZ 0x0044ce36
0044ce0a  8b 0e                    MOV ECX,dword ptr [ESI]
0044ce0c  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
0044ce10  41                       INC ECX
0044ce11  89 0e                    MOV dword ptr [ESI],ECX
0044ce13  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0044ce17  66 89 45 10              MOV word ptr [EBP + 0x10],AX
0044ce1b  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0044ce1f  88 5d 12                 MOV byte ptr [EBP + 0x12],BL
0044ce22  83 c5 14                 ADD EBP,0x14
0044ce25  89 45 00                 MOV dword ptr [EBP],EAX
0044ce28  5f                       POP EDI
0044ce29  89 4d 04                 MOV dword ptr [EBP + 0x4],ECX
0044ce2c  5e                       POP ESI
0044ce2d  89 55 08                 MOV dword ptr [EBP + 0x8],EDX
0044ce30  5d                       POP EBP
0044ce31  5b                       POP EBX
0044ce32  83 c4 20                 ADD ESP,0x20
0044ce35  c3                       RET
0044ce36  53                       PUSH EBX
0044ce37  50                       PUSH EAX
0044ce38  8d 54 24 2c              LEA EDX,[ESP + 0x2c]
0044ce3c  8b c6                    MOV EAX,ESI
0044ce3e  e8 ed 08 fd ff           CALL 0x0041d730
0044ce43  83 c4 08                 ADD ESP,0x8
0044ce46  5f                       POP EDI
0044ce47  5e                       POP ESI
0044ce48  5d                       POP EBP
0044ce49  5b                       POP EBX
0044ce4a  83 c4 20                 ADD ESP,0x20
0044ce4d  c3                       RET
0044ce4e  8b c6                    MOV EAX,ESI
0044ce50  e8 1b ab fc ff           CALL 0x00417970
0044ce55  5f                       POP EDI
0044ce56  5e                       POP ESI
0044ce57  5d                       POP EBP
0044ce58  5b                       POP EBX
0044ce59  83 c4 20                 ADD ESP,0x20
0044ce5c  c3                       RET
; COMDAT tail: 1036 bytes (jump table / EH funclet) from original .text
; immediately after the inventory range; verified byte-identical batch 14.
0044ce5d  8d 49 00 58 b6 44 00 69 b6 44 00 7a b6 44 00 8b 
0044ce6d  b6 44 00 99 b6 44 00 62 b9 44 00 ac b6 44 00 b9 
0044ce7d  b6 44 00 c5 b6 44 00 d1 b6 44 00 e5 b6 44 00 f9 
0044ce8d  b6 44 00 0d b7 44 00 2d b7 44 00 0f cb 44 00 b7 
0044ce9d  cc 44 00 49 b7 44 00 62 b7 44 00 85 b7 44 00 a5 
0044cead  b7 44 00 36 b7 44 00 c4 b7 44 00 d7 b7 44 00 dc 
0044cebd  b7 44 00 e1 b7 44 00 f9 b7 44 00 0c b8 44 00 1f 
0044cecd  b8 44 00 58 b8 44 00 7e b8 44 00 91 b8 44 00 ad 
0044cedd  b8 44 00 cf b8 44 00 de b8 44 00 fa b8 44 00 0d 
0044ceed  b9 44 00 1f b9 44 00 92 c9 44 00 37 b9 44 00 4b 
0044cefd  b9 44 00 6f b9 44 00 7c b9 44 00 89 b9 44 00 1c 
0044cf0d  cb 44 00 96 b9 44 00 a5 b9 44 00 b8 b9 44 00 d4 
0044cf1d  b9 44 00 f8 b9 44 00 07 ba 44 00 30 ba 44 00 3d 
0044cf2d  ba 44 00 47 ba 44 00 53 ba 44 00 60 ba 44 00 6d 
0044cf3d  ba 44 00 85 ba 44 00 ab ba 44 00 c3 ba 44 00 fd 
0044cf4d  ba 44 00 09 bb 44 00 48 bb 44 00 55 bb 44 00 e4 
0044cf5d  bd 44 00 8a bb 44 00 c7 bb 44 00 eb bb 44 00 ee 
0044cf6d  ca 44 00 36 bc 44 00 4b bc 44 00 5c bc 44 00 8d 
0044cf7d  bc 44 00 c4 bc 44 00 ee bc 44 00 5f bd 44 00 7b 
0044cf8d  bd 44 00 95 bd 44 00 b1 bd 44 00 cf bd 44 00 f0 
0044cf9d  bd 44 00 1d be 44 00 4d be 44 00 61 be 44 00 74 
0044cfad  be 44 00 87 be 44 00 a9 be 44 00 e3 be 44 00 e8 
0044cfbd  be 44 00 0d bf 44 00 2e bf 44 00 4f bf 44 00 6e 
0044cfcd  bf 44 00 7a bf 44 00 84 bf 44 00 9a bf 44 00 af 
0044cfdd  bf 44 00 c9 bf 44 00 e2 bf 44 00 fe bf 44 00 19 
0044cfed  c0 44 00 36 c0 44 00 50 c0 44 00 93 c0 44 00 fd 
0044cffd  c0 44 00 6f c1 44 00 a4 c1 44 00 d0 c1 44 00 ff 
0044d00d  c1 44 00 66 c2 44 00 8d c2 44 00 ba c2 44 00 db 
0044d01d  c2 44 00 f6 c2 44 00 11 c3 44 00 63 c3 44 00 df 
0044d02d  c3 44 00 00 c4 44 00 1e c4 44 00 4e c4 44 00 81 
0044d03d  c4 44 00 a2 c4 44 00 c3 c4 44 00 e4 c4 44 00 69 
0044d04d  c5 44 00 0e c6 44 00 7c c6 44 00 ca c6 44 00 7a 
0044d05d  c7 44 00 e8 c7 44 00 34 c8 44 00 39 c8 44 00 5a 
0044d06d  c8 44 00 9f c8 44 00 ac c8 44 00 20 c9 44 00 a1 
0044d07d  c9 44 00 b8 c9 44 00 c4 c9 44 00 de c9 44 00 fa 
0044d08d  c9 44 00 fe c9 44 00 1a ca 44 00 36 ca 44 00 63 
0044d09d  ca 44 00 bf ca 44 00 cc ca 44 00 d9 ca 44 00 e6 
0044d0ad  ca 44 00 fb ca 44 00 28 cb 44 00 49 cb 44 00 5b 
0044d0bd  cb 44 00 7d cb 44 00 91 cb 44 00 a5 cb 44 00 c9 
0044d0cd  cb 44 00 ee cb 44 00 13 cc 44 00 31 cc 44 00 44 
0044d0dd  cc 44 00 7c cc 44 00 c4 cc 44 00 d1 cc 44 00 e7 
0044d0ed  cc 44 00 fe cc 44 00 0d cd 44 00 20 cd 44 00 36 
0044d0fd  cd 44 00 46 cd 44 00 55 cd 44 00 68 cd 44 00 77 
0044d10d  cd 44 00 8f cd 44 00 9a cd 44 00 a6 cd 44 00 bc 
0044d11d  cd 44 00 c5 cd 44 00 cf cd 44 00 00 01 02 03 04 
0044d12d  b1 b1 b1 05 06 06 06 07 07 08 b1 b1 09 0a 0b b1 
0044d13d  0c 0d 0e 0f 0f 0e 10 11 b1 b1 12 13 14 14 14 14 
0044d14d  14 14 b1 15 14 16 17 14 18 b1 b1 b1 b1 b1 b1 19 
0044d15d  1a 19 1b 1c b1 1d 1e 1f 20 21 22 23 0e 0f 0e 24 
0044d16d  25 25 26 27 05 28 29 2a 0e 0e 2b 0e 0f 0e 2c 2d 
0044d17d  b1 b1 b1 b1 2e 2f 30 31 0e 2b 32 2b 33 34 2b 35 
0044d18d  36 37 0f 0e 38 39 3a 3b 3c 06 3d 06 3e 0f 0e 0e 
0044d19d  3f 0e 40 41 42 14 14 43 44 45 46 0e 47 48 49 25 
0044d1ad  14 4a 0f 4b 4c 4d 3b 0e 25 14 4e 3f 0e 0e 2b 4f 
0044d1bd  50 3b 0e 0f 0e 0e 2b 0e 3b 25 51 52 53 54 0e 3b 
0044d1cd  55 56 57 58 59 5a 5b 5c 5d 5e 0e 3f 5f 60 61 62 
0044d1dd  63 64 64 65 66 63 63 67 68 69 6a 6b 6c 6d 6e 6e 
0044d1ed  6e 6e 6e 6e 6e 6e 6f 70 6f 70 71 72 73 74 75 76 
0044d1fd  77 77 78 79 0e 0f 7a 0e 0f 7b 7c 7d 7e 7f 80 81 
0044d20d  82 3b 0e 3b 0e 2b 0e 5d 5e 83 84 0e 0e 3f 85 86 
0044d21d  25 14 87 88 88 89 8a 8b 8c 8d 14 14 14 14 14 14 
0044d22d  14 14 b1 b1 8e 8f 90 91 92 90 93 93 94 b1 b1 0e 
0044d23d  2b 95 96 14 97 b1 98 99 9a 9b 9c 9d 9e 9f a0 0f 
0044d24d  84 a1 a2 a3 a4 0e 2b b1 b1 a5 a6 a7 a8 a9 aa ab 
0044d25d  b1 b1 ac ad ae b1 b1 af b1 b0 b0 b0 
