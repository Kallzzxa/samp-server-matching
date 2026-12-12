; FUN_0045c840 @ 0x0045c840, 104 bytes
0045c840  6a ff                    PUSH -0x1
0045c842  68 bb 10 4b 00           PUSH 0x4b10bb
0045c847  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0045c84d  50                       PUSH EAX
0045c84e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0045c855  51                       PUSH ECX
0045c856  56                       PUSH ESI
0045c857  57                       PUSH EDI
0045c858  8b f9                    MOV EDI,ECX
0045c85a  89 7c 24 08              MOV dword ptr [ESP + 0x8],EDI
0045c85e  8b 47 08                 MOV EAX,dword ptr [EDI + 0x8]
0045c861  33 f6                    XOR ESI,ESI
0045c863  3b c6                    CMP EAX,ESI
0045c865  89 74 24 14              MOV dword ptr [ESP + 0x14],ESI
0045c869  76 1c                    JBE 0x0045c887
0045c86b  eb 03                    JMP 0x0045c870
0045c86d  8d 49 00                 ; alignment pad
0045c870  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
0045c873  8b 04 b0                 MOV EAX,dword ptr [EAX + ESI*0x4]
0045c876  50                       PUSH EAX
0045c877  e8 ec 4a 04 00           CALL 0x004a1368
0045c87c  8b 47 08                 MOV EAX,dword ptr [EDI + 0x8]
0045c87f  83 c4 04                 ADD ESP,0x4
0045c882  46                       INC ESI
0045c883  3b f0                    CMP ESI,EAX
0045c885  72 e9                    JC 0x0045c870
0045c887  8d 4f 04                 LEA ECX,[EDI + 0x4]
0045c88a  c7 44 24 14 ff ff ff ff  MOV dword ptr [ESP + 0x14],0xffffffff
0045c892  e8 09 f1 ff ff           CALL 0x0045b9a0
0045c897  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0045c89b  5f                       POP EDI
0045c89c  5e                       POP ESI
0045c89d  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0045c8a4  83 c4 10                 ADD ESP,0x10
0045c8a7  c3                       RET
