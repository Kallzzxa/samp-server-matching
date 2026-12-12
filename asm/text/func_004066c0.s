; FUN_004066c0 @ 0x004066c0, 386 bytes
004066c0  83 ec 08                 SUB ESP,0x8
004066c3  55                       PUSH EBP
004066c4  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
004066c8  56                       PUSH ESI
004066c9  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
004066cd  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
004066d0  57                       PUSH EDI
004066d1  8d 44 24 0c              LEA EAX,[ESP + 0xc]
004066d5  50                       PUSH EAX
004066d6  51                       PUSH ECX
004066d7  55                       PUSH EBP
004066d8  e8 23 ca ff ff           CALL 0x00403100
004066dd  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
004066e0  8d 54 24 1c              LEA EDX,[ESP + 0x1c]
004066e4  52                       PUSH EDX
004066e5  50                       PUSH EAX
004066e6  55                       PUSH EBP
004066e7  e8 14 ca ff ff           CALL 0x00403100
004066ec  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
004066f0  8d 4c 24 34              LEA ECX,[ESP + 0x34]
004066f4  51                       PUSH ECX
004066f5  52                       PUSH EDX
004066f6  e8 d5 ca ff ff           CALL 0x004031d0
004066fb  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
004066fe  8b 54 24 3c              MOV EDX,dword ptr [ESP + 0x3c]
00406702  83 c4 20                 ADD ESP,0x20
00406705  85 c0                    TEST EAX,EAX
00406707  7d 09                    JGE 0x00406712
00406709  c7 46 0c 00 00 00 00     MOV dword ptr [ESI + 0xc],0x0
00406710  eb 07                    JMP 0x00406719
00406712  3b c2                    CMP EAX,EDX
00406714  7e 03                    JLE 0x00406719
00406716  89 56 0c                 MOV dword ptr [ESI + 0xc],EDX
00406719  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
0040671c  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
0040671f  3b c1                    CMP EAX,ECX
00406721  7d 05                    JGE 0x00406728
00406723  89 4e 10                 MOV dword ptr [ESI + 0x10],ECX
00406726  eb 10                    JMP 0x00406738
00406728  3b c2                    CMP EAX,EDX
0040672a  7e 05                    JLE 0x00406731
0040672c  89 56 10                 MOV dword ptr [ESI + 0x10],EDX
0040672f  eb 07                    JMP 0x00406738
00406731  3b c8                    CMP ECX,EAX
00406733  7e 03                    JLE 0x00406738
00406735  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
00406738  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
0040673b  8b 7e 0c                 MOV EDI,dword ptr [ESI + 0xc]
0040673e  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
00406742  2b c7                    SUB EAX,EDI
00406744  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00406748  81 39 ff ff ff 00        CMP dword ptr [ECX],0xffffff
0040674e  8b 4e 14                 MOV ECX,dword ptr [ESI + 0x14]
00406751  76 20                    JBE 0x00406773
00406753  c1 e1 02                 SHL ECX,0x2
00406756  8d 51 ff                 LEA EDX,[ECX + -0x1]
00406759  3b c2                    CMP EAX,EDX
0040675b  76 07                    JBE 0x00406764
0040675d  8d 41 ff                 LEA EAX,[ECX + -0x1]
00406760  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00406764  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
00406767  83 c0 04                 ADD EAX,0x4
0040676a  c1 e8 02                 SHR EAX,0x2
0040676d  8d 4c 81 ff              LEA ECX,[ECX + EAX*0x4 + -0x1]
00406771  eb 12                    JMP 0x00406785
00406773  49                       DEC ECX
00406774  3b c1                    CMP EAX,ECX
00406776  7e 06                    JLE 0x0040677e
00406778  8b c1                    MOV EAX,ECX
0040677a  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0040677e  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
00406781  8d 4c 82 03              LEA ECX,[EDX + EAX*0x4 + 0x3]
00406785  8b fd                    MOV EDI,EBP
00406787  e8 34 fa ff ff           CALL 0x004061c0
0040678c  85 c0                    TEST EAX,EAX
0040678e  74 12                    JZ 0x004067a2
00406790  6a 0a                    PUSH 0xa
00406792  55                       PUSH EBP
00406793  e8 58 c9 ff ff           CALL 0x004030f0
00406798  83 c4 08                 ADD ESP,0x8
0040679b  5f                       POP EDI
0040679c  5e                       POP ESI
0040679d  5d                       POP EBP
0040679e  83 c4 08                 ADD ESP,0x8
004067a1  c3                       RET
004067a2  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
004067a6  81 3a ff ff ff 00        CMP dword ptr [EDX],0xffffff
004067ac  76 61                    JBE 0x0040680f
004067ae  53                       PUSH EBX
004067af  8b 5e 0c                 MOV EBX,dword ptr [ESI + 0xc]
004067b2  33 ff                    XOR EDI,EDI
004067b4  f6 c3 03                 TEST BL,0x3
004067b7  74 3a                    JZ 0x004067f3
004067b9  8d a4 24 00 00 00 00     LEA ESP,[ESP]
004067c0  83 7c 24 20 01           CMP dword ptr [ESP + 0x20],0x1
004067c5  7e 2c                    JLE 0x004067f3
004067c7  8b c3                    MOV EAX,EBX
004067c9  e8 a2 f9 ff ff           CALL 0x00406170
004067ce  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
004067d2  8b f0                    MOV ESI,EAX
004067d4  8b c7                    MOV EAX,EDI
004067d6  e8 95 f9 ff ff           CALL 0x00406170
004067db  8a 0e                    MOV CL,byte ptr [ESI]
004067dd  88 08                    MOV byte ptr [EAX],CL
004067df  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
004067e3  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
004067e7  43                       INC EBX
004067e8  47                       INC EDI
004067e9  49                       DEC ECX
004067ea  f6 c3 03                 TEST BL,0x3
004067ed  89 4c 24 20              MOV dword ptr [ESP + 0x20],ECX
004067f1  75 cd                    JNZ 0x004067c0
004067f3  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
004067f7  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
004067fb  50                       PUSH EAX
004067fc  c1 eb 02                 SHR EBX,0x2
004067ff  8d 04 9a                 LEA EAX,[EDX + EBX*0x4]
00406802  8b d7                    MOV EDX,EDI
00406804  e8 57 f7 ff ff           CALL 0x00405f60
00406809  83 c4 04                 ADD ESP,0x4
0040680c  5b                       POP EBX
0040680d  eb 13                    JMP 0x00406822
0040680f  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
00406812  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
00406816  8d 04 8a                 LEA EAX,[EDX + ECX*0x4]
00406819  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0040681d  e8 de f8 ff ff           CALL 0x00406100
00406822  85 c0                    TEST EAX,EAX
00406824  74 11                    JZ 0x00406837
00406826  50                       PUSH EAX
00406827  55                       PUSH EBP
00406828  e8 c3 c8 ff ff           CALL 0x004030f0
0040682d  83 c4 08                 ADD ESP,0x8
00406830  5f                       POP EDI
00406831  5e                       POP ESI
00406832  5d                       POP EBP
00406833  83 c4 08                 ADD ESP,0x8
00406836  c3                       RET
00406837  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0040683b  5f                       POP EDI
0040683c  5e                       POP ESI
0040683d  5d                       POP EBP
0040683e  83 c4 08                 ADD ESP,0x8
00406841  c3                       RET
