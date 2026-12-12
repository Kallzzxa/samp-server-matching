; TypeMatch @ 0x004a95ae, 79 bytes
004a95ae  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
004a95b1  85 c0                    TEST EAX,EAX
004a95b3  74 44                    JZ 0x004a95f9
004a95b5  8d 50 08                 LEA EDX,[EAX + 0x8]
004a95b8  80 3a 00                 CMP byte ptr [EDX],0x0
004a95bb  74 3c                    JZ 0x004a95f9
004a95bd  8b 4f 04                 MOV ECX,dword ptr [EDI + 0x4]
004a95c0  3b c1                    CMP EAX,ECX
004a95c2  74 10                    JZ 0x004a95d4
004a95c4  83 c1 08                 ADD ECX,0x8
004a95c7  51                       PUSH ECX
004a95c8  52                       PUSH EDX
004a95c9  e8 22 1a 00 00           CALL 0x004aaff0
004a95ce  85 c0                    TEST EAX,EAX
004a95d0  59                       POP ECX
004a95d1  59                       POP ECX
004a95d2  75 22                    JNZ 0x004a95f6
004a95d4  f6 07 02                 TEST byte ptr [EDI],0x2
004a95d7  74 05                    JZ 0x004a95de
004a95d9  f6 06 08                 TEST byte ptr [ESI],0x8
004a95dc  74 18                    JZ 0x004a95f6
004a95de  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
004a95e2  8b 00                    MOV EAX,dword ptr [EAX]
004a95e4  a8 01                    TEST AL,0x1
004a95e6  74 05                    JZ 0x004a95ed
004a95e8  f6 06 01                 TEST byte ptr [ESI],0x1
004a95eb  74 09                    JZ 0x004a95f6
004a95ed  a8 02                    TEST AL,0x2
004a95ef  74 08                    JZ 0x004a95f9
004a95f1  f6 06 02                 TEST byte ptr [ESI],0x2
004a95f4  75 03                    JNZ 0x004a95f9
004a95f6  33 c0                    XOR EAX,EAX
004a95f8  c3                       RET
004a95f9  33 c0                    XOR EAX,EAX
004a95fb  40                       INC EAX
004a95fc  c3                       RET
