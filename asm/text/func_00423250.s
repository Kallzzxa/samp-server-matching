; FUN_00423250 @ 0x00423250, 225 bytes
00423250  51                       PUSH ECX
00423251  53                       PUSH EBX
00423252  55                       PUSH EBP
00423253  56                       PUSH ESI
00423254  57                       PUSH EDI
00423255  8b f8                    MOV EDI,EAX
00423257  8b 77 10                 MOV ESI,dword ptr [EDI + 0x10]
0042325a  8b 46 38                 MOV EAX,dword ptr [ESI + 0x38]
0042325d  83 38 00                 CMP dword ptr [EAX],0x0
00423260  8b 5f 0c                 MOV EBX,dword ptr [EDI + 0xc]
00423263  8b ae 84 00 00 00        MOV EBP,dword ptr [ESI + 0x84]
00423269  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
00423271  75 1c                    JNZ 0x0042328f
00423273  8b 3f                    MOV EDI,dword ptr [EDI]
00423275  8b cd                    MOV ECX,EBP
00423277  8b d1                    MOV EDX,ECX
00423279  c1 e9 02                 SHR ECX,0x2
0042327c  33 c0                    XOR EAX,EAX
0042327e  f3 ab                    STOSD.REP ES:EDI
00423280  8b ca                    MOV ECX,EDX
00423282  83 e1 03                 AND ECX,0x3
00423285  f3 aa                    STOSB.REP ES:EDI
00423287  5f                       POP EDI
00423288  5e                       POP ESI
00423289  5d                       POP EBP
0042328a  33 c0                    XOR EAX,EAX
0042328c  5b                       POP EBX
0042328d  59                       POP ECX
0042328e  c3                       RET
0042328f  8b ce                    MOV ECX,ESI
00423291  e8 0a 82 fe ff           CALL 0x0040b4a0
00423296  85 c0                    TEST EAX,EAX
00423298  74 24                    JZ 0x004232be
0042329a  8b 07                    MOV EAX,dword ptr [EDI]
0042329c  8b 96 ac 00 00 00        MOV EDX,dword ptr [ESI + 0xac]
004232a2  50                       PUSH EAX
004232a3  55                       PUSH EBP
004232a4  8d 4c 24 18              LEA ECX,[ESP + 0x18]
004232a8  51                       PUSH ECX
004232a9  52                       PUSH EDX
004232aa  e8 21 b9 ff ff           CALL 0x0041ebd0
004232af  83 c4 10                 ADD ESP,0x10
004232b2  85 c0                    TEST EAX,EAX
004232b4  75 36                    JNZ 0x004232ec
004232b6  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
004232ba  85 c9                    TEST ECX,ECX
004232bc  75 2e                    JNZ 0x004232ec
004232be  8b 86 84 00 00 00        MOV EAX,dword ptr [ESI + 0x84]
004232c4  99                       CDQ
004232c5  52                       PUSH EDX
004232c6  50                       PUSH EAX
004232c7  8d 4b ff                 LEA ECX,[EBX + -0x1]
004232ca  6a 00                    PUSH 0x0
004232cc  51                       PUSH ECX
004232cd  e8 ae db 07 00           CALL 0x004a0e80
004232d2  52                       PUSH EDX
004232d3  8b 17                    MOV EDX,dword ptr [EDI]
004232d5  50                       PUSH EAX
004232d6  8b 46 38                 MOV EAX,dword ptr [ESI + 0x38]
004232d9  55                       PUSH EBP
004232da  52                       PUSH EDX
004232db  e8 f0 47 fe ff           CALL 0x00407ad0
004232e0  83 c4 10                 ADD ESP,0x10
004232e3  3d 0a 02 00 00           CMP EAX,0x20a
004232e8  75 02                    JNZ 0x004232ec
004232ea  33 c0                    XOR EAX,EAX
004232ec  83 fb 01                 CMP EBX,0x1
004232ef  75 3a                    JNZ 0x0042332b
004232f1  85 c0                    TEST EAX,EAX
004232f3  74 17                    JZ 0x0042330c
004232f5  83 c9 ff                 OR ECX,0xffffffff
004232f8  83 c6 68                 ADD ESI,0x68
004232fb  89 0e                    MOV dword ptr [ESI],ECX
004232fd  89 4e 04                 MOV dword ptr [ESI + 0x4],ECX
00423300  89 4e 08                 MOV dword ptr [ESI + 0x8],ECX
00423303  5f                       POP EDI
00423304  89 4e 0c                 MOV dword ptr [ESI + 0xc],ECX
00423307  5e                       POP ESI
00423308  5d                       POP EBP
00423309  5b                       POP EBX
0042330a  59                       POP ECX
0042330b  c3                       RET
0042330c  8b 3f                    MOV EDI,dword ptr [EDI]
0042330e  8b 57 18                 MOV EDX,dword ptr [EDI + 0x18]
00423311  83 c7 18                 ADD EDI,0x18
00423314  83 c6 68                 ADD ESI,0x68
00423317  89 16                    MOV dword ptr [ESI],EDX
00423319  8b 4f 04                 MOV ECX,dword ptr [EDI + 0x4]
0042331c  89 4e 04                 MOV dword ptr [ESI + 0x4],ECX
0042331f  8b 57 08                 MOV EDX,dword ptr [EDI + 0x8]
00423322  89 56 08                 MOV dword ptr [ESI + 0x8],EDX
00423325  8b 4f 0c                 MOV ECX,dword ptr [EDI + 0xc]
00423328  89 4e 0c                 MOV dword ptr [ESI + 0xc],ECX
0042332b  5f                       POP EDI
0042332c  5e                       POP ESI
0042332d  5d                       POP EBP
0042332e  5b                       POP EBX
0042332f  59                       POP ECX
00423330  c3                       RET
