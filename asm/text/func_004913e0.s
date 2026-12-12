; FUN_004913e0 @ 0x004913e0, 429 bytes
004913e0  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
004913e6  6a ff                    PUSH -0x1
004913e8  68 98 19 4b 00           PUSH 0x4b1998
004913ed  50                       PUSH EAX
004913ee  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
004913f5  83 ec 44                 SUB ESP,0x44
004913f8  56                       PUSH ESI
004913f9  57                       PUSH EDI
004913fa  8b f9                    MOV EDI,ECX
004913fc  81 7f 08 fe ff ff 07     CMP dword ptr [EDI + 0x8],0x7fffffe
00491403  72 4c                    JC 0x00491451
00491405  6a 13                    PUSH 0x13
00491407  33 f6                    XOR ESI,ESI
00491409  68 f0 ed 4b 00           PUSH 0x4bedf0
0049140e  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00491412  c7 44 24 28 0f 00 00 00  MOV dword ptr [ESP + 0x28],0xf
0049141a  89 74 24 24              MOV dword ptr [ESP + 0x24],ESI
0049141e  c6 44 24 14 00           MOV byte ptr [ESP + 0x14],0x0
00491423  e8 08 8a fd ff           CALL 0x00469e30
00491428  8d 44 24 08              LEA EAX,[ESP + 0x8]
0049142c  50                       PUSH EAX
0049142d  8d 4c 24 28              LEA ECX,[ESP + 0x28]
00491431  89 74 24 58              MOV dword ptr [ESP + 0x58],ESI
00491435  e8 c6 8b fd ff           CALL 0x0046a000
0049143a  68 94 6a 4c 00           PUSH 0x4c6a94
0049143f  8d 4c 24 28              LEA ECX,[ESP + 0x28]
00491443  51                       PUSH ECX
00491444  c7 44 24 2c 58 53 4c 00  MOV dword ptr [ESP + 0x2c],0x4c5358
0049144c  e8 af 0e 01 00           CALL 0x004a2300
00491451  8b 54 24 68              MOV EDX,dword ptr [ESP + 0x68]
00491455  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
00491458  8b 74 24 64              MOV ESI,dword ptr [ESP + 0x64]
0049145c  53                       PUSH EBX
0049145d  6a 00                    PUSH 0x0
0049145f  52                       PUSH EDX
00491460  50                       PUSH EAX
00491461  56                       PUSH ESI
00491462  50                       PUSH EAX
00491463  8b cf                    MOV ECX,EDI
00491465  e8 56 fc ff ff           CALL 0x004910c0
0049146a  8b 5f 08                 MOV EBX,dword ptr [EDI + 0x8]
0049146d  8b c8                    MOV ECX,EAX
0049146f  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
00491472  43                       INC EBX
00491473  3b f0                    CMP ESI,EAX
00491475  89 4c 24 6c              MOV dword ptr [ESP + 0x6c],ECX
00491479  89 5f 08                 MOV dword ptr [EDI + 0x8],EBX
0049147c  75 10                    JNZ 0x0049148e
0049147e  89 48 04                 MOV dword ptr [EAX + 0x4],ECX
00491481  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
00491484  89 08                    MOV dword ptr [EAX],ECX
00491486  8b 57 04                 MOV EDX,dword ptr [EDI + 0x4]
00491489  89 4a 08                 MOV dword ptr [EDX + 0x8],ECX
0049148c  eb 23                    JMP 0x004914b1
0049148e  8a 44 24 64              MOV AL,byte ptr [ESP + 0x64]
00491492  84 c0                    TEST AL,AL
00491494  74 0d                    JZ 0x004914a3
00491496  89 0e                    MOV dword ptr [ESI],ECX
00491498  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
0049149b  3b 30                    CMP ESI,dword ptr [EAX]
0049149d  75 12                    JNZ 0x004914b1
0049149f  89 08                    MOV dword ptr [EAX],ECX
004914a1  eb 0e                    JMP 0x004914b1
004914a3  89 4e 08                 MOV dword ptr [ESI + 0x8],ECX
004914a6  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
004914a9  3b 70 08                 CMP ESI,dword ptr [EAX + 0x8]
004914ac  75 03                    JNZ 0x004914b1
004914ae  89 48 08                 MOV dword ptr [EAX + 0x8],ECX
004914b1  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
004914b4  80 7a 2c 00              CMP byte ptr [EDX + 0x2c],0x0
004914b8  8d 41 04                 LEA EAX,[ECX + 0x4]
004914bb  8b f1                    MOV ESI,ECX
004914bd  b3 01                    MOV BL,0x1
004914bf  0f 85 a5 00 00 00        JNZ 0x0049156a
004914c5  55                       PUSH EBP
004914c6  8b 08                    MOV ECX,dword ptr [EAX]
004914c8  8b 69 04                 MOV EBP,dword ptr [ECX + 0x4]
004914cb  8b 55 00                 MOV EDX,dword ptr [EBP]
004914ce  3b ca                    CMP ECX,EDX
004914d0  75 50                    JNZ 0x00491522
004914d2  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
004914d5  80 7a 2c 00              CMP byte ptr [EDX + 0x2c],0x0
004914d9  75 18                    JNZ 0x004914f3
004914db  8b 08                    MOV ECX,dword ptr [EAX]
004914dd  88 59 2c                 MOV byte ptr [ECX + 0x2c],BL
004914e0  88 5a 2c                 MOV byte ptr [EDX + 0x2c],BL
004914e3  8b 10                    MOV EDX,dword ptr [EAX]
004914e5  8b 4a 04                 MOV ECX,dword ptr [EDX + 0x4]
004914e8  c6 41 2c 00              MOV byte ptr [ECX + 0x2c],0x0
004914ec  8b 10                    MOV EDX,dword ptr [EAX]
004914ee  8b 72 04                 MOV ESI,dword ptr [EDX + 0x4]
004914f1  eb 61                    JMP 0x00491554
004914f3  3b 71 08                 CMP ESI,dword ptr [ECX + 0x8]
004914f6  75 0a                    JNZ 0x00491502
004914f8  8b f1                    MOV ESI,ECX
004914fa  56                       PUSH ESI
004914fb  8b cf                    MOV ECX,EDI
004914fd  e8 1e ef ff ff           CALL 0x00490420
00491502  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00491505  88 58 2c                 MOV byte ptr [EAX + 0x2c],BL
00491508  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0049150b  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
0049150e  c6 42 2c 00              MOV byte ptr [EDX + 0x2c],0x0
00491512  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00491515  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
00491518  51                       PUSH ECX
00491519  8b cf                    MOV ECX,EDI
0049151b  e8 60 ef ff ff           CALL 0x00490480
00491520  eb 32                    JMP 0x00491554
00491522  80 7a 2c 00              CMP byte ptr [EDX + 0x2c],0x0
00491526  74 b3                    JZ 0x004914db
00491528  3b 31                    CMP ESI,dword ptr [ECX]
0049152a  75 0a                    JNZ 0x00491536
0049152c  8b f1                    MOV ESI,ECX
0049152e  56                       PUSH ESI
0049152f  8b cf                    MOV ECX,EDI
00491531  e8 4a ef ff ff           CALL 0x00490480
00491536  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00491539  88 58 2c                 MOV byte ptr [EAX + 0x2c],BL
0049153c  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0049153f  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
00491542  c6 42 2c 00              MOV byte ptr [EDX + 0x2c],0x0
00491546  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00491549  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
0049154c  51                       PUSH ECX
0049154d  8b cf                    MOV ECX,EDI
0049154f  e8 cc ee ff ff           CALL 0x00490420
00491554  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
00491557  8a 4a 2c                 MOV CL,byte ptr [EDX + 0x2c]
0049155a  84 c9                    TEST CL,CL
0049155c  8d 46 04                 LEA EAX,[ESI + 0x4]
0049155f  0f 84 61 ff ff ff        JZ 0x004914c6
00491565  8b 4c 24 70              MOV ECX,dword ptr [ESP + 0x70]
00491569  5d                       POP EBP
0049156a  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
0049156d  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
00491570  8b 44 24 60              MOV EAX,dword ptr [ESP + 0x60]
00491574  88 5a 2c                 MOV byte ptr [EDX + 0x2c],BL
00491577  5b                       POP EBX
00491578  89 08                    MOV dword ptr [EAX],ECX
0049157a  8b 4c 24 4c              MOV ECX,dword ptr [ESP + 0x4c]
0049157e  5f                       POP EDI
0049157f  5e                       POP ESI
00491580  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00491587  83 c4 50                 ADD ESP,0x50
0049158a  c2 10 00                 RET 0x10
