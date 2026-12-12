; FUN_00401070 @ 0x00401070, 84 bytes
00401070  56                       PUSH ESI
00401071  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
00401075  8b 06                    MOV EAX,dword ptr [ESI]
00401077  0f bf 48 0a              MOVSX ECX,word ptr [EAX + 0xa]
0040107b  0f af 4c 24 0c           IMUL ECX,dword ptr [ESP + 0xc]
00401080  03 48 24                 ADD ECX,dword ptr [EAX + 0x24]
00401083  8b 14 01                 MOV EDX,dword ptr [ECX + EAX*0x1]
00401086  8b 4e 64                 MOV ECX,dword ptr [ESI + 0x64]
00401089  85 c9                    TEST ECX,ECX
0040108b  74 1a                    JZ 0x004010a7
0040108d  53                       PUSH EBX
0040108e  8b 5e 10                 MOV EBX,dword ptr [ESI + 0x10]
00401091  57                       PUSH EDI
00401092  8b 78 0c                 MOV EDI,dword ptr [EAX + 0xc]
00401095  03 fb                    ADD EDI,EBX
00401097  8d 44 07 fc              LEA EAX,[EDI + EAX*0x1 + -0x4]
0040109b  83 38 7a                 CMP dword ptr [EAX],0x7a
0040109e  5f                       POP EDI
0040109f  5b                       POP EBX
004010a0  74 05                    JZ 0x004010a7
004010a2  89 48 fc                 MOV dword ptr [EAX + -0x4],ECX
004010a5  89 10                    MOV dword ptr [EAX],EDX
004010a7  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004010ab  50                       PUSH EAX
004010ac  56                       PUSH ESI
004010ad  c7 46 4c 00 00 00 00     MOV dword ptr [ESI + 0x4c],0x0
004010b4  ff d2                    CALL EDX
004010b6  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
004010ba  83 c4 08                 ADD ESP,0x8
004010bd  89 01                    MOV dword ptr [ECX],EAX
004010bf  8b 46 4c                 MOV EAX,dword ptr [ESI + 0x4c]
004010c2  5e                       POP ESI
004010c3  c3                       RET
