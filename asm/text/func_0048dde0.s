; FUN_0048dde0 @ 0x0048dde0, 407 bytes
0048dde0  81 ec 14 02 00 00        SUB ESP,0x214
0048dde6  53                       PUSH EBX
0048dde7  55                       PUSH EBP
0048dde8  8b ac 24 20 02 00 00     MOV EBP,dword ptr [ESP + 0x220]
0048ddef  56                       PUSH ESI
0048ddf0  57                       PUSH EDI
0048ddf1  bf 04 00 00 00           MOV EDI,0x4
0048ddf6  8d b5 34 0d 03 00        LEA ESI,[EBP + 0x30d34]
0048ddfc  8d 64 24 00              LEA ESP,[ESP]
0048de00  0f b6 9c 2f 34 05 03 00  MOVZX EBX,byte ptr [EDI + EBP*0x1 + 0x30534]
0048de08  8b cb                    MOV ECX,EBX
0048de0a  8b d3                    MOV EDX,EBX
0048de0c  83 e2 01                 AND EDX,0x1
0048de0f  d1 e9                    SHR ECX,0x1
0048de11  83 ca 02                 OR EDX,0x2
0048de14  49                       DEC ECX
0048de15  d3 e2                    SHL EDX,CL
0048de17  8b c7                    MOV EAX,EDI
0048de19  56                       PUSH ESI
0048de1a  2b c2                    SUB EAX,EDX
0048de1c  2b d3                    SUB EDX,EBX
0048de1e  8d 94 55 66 29 03 00     LEA EDX,[EBP + EDX*0x2 + 0x32966]
0048de25  52                       PUSH EDX
0048de26  e8 b5 e3 ff ff           CALL 0x0048c1e0
0048de2b  83 c4 08                 ADD ESP,0x8
0048de2e  89 44 bc 24              MOV dword ptr [ESP + EDI*0x4 + 0x24],EAX
0048de32  47                       INC EDI
0048de33  81 ff 80 00 00 00        CMP EDI,0x80
0048de39  72 c5                    JC 0x0048de00
0048de3b  8d 54 24 24              LEA EDX,[ESP + 0x24]
0048de3f  2b d5                    SUB EDX,EBP
0048de41  8d bd 68 27 03 00        LEA EDI,[EBP + 0x32768]
0048de47  8d b5 d0 1b 03 00        LEA ESI,[EBP + 0x31bd0]
0048de4d  81 ea c8 1b 03 00        SUB EDX,0x31bc8
0048de53  8d 9d c8 17 03 00        LEA EBX,[EBP + 0x317c8]
0048de59  89 7c 24 20              MOV dword ptr [ESP + 0x20],EDI
0048de5d  89 74 24 18              MOV dword ptr [ESP + 0x18],ESI
0048de61  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
0048de65  c7 44 24 1c 04 00 00 00  MOV dword ptr [ESP + 0x1c],0x4
0048de6d  8d 49 00                 LEA ECX,[ECX]
0048de70  8b 85 88 00 00 00        MOV EAX,dword ptr [EBP + 0x88]
0048de76  85 c0                    TEST EAX,EAX
0048de78  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0048de80  76 40                    JBE 0x0048dec2
0048de82  eb 0c                    JMP 0x0048de90
0048de84  8d a4 24 00 00 00 00 eb 03 8d 49 00 ; alignment pad
0048de90  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0048de94  8d b5 34 0d 03 00        LEA ESI,[EBP + 0x30d34]
0048de9a  b9 06 00 00 00           MOV ECX,0x6
0048de9f  e8 fc e2 ff ff           CALL 0x0048c1a0
0048dea4  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0048dea8  89 04 8b                 MOV dword ptr [EBX + ECX*0x4],EAX
0048deab  8b 85 88 00 00 00        MOV EAX,dword ptr [EBP + 0x88]
0048deb1  41                       INC ECX
0048deb2  3b c8                    CMP ECX,EAX
0048deb4  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
0048deb8  72 d6                    JC 0x0048de90
0048deba  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0048debe  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
0048dec2  8b 8d 88 00 00 00        MOV ECX,dword ptr [EBP + 0x88]
0048dec8  b8 0e 00 00 00           MOV EAX,0xe
0048decd  3b c8                    CMP ECX,EAX
0048decf  76 1d                    JBE 0x0048deee
0048ded1  8b 3c 83                 MOV EDI,dword ptr [EBX + EAX*0x4]
0048ded4  8b c8                    MOV ECX,EAX
0048ded6  d1 e9                    SHR ECX,0x1
0048ded8  83 e9 05                 SUB ECX,0x5
0048dedb  c1 e1 04                 SHL ECX,0x4
0048dede  03 f9                    ADD EDI,ECX
0048dee0  89 3c 83                 MOV dword ptr [EBX + EAX*0x4],EDI
0048dee3  8b 8d 88 00 00 00        MOV ECX,dword ptr [EBP + 0x88]
0048dee9  40                       INC EAX
0048deea  3b c1                    CMP EAX,ECX
0048deec  72 e3                    JC 0x0048ded1
0048deee  8b 03                    MOV EAX,dword ptr [EBX]
0048def0  89 46 f8                 MOV dword ptr [ESI + -0x8],EAX
0048def3  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
0048def6  89 4e fc                 MOV dword ptr [ESI + -0x4],ECX
0048def9  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
0048defc  89 06                    MOV dword ptr [ESI],EAX
0048defe  8b 4b 0c                 MOV ECX,dword ptr [EBX + 0xc]
0048df01  89 4e 04                 MOV dword ptr [ESI + 0x4],ECX
0048df04  b8 04 00 00 00           MOV EAX,0x4
0048df09  8d 4e 08                 LEA ECX,[ESI + 0x8]
0048df0c  8d 64 24 00              LEA ESP,[ESP]
0048df10  0f b6 bc 28 34 05 03 00  MOVZX EDI,byte ptr [EAX + EBP*0x1 + 0x30534]
0048df18  8b 3c bb                 MOV EDI,dword ptr [EBX + EDI*0x4]
0048df1b  03 3c 0a                 ADD EDI,dword ptr [EDX + ECX*0x1]
0048df1e  40                       INC EAX
0048df1f  89 39                    MOV dword ptr [ECX],EDI
0048df21  83 c1 04                 ADD ECX,0x4
0048df24  3d 80 00 00 00           CMP EAX,0x80
0048df29  72 e5                    JC 0x0048df10
0048df2b  8b 7c 24 20              MOV EDI,dword ptr [ESP + 0x20]
0048df2f  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0048df33  81 c7 80 00 00 00        ADD EDI,0x80
0048df39  81 ea 00 02 00 00        SUB EDX,0x200
0048df3f  81 c6 00 02 00 00        ADD ESI,0x200
0048df45  81 c3 00 01 00 00        ADD EBX,0x100
0048df4b  48                       DEC EAX
0048df4c  89 7c 24 20              MOV dword ptr [ESP + 0x20],EDI
0048df50  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
0048df54  89 74 24 18              MOV dword ptr [ESP + 0x18],ESI
0048df58  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0048df5c  0f 85 0e ff ff ff        JNZ 0x0048de70
0048df62  5f                       POP EDI
0048df63  5e                       POP ESI
0048df64  c7 85 80 00 00 00 00 00 00 00 MOV dword ptr [EBP + 0x80],0x0
0048df6e  5d                       POP EBP
0048df6f  5b                       POP EBX
0048df70  81 c4 14 02 00 00        ADD ESP,0x214
0048df76  c3                       RET
