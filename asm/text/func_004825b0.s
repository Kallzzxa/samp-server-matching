; FUN_004825b0 @ 0x004825b0, 89 bytes
004825b0  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
004825b4  8b 02                    MOV EAX,dword ptr [EDX]
004825b6  53                       PUSH EBX
004825b7  56                       PUSH ESI
004825b8  8b 70 08                 MOV ESI,dword ptr [EAX + 0x8]
004825bb  89 32                    MOV dword ptr [EDX],ESI
004825bd  8b 70 08                 MOV ESI,dword ptr [EAX + 0x8]
004825c0  8a 5e 15                 MOV BL,byte ptr [ESI + 0x15]
004825c3  84 db                    TEST BL,BL
004825c5  75 03                    JNZ 0x004825ca
004825c7  89 56 04                 MOV dword ptr [ESI + 0x4],EDX
004825ca  8b 72 04                 MOV ESI,dword ptr [EDX + 0x4]
004825cd  89 70 04                 MOV dword ptr [EAX + 0x4],ESI
004825d0  8b 49 04                 MOV ECX,dword ptr [ECX + 0x4]
004825d3  3b 51 04                 CMP EDX,dword ptr [ECX + 0x4]
004825d6  75 0e                    JNZ 0x004825e6
004825d8  89 41 04                 MOV dword ptr [ECX + 0x4],EAX
004825db  5e                       POP ESI
004825dc  89 50 08                 MOV dword ptr [EAX + 0x8],EDX
004825df  89 42 04                 MOV dword ptr [EDX + 0x4],EAX
004825e2  5b                       POP EBX
004825e3  c2 04 00                 RET 0x4
004825e6  8b 4a 04                 MOV ECX,dword ptr [EDX + 0x4]
004825e9  3b 51 08                 CMP EDX,dword ptr [ECX + 0x8]
004825ec  75 0e                    JNZ 0x004825fc
004825ee  89 41 08                 MOV dword ptr [ECX + 0x8],EAX
004825f1  5e                       POP ESI
004825f2  89 50 08                 MOV dword ptr [EAX + 0x8],EDX
004825f5  89 42 04                 MOV dword ptr [EDX + 0x4],EAX
004825f8  5b                       POP EBX
004825f9  c2 04 00                 RET 0x4
004825fc  89 01                    MOV dword ptr [ECX],EAX
004825fe  5e                       POP ESI
004825ff  89 50 08                 MOV dword ptr [EAX + 0x8],EDX
00482602  89 42 04                 MOV dword ptr [EDX + 0x4],EAX
00482605  5b                       POP EBX
00482606  c2 04 00                 RET 0x4
