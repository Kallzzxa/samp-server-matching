; FUN_0045c730 @ 0x0045c730, 73 bytes
0045c730  6a ff                    PUSH -0x1
0045c732  68 98 10 4b 00           PUSH 0x4b1098
0045c737  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0045c73d  50                       PUSH EAX
0045c73e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0045c745  51                       PUSH ECX
0045c746  56                       PUSH ESI
0045c747  8b f1                    MOV ESI,ECX
0045c749  89 74 24 04              MOV dword ptr [ESP + 0x4],ESI
0045c74d  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0045c755  e8 d6 f2 ff ff           CALL 0x0045ba30
0045c75a  8b ce                    MOV ECX,ESI
0045c75c  c7 44 24 10 ff ff ff ff  MOV dword ptr [ESP + 0x10],0xffffffff
0045c764  e8 a7 ff ff ff           CALL 0x0045c710
0045c769  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
0045c76d  5e                       POP ESI
0045c76e  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0045c775  83 c4 10                 ADD ESP,0x10
0045c778  c3                       RET
