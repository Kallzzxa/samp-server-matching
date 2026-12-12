; FUN_00423410 @ 0x00423410, 79 bytes
00423410  51                       PUSH ECX
00423411  56                       PUSH ESI
00423412  8b b3 ac 00 00 00        MOV ESI,dword ptr [EBX + 0xac]
00423418  57                       PUSH EDI
00423419  c7 44 24 08 00 00 00 00  MOV dword ptr [ESP + 0x8],0x0
00423421  e8 fa 8c fe ff           CALL 0x0040c120
00423426  8b 83 ac 00 00 00        MOV EAX,dword ptr [EBX + 0xac]
0042342c  8d 7c 24 08              LEA EDI,[ESP + 0x8]
00423430  e8 7b b7 ff ff           CALL 0x0041ebb0
00423435  85 c0                    TEST EAX,EAX
00423437  75 1e                    JNZ 0x00423457
00423439  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0042343d  85 c0                    TEST EAX,EAX
0042343f  74 07                    JZ 0x00423448
00423441  8b f3                    MOV ESI,EBX
00423443  e8 e8 05 ff ff           CALL 0x00413a30
00423448  8d 44 24 08              LEA EAX,[ESP + 0x8]
0042344c  50                       PUSH EAX
0042344d  8b f3                    MOV ESI,EBX
0042344f  e8 bc 0b ff ff           CALL 0x00414010
00423454  83 c4 04                 ADD ESP,0x4
00423457  5f                       POP EDI
00423458  c6 43 0e 01              MOV byte ptr [EBX + 0xe],0x1
0042345c  5e                       POP ESI
0042345d  59                       POP ECX
0042345e  c3                       RET
