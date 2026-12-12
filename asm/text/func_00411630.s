; FUN_00411630 @ 0x00411630, 99 bytes
00411630  56                       PUSH ESI
00411631  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
00411635  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
00411638  50                       PUSH EAX
00411639  e8 12 68 ff ff           CALL 0x00407e50
0041163e  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00411642  33 c9                    XOR ECX,ECX
00411644  83 c4 04                 ADD ESP,0x4
00411647  3b c1                    CMP EAX,ECX
00411649  7e 28                    JLE 0x00411673
0041164b  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0041164f  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00411653  89 86 10 01 00 00        MOV dword ptr [ESI + 0x110],EAX
00411659  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
0041165c  50                       PUSH EAX
0041165d  89 96 0c 01 00 00        MOV dword ptr [ESI + 0x10c],EDX
00411663  89 8e 08 01 00 00        MOV dword ptr [ESI + 0x108],ECX
00411669  e8 22 68 ff ff           CALL 0x00407e90
0041166e  83 c4 04                 ADD ESP,0x4
00411671  5e                       POP ESI
00411672  c3                       RET
00411673  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
00411676  50                       PUSH EAX
00411677  89 8e 10 01 00 00        MOV dword ptr [ESI + 0x110],ECX
0041167d  89 8e 0c 01 00 00        MOV dword ptr [ESI + 0x10c],ECX
00411683  89 8e 08 01 00 00        MOV dword ptr [ESI + 0x108],ECX
00411689  e8 02 68 ff ff           CALL 0x00407e90
0041168e  83 c4 04                 ADD ESP,0x4
00411691  5e                       POP ESI
00411692  c3                       RET
