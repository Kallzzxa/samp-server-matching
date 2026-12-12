; FUN_00468c30 @ 0x00468c30, 44 bytes
00468c30  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00468c34  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
00468c38  56                       PUSH ESI
00468c39  50                       PUSH EAX
00468c3a  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
00468c3e  8b f1                    MOV ESI,ECX
00468c40  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00468c44  51                       PUSH ECX
00468c45  52                       PUSH EDX
00468c46  50                       PUSH EAX
00468c47  8b ce                    MOV ECX,ESI
00468c49  e8 82 f7 ff ff           CALL 0x004683d0
00468c4e  8b ce                    MOV ECX,ESI
00468c50  e8 fb fd ff ff           CALL 0x00468a50
00468c55  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00468c58  5e                       POP ESI
00468c59  c2 10 00                 RET 0x10
