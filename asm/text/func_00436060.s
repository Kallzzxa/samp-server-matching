; FUN_00436060 @ 0x00436060, 159 bytes
00436060  53                       PUSH EBX
00436061  55                       PUSH EBP
00436062  8b 6c 24 1c              MOV EBP,dword ptr [ESP + 0x1c]
00436066  8b d8                    MOV EBX,EAX
00436068  c7 06 00 00 00 00        MOV dword ptr [ESI],0x0
0043606e  e8 bd 7f fe ff           CALL 0x0041e030
00436073  85 c0                    TEST EAX,EAX
00436075  75 10                    JNZ 0x00436087
00436077  68 46 4e 01 00           PUSH 0x14e46
0043607c  e8 3f 77 fe ff           CALL 0x0041d7c0
00436081  83 c4 04                 ADD ESP,0x4
00436084  5d                       POP EBP
00436085  5b                       POP EBX
00436086  c3                       RET
00436087  8b 43 44                 MOV EAX,dword ptr [EBX + 0x44]
0043608a  57                       PUSH EDI
0043608b  50                       PUSH EAX
0043608c  e8 bf 1d fd ff           CALL 0x00407e50
00436091  53                       PUSH EBX
00436092  e8 e9 62 fd ff           CALL 0x0040c380
00436097  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0043609b  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0043609f  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
004360a3  55                       PUSH EBP
004360a4  56                       PUSH ESI
004360a5  51                       PUSH ECX
004360a6  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
004360aa  52                       PUSH EDX
004360ab  50                       PUSH EAX
004360ac  51                       PUSH ECX
004360ad  8b c3                    MOV EAX,EBX
004360af  e8 ac fc ff ff           CALL 0x00435d60
004360b4  8b f8                    MOV EDI,EAX
004360b6  83 c4 20                 ADD ESP,0x20
004360b9  83 ff 11                 CMP EDI,0x11
004360bc  75 2a                    JNZ 0x004360e8
004360be  8b 16                    MOV EDX,dword ptr [ESI]
004360c0  52                       PUSH EDX
004360c1  e8 8a e2 ff ff           CALL 0x00434350
004360c6  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
004360ca  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
004360ce  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
004360d2  55                       PUSH EBP
004360d3  56                       PUSH ESI
004360d4  50                       PUSH EAX
004360d5  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
004360d9  51                       PUSH ECX
004360da  52                       PUSH EDX
004360db  50                       PUSH EAX
004360dc  8b c3                    MOV EAX,EBX
004360de  e8 7d fc ff ff           CALL 0x00435d60
004360e3  83 c4 1c                 ADD ESP,0x1c
004360e6  8b f8                    MOV EDI,EAX
004360e8  e8 43 63 fd ff           CALL 0x0040c430
004360ed  8b 4b 44                 MOV ECX,dword ptr [EBX + 0x44]
004360f0  51                       PUSH ECX
004360f1  e8 9a 1d fd ff           CALL 0x00407e90
004360f6  83 c4 04                 ADD ESP,0x4
004360f9  8b c7                    MOV EAX,EDI
004360fb  5f                       POP EDI
004360fc  5d                       POP EBP
004360fd  5b                       POP EBX
004360fe  c3                       RET
