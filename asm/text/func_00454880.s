; FUN_00454880 @ 0x00454880, 406 bytes
00454880  81 ec 80 00 00 00        SUB ESP,0x80
00454886  53                       PUSH EBX
00454887  55                       PUSH EBP
00454888  56                       PUSH ESI
00454889  57                       PUSH EDI
0045488a  8b 84 24 94 00 00 00     MOV EAX,dword ptr [ESP + 0x94]
00454891  8b 08                    MOV ECX,dword ptr [EAX]
00454893  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
00454896  89 4c 24 30              MOV dword ptr [ESP + 0x30],ECX
0045489a  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0045489d  89 54 24 34              MOV dword ptr [ESP + 0x34],EDX
004548a1  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
004548a4  33 c0                    XOR EAX,EAX
004548a6  89 44 24 40              MOV dword ptr [ESP + 0x40],EAX
004548aa  89 44 24 44              MOV dword ptr [ESP + 0x44],EAX
004548ae  89 4c 24 38              MOV dword ptr [ESP + 0x38],ECX
004548b2  8b 8c 24 98 00 00 00     MOV ECX,dword ptr [ESP + 0x98]
004548b9  89 44 24 48              MOV dword ptr [ESP + 0x48],EAX
004548bd  89 54 24 3c              MOV dword ptr [ESP + 0x3c],EDX
004548c1  8b 11                    MOV EDX,dword ptr [ECX]
004548c3  89 44 24 4c              MOV dword ptr [ESP + 0x4c],EAX
004548c7  8b 41 04                 MOV EAX,dword ptr [ECX + 0x4]
004548ca  89 54 24 70              MOV dword ptr [ESP + 0x70],EDX
004548ce  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
004548d1  89 44 24 74              MOV dword ptr [ESP + 0x74],EAX
004548d5  8b 41 0c                 MOV EAX,dword ptr [ECX + 0xc]
004548d8  33 c9                    XOR ECX,ECX
004548da  89 54 24 78              MOV dword ptr [ESP + 0x78],EDX
004548de  8b 94 24 9c 00 00 00     MOV EDX,dword ptr [ESP + 0x9c]
004548e5  89 44 24 7c              MOV dword ptr [ESP + 0x7c],EAX
004548e9  8b 02                    MOV EAX,dword ptr [EDX]
004548eb  89 8c 24 80 00 00 00     MOV dword ptr [ESP + 0x80],ECX
004548f2  89 8c 24 84 00 00 00     MOV dword ptr [ESP + 0x84],ECX
004548f9  89 44 24 50              MOV dword ptr [ESP + 0x50],EAX
004548fd  89 8c 24 88 00 00 00     MOV dword ptr [ESP + 0x88],ECX
00454904  89 8c 24 8c 00 00 00     MOV dword ptr [ESP + 0x8c],ECX
0045490b  8b 4a 04                 MOV ECX,dword ptr [EDX + 0x4]
0045490e  8b 42 08                 MOV EAX,dword ptr [EDX + 0x8]
00454911  89 44 24 58              MOV dword ptr [ESP + 0x58],EAX
00454915  33 c0                    XOR EAX,EAX
00454917  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0045491b  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0045491f  89 4c 24 54              MOV dword ptr [ESP + 0x54],ECX
00454923  8b 4a 0c                 MOV ECX,dword ptr [EDX + 0xc]
00454926  33 d2                    XOR EDX,EDX
00454928  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0045492c  89 54 24 60              MOV dword ptr [ESP + 0x60],EDX
00454930  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
00454934  89 54 24 64              MOV dword ptr [ESP + 0x64],EDX
00454938  89 54 24 68              MOV dword ptr [ESP + 0x68],EDX
0045493c  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
00454940  89 4c 24 5c              MOV dword ptr [ESP + 0x5c],ECX
00454944  8d 4c 24 30              LEA ECX,[ESP + 0x30]
00454948  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0045494c  89 54 24 6c              MOV dword ptr [ESP + 0x6c],EDX
00454950  51                       PUSH ECX
00454951  8d 54 24 54              LEA EDX,[ESP + 0x54]
00454955  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
00454959  52                       PUSH EDX
0045495a  8b c1                    MOV EAX,ECX
0045495c  50                       PUSH EAX
0045495d  c7 44 24 1c 01 00 00 00  MOV dword ptr [ESP + 0x1c],0x1
00454965  e8 56 df ff ff           CALL 0x004528c0
0045496a  83 c4 0c                 ADD ESP,0xc
0045496d  33 f6                    XOR ESI,ESI
0045496f  33 ed                    XOR EBP,EBP
00454971  8b 5c ac 70              MOV EBX,dword ptr [ESP + EBP*0x4 + 0x70]
00454975  85 db                    TEST EBX,EBX
00454977  bf 20 00 00 00           MOV EDI,0x20
0045497c  74 63                    JZ 0x004549e1
0045497e  8b ff                    MOV EDI,EDI
00454980  f6 c3 01                 TEST BL,0x1
00454983  74 54                    JZ 0x004549d9
00454985  85 f6                    TEST ESI,ESI
00454987  74 29                    JZ 0x004549b2
00454989  8d a4 24 00 00 00 00     LEA ESP,[ESP]
00454990  8d 4c 24 30              LEA ECX,[ESP + 0x30]
00454994  51                       PUSH ECX
00454995  e8 86 cc ff ff           CALL 0x00451620
0045499a  8d 54 24 34              LEA EDX,[ESP + 0x34]
0045499e  52                       PUSH EDX
0045499f  8d 44 24 58              LEA EAX,[ESP + 0x58]
004549a3  50                       PUSH EAX
004549a4  8b ca                    MOV ECX,EDX
004549a6  51                       PUSH ECX
004549a7  e8 14 df ff ff           CALL 0x004528c0
004549ac  83 c4 10                 ADD ESP,0x10
004549af  4e                       DEC ESI
004549b0  75 de                    JNZ 0x00454990
004549b2  8d 54 24 10              LEA EDX,[ESP + 0x10]
004549b6  52                       PUSH EDX
004549b7  8d 44 24 34              LEA EAX,[ESP + 0x34]
004549bb  50                       PUSH EAX
004549bc  8b ca                    MOV ECX,EDX
004549be  51                       PUSH ECX
004549bf  e8 cc e9 ff ff           CALL 0x00453390
004549c4  8d 54 24 1c              LEA EDX,[ESP + 0x1c]
004549c8  52                       PUSH EDX
004549c9  8d 44 24 60              LEA EAX,[ESP + 0x60]
004549cd  50                       PUSH EAX
004549ce  8b ca                    MOV ECX,EDX
004549d0  51                       PUSH ECX
004549d1  e8 ea de ff ff           CALL 0x004528c0
004549d6  83 c4 18                 ADD ESP,0x18
004549d9  d1 eb                    SHR EBX,0x1
004549db  46                       INC ESI
004549dc  4f                       DEC EDI
004549dd  85 db                    TEST EBX,EBX
004549df  75 9f                    JNZ 0x00454980
004549e1  03 f7                    ADD ESI,EDI
004549e3  45                       INC EBP
004549e4  83 fd 04                 CMP EBP,0x4
004549e7  72 88                    JC 0x00454971
004549e9  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004549ed  8b 94 24 a0 00 00 00     MOV EDX,dword ptr [ESP + 0xa0]
004549f4  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
004549f8  89 02                    MOV dword ptr [EDX],EAX
004549fa  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
004549fe  5f                       POP EDI
004549ff  89 4a 04                 MOV dword ptr [EDX + 0x4],ECX
00454a02  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00454a06  5e                       POP ESI
00454a07  89 42 08                 MOV dword ptr [EDX + 0x8],EAX
00454a0a  5d                       POP EBP
00454a0b  89 4a 0c                 MOV dword ptr [EDX + 0xc],ECX
00454a0e  5b                       POP EBX
00454a0f  81 c4 80 00 00 00        ADD ESP,0x80
00454a15  c3                       RET
