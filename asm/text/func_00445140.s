; FUN_00445140 @ 0x00445140, 206 bytes
00445140  51                       PUSH ECX
00445141  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
00445145  56                       PUSH ESI
00445146  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
0044514a  57                       PUSH EDI
0044514b  6a 00                    PUSH 0x0
0044514d  6a 01                    PUSH 0x1
0044514f  6a 00                    PUSH 0x0
00445151  6a 00                    PUSH 0x0
00445153  56                       PUSH ESI
00445154  e8 47 d6 ff ff           CALL 0x004427a0
00445159  8b be 00 02 00 00        MOV EDI,dword ptr [ESI + 0x200]
0044515f  83 c4 14                 ADD ESP,0x14
00445162  85 ff                    TEST EDI,EDI
00445164  0f 84 a0 00 00 00        JZ 0x0044520a
0044516a  53                       PUSH EBX
0044516b  55                       PUSH EBP
0044516c  8b 2e                    MOV EBP,dword ptr [ESI]
0044516e  8b 77 44                 MOV ESI,dword ptr [EDI + 0x44]
00445171  8b cd                    MOV ECX,EBP
00445173  e8 b8 aa fc ff           CALL 0x0040fc30
00445178  8b d8                    MOV EBX,EAX
0044517a  80 4f 22 10              OR byte ptr [EDI + 0x22],0x10
0044517e  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00445182  8b d5                    MOV EDX,EBP
00445184  c7 47 38 00 00 00 00     MOV dword ptr [EDI + 0x38],0x0
0044518b  e8 a0 12 fd ff           CALL 0x00416430
00445190  50                       PUSH EAX
00445191  55                       PUSH EBP
00445192  8b f7                    MOV ESI,EDI
00445194  e8 57 1b fd ff           CALL 0x00416cf0
00445199  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0044519c  c1 e3 04                 SHL EBX,0x4
0044519f  89 5c 24 18              MOV dword ptr [ESP + 0x18],EBX
004451a3  8b 1c 18                 MOV EBX,dword ptr [EAX + EBX*0x1]
004451a6  55                       PUSH EBP
004451a7  e8 c4 d8 fc ff           CALL 0x00412a70
004451ac  50                       PUSH EAX
004451ad  55                       PUSH EBP
004451ae  e8 3d 1b fd ff           CALL 0x00416cf0
004451b3  8b 5f 04                 MOV EBX,dword ptr [EDI + 0x4]
004451b6  55                       PUSH EBP
004451b7  e8 b4 d8 fc ff           CALL 0x00412a70
004451bc  50                       PUSH EAX
004451bd  55                       PUSH EBP
004451be  e8 2d 1b fd ff           CALL 0x00416cf0
004451c3  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
004451c7  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
004451ca  8b 54 24 3c              MOV EDX,dword ptr [ESP + 0x3c]
004451ce  8b 1a                    MOV EBX,dword ptr [EDX]
004451d0  8b 30                    MOV ESI,dword ptr [EAX]
004451d2  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
004451d6  2b cb                    SUB ECX,EBX
004451d8  03 ce                    ADD ECX,ESI
004451da  83 c4 20                 ADD ESP,0x20
004451dd  89 88 f0 01 00 00        MOV dword ptr [EAX + 0x1f0],ECX
004451e3  8b 4f 3c                 MOV ECX,dword ptr [EDI + 0x3c]
004451e6  85 c9                    TEST ECX,ECX
004451e8  5d                       POP EBP
004451e9  5b                       POP EBX
004451ea  74 1e                    JZ 0x0044520a
004451ec  8b 10                    MOV EDX,dword ptr [EAX]
004451ee  8b 52 08                 MOV EDX,dword ptr [EDX + 0x8]
004451f1  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
004451f5  8b 14 32                 MOV EDX,dword ptr [EDX + ESI*0x1]
004451f8  8b 09                    MOV ECX,dword ptr [ECX]
004451fa  52                       PUSH EDX
004451fb  8b 57 04                 MOV EDX,dword ptr [EDI + 0x4]
004451fe  51                       PUSH ECX
004451ff  52                       PUSH EDX
00445200  6a 1d                    PUSH 0x1d
00445202  e8 59 59 fd ff           CALL 0x0041ab60
00445207  83 c4 10                 ADD ESP,0x10
0044520a  5f                       POP EDI
0044520b  5e                       POP ESI
0044520c  59                       POP ECX
0044520d  c3                       RET
