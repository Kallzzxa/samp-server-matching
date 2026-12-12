; FUN_004909d0 @ 0x004909d0, 103 bytes
004909d0  51                       PUSH ECX
004909d1  56                       PUSH ESI
004909d2  57                       PUSH EDI
004909d3  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
004909d7  57                       PUSH EDI
004909d8  8b f1                    MOV ESI,ECX
004909da  e8 41 fb ff ff           CALL 0x00490520
004909df  3b 46 04                 CMP EAX,dword ptr [ESI + 0x4]
004909e2  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
004909e6  74 36                    JZ 0x00490a1e
004909e8  83 78 24 10              CMP dword ptr [EAX + 0x24],0x10
004909ec  8b 48 20                 MOV ECX,dword ptr [EAX + 0x20]
004909ef  72 05                    JC 0x004909f6
004909f1  8b 40 10                 MOV EAX,dword ptr [EAX + 0x10]
004909f4  eb 03                    JMP 0x004909f9
004909f6  83 c0 10                 ADD EAX,0x10
004909f9  51                       PUSH ECX
004909fa  50                       PUSH EAX
004909fb  8b 47 14                 MOV EAX,dword ptr [EDI + 0x14]
004909fe  50                       PUSH EAX
004909ff  6a 00                    PUSH 0x0
00490a01  8b cf                    MOV ECX,EDI
00490a03  e8 98 f9 ff ff           CALL 0x004903a0
00490a08  85 c0                    TEST EAX,EAX
00490a0a  7c 12                    JL 0x00490a1e
00490a0c  8d 44 24 14              LEA EAX,[ESP + 0x14]
00490a10  8b 10                    MOV EDX,dword ptr [EAX]
00490a12  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00490a16  5f                       POP EDI
00490a17  89 10                    MOV dword ptr [EAX],EDX
00490a19  5e                       POP ESI
00490a1a  59                       POP ECX
00490a1b  c2 08 00                 RET 0x8
00490a1e  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
00490a21  8d 44 24 08              LEA EAX,[ESP + 0x8]
00490a25  89 4c 24 08              MOV dword ptr [ESP + 0x8],ECX
00490a29  8b 10                    MOV EDX,dword ptr [EAX]
00490a2b  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00490a2f  5f                       POP EDI
00490a30  89 10                    MOV dword ptr [EAX],EDX
00490a32  5e                       POP ESI
00490a33  59                       POP ECX
00490a34  c2 08 00                 RET 0x8
