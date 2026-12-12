; FUN_0045c990 @ 0x0045c990, 226 bytes
0045c990  6a ff                    PUSH -0x1
0045c992  68 db 10 4b 00           PUSH 0x4b10db
0045c997  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0045c99d  50                       PUSH EAX
0045c99e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0045c9a5  51                       PUSH ECX
0045c9a6  53                       PUSH EBX
0045c9a7  8b d9                    MOV EBX,ECX
0045c9a9  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
0045c9ac  39 43 04                 CMP dword ptr [EBX + 0x4],EAX
0045c9af  0f 85 98 00 00 00        JNZ 0x0045ca4d
0045c9b5  55                       PUSH EBP
0045c9b6  33 ed                    XOR EBP,EBP
0045c9b8  3b c5                    CMP EAX,EBP
0045c9ba  56                       PUSH ESI
0045c9bb  75 09                    JNZ 0x0045c9c6
0045c9bd  c7 43 08 10 00 00 00     MOV dword ptr [EBX + 0x8],0x10
0045c9c4  eb 05                    JMP 0x0045c9cb
0045c9c6  03 c0                    ADD EAX,EAX
0045c9c8  89 43 08                 MOV dword ptr [EBX + 0x8],EAX
0045c9cb  8b 73 08                 MOV ESI,dword ptr [EBX + 0x8]
0045c9ce  8d 0c b5 04 00 00 00     LEA ECX,[ESI*0x4 + 0x4]
0045c9d5  57                       PUSH EDI
0045c9d6  51                       PUSH ECX
0045c9d7  e8 15 49 04 00           CALL 0x004a12f1
0045c9dc  83 c4 04                 ADD ESP,0x4
0045c9df  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0045c9e3  3b c5                    CMP EAX,EBP
0045c9e5  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
0045c9e9  74 1a                    JZ 0x0045ca05
0045c9eb  68 b0 e1 44 00           PUSH 0x44e1b0
0045c9f0  68 30 b7 45 00           PUSH 0x45b730
0045c9f5  56                       PUSH ESI
0045c9f6  8d 78 04                 LEA EDI,[EAX + 0x4]
0045c9f9  6a 04                    PUSH 0x4
0045c9fb  57                       PUSH EDI
0045c9fc  89 30                    MOV dword ptr [EAX],ESI
0045c9fe  e8 05 4f 04 00           CALL 0x004a1908
0045ca03  8b ef                    MOV EBP,EDI
0045ca05  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
0045ca08  8b 33                    MOV ESI,dword ptr [EBX]
0045ca0a  c1 e1 02                 SHL ECX,0x2
0045ca0d  8b d1                    MOV EDX,ECX
0045ca0f  c1 e9 02                 SHR ECX,0x2
0045ca12  8b fd                    MOV EDI,EBP
0045ca14  f3 a5                    MOVSD.REP ES:EDI,ESI
0045ca16  8b ca                    MOV ECX,EDX
0045ca18  83 e1 03                 AND ECX,0x3
0045ca1b  f3 a4                    MOVSB.REP ES:EDI,ESI
0045ca1d  8b 03                    MOV EAX,dword ptr [EBX]
0045ca1f  85 c0                    TEST EAX,EAX
0045ca21  c7 44 24 1c ff ff ff ff  MOV dword ptr [ESP + 0x1c],0xffffffff
0045ca29  5f                       POP EDI
0045ca2a  74 1d                    JZ 0x0045ca49
0045ca2c  8b 48 fc                 MOV ECX,dword ptr [EAX + -0x4]
0045ca2f  8d 70 fc                 LEA ESI,[EAX + -0x4]
0045ca32  68 b0 e1 44 00           PUSH 0x44e1b0
0045ca37  51                       PUSH ECX
0045ca38  6a 04                    PUSH 0x4
0045ca3a  50                       PUSH EAX
0045ca3b  e8 68 4e 04 00           CALL 0x004a18a8
0045ca40  56                       PUSH ESI
0045ca41  e8 22 49 04 00           CALL 0x004a1368
0045ca46  83 c4 04                 ADD ESP,0x4
0045ca49  5e                       POP ESI
0045ca4a  89 2b                    MOV dword ptr [EBX],EBP
0045ca4c  5d                       POP EBP
0045ca4d  8b 53 04                 MOV EDX,dword ptr [EBX + 0x4]
0045ca50  8b 03                    MOV EAX,dword ptr [EBX]
0045ca52  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0045ca56  89 0c 90                 MOV dword ptr [EAX + EDX*0x4],ECX
0045ca59  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
0045ca5c  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
0045ca60  40                       INC EAX
0045ca61  89 43 04                 MOV dword ptr [EBX + 0x4],EAX
0045ca64  5b                       POP EBX
0045ca65  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0045ca6c  83 c4 10                 ADD ESP,0x10
0045ca6f  c2 04 00                 RET 0x4
