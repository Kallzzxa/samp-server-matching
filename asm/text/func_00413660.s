; FUN_00413660 @ 0x00413660, 39 bytes
00413660  57                       PUSH EDI
00413661  8b 3e                    MOV EDI,dword ptr [ESI]
00413663  83 c7 14                 ADD EDI,0x14
00413666  e8 75 ff ff ff           CALL 0x004135e0
0041366b  8b c8                    MOV ECX,EAX
0041366d  85 c9                    TEST ECX,ECX
0041366f  5f                       POP EDI
00413670  74 12                    JZ 0x00413684
00413672  8b 06                    MOV EAX,dword ptr [ESI]
00413674  03 c1                    ADD EAX,ECX
00413676  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
00413679  85 c9                    TEST ECX,ECX
0041367b  74 09                    JZ 0x00413686
0041367d  ff 05 f8 d2 4e 00        INC dword ptr [0x004ed2f8]
00413683  c3                       RET
00413684  33 c0                    XOR EAX,EAX
00413686  c3                       RET
