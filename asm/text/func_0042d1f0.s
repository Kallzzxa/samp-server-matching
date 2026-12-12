; FUN_0042d1f0 @ 0x0042d1f0, 176 bytes
0042d1f0  51                       PUSH ECX
0042d1f1  53                       PUSH EBX
0042d1f2  55                       PUSH EBP
0042d1f3  57                       PUSH EDI
0042d1f4  33 db                    XOR EBX,EBX
0042d1f6  8b f8                    MOV EDI,EAX
0042d1f8  89 5c 24 0c              MOV dword ptr [ESP + 0xc],EBX
0042d1fc  e8 8f ab fd ff           CALL 0x00407d90
0042d201  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
0042d204  33 ed                    XOR EBP,EBP
0042d206  3b c3                    CMP EAX,EBX
0042d208  7e 40                    JLE 0x0042d24a
0042d20a  56                       PUSH ESI
0042d20b  33 f6                    XOR ESI,ESI
0042d20d  8d 49 00                 LEA ECX,[ECX]
0042d210  8b 47 08                 MOV EAX,dword ptr [EDI + 0x8]
0042d213  8b 4c 30 04              MOV ECX,dword ptr [EAX + ESI*0x1 + 0x4]
0042d217  3b cb                    CMP ECX,EBX
0042d219  74 23                    JZ 0x0042d23e
0042d21b  8b c1                    MOV EAX,ECX
0042d21d  e8 2e fe fd ff           CALL 0x0040d050
0042d222  85 c0                    TEST EAX,EAX
0042d224  74 08                    JZ 0x0042d22e
0042d226  c7 44 24 10 01 00 00 00  MOV dword ptr [ESP + 0x10],0x1
0042d22e  51                       PUSH ECX
0042d22f  e8 dc da ff ff           CALL 0x0042ad10
0042d234  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
0042d237  83 c4 04                 ADD ESP,0x4
0042d23a  88 5c 31 08              MOV byte ptr [ECX + ESI*0x1 + 0x8],BL
0042d23e  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
0042d241  45                       INC EBP
0042d242  83 c6 10                 ADD ESI,0x10
0042d245  3b e8                    CMP EBP,EAX
0042d247  7c c7                    JL 0x0042d210
0042d249  5e                       POP ESI
0042d24a  e8 11 34 fe ff           CALL 0x00410660
0042d24f  e8 4c ab fd ff           CALL 0x00407da0
0042d254  8b 47 0c                 MOV EAX,dword ptr [EDI + 0xc]
0042d257  f6 c4 02                 TEST AH,0x2
0042d25a  74 12                    JZ 0x0042d26e
0042d25c  8b c7                    MOV EAX,EDI
0042d25e  e8 6d 0a fe ff           CALL 0x0040dcd0
0042d263  53                       PUSH EBX
0042d264  8b c7                    MOV EAX,EDI
0042d266  e8 e5 37 ff ff           CALL 0x00420a50
0042d26b  83 c4 04                 ADD ESP,0x4
0042d26e  8b 87 b0 00 00 00        MOV EAX,dword ptr [EDI + 0xb0]
0042d274  3b c3                    CMP EAX,EBX
0042d276  89 9f e0 01 00 00        MOV dword ptr [EDI + 0x1e0],EBX
0042d27c  89 9f e4 01 00 00        MOV dword ptr [EDI + 0x1e4],EBX
0042d282  74 17                    JZ 0x0042d29b
0042d284  39 5c 24 0c              CMP dword ptr [ESP + 0xc],EBX
0042d288  75 05                    JNZ 0x0042d28f
0042d28a  38 5f 1c                 CMP byte ptr [EDI + 0x1c],BL
0042d28d  75 0c                    JNZ 0x0042d29b
0042d28f  8b 97 ac 00 00 00        MOV EDX,dword ptr [EDI + 0xac]
0042d295  52                       PUSH EDX
0042d296  ff d0                    CALL EAX
0042d298  83 c4 04                 ADD ESP,0x4
0042d29b  5f                       POP EDI
0042d29c  5d                       POP EBP
0042d29d  5b                       POP EBX
0042d29e  59                       POP ECX
0042d29f  c3                       RET
