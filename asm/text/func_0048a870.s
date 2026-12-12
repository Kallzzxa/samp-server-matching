; FUN_0048a870 @ 0x0048a870, 172 bytes
0048a870  51                       PUSH ECX
0048a871  8a 46 1c                 MOV AL,byte ptr [ESI + 0x1c]
0048a874  84 c0                    TEST AL,AL
0048a876  75 34                    JNZ 0x0048a8ac
0048a878  8b 46 5c                 MOV EAX,dword ptr [ESI + 0x5c]
0048a87b  85 c0                    TEST EAX,EAX
0048a87d  75 2d                    JNZ 0x0048a8ac
0048a87f  8a 46 1f                 MOV AL,byte ptr [ESI + 0x1f]
0048a882  84 c0                    TEST AL,AL
0048a884  74 28                    JZ 0x0048a8ae
0048a886  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
0048a889  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0048a88c  8b 56 4c                 MOV EDX,dword ptr [ESI + 0x4c]
0048a88f  2b c1                    SUB EAX,ECX
0048a891  48                       DEC EAX
0048a892  3b c2                    CMP EAX,EDX
0048a894  76 02                    JBE 0x0048a898
0048a896  8b c2                    MOV EAX,EDX
0048a898  8b 56 4c                 MOV EDX,dword ptr [ESI + 0x4c]
0048a89b  2b d0                    SUB EDX,EAX
0048a89d  8d 0c 01                 LEA ECX,[ECX + EAX*0x1]
0048a8a0  89 56 4c                 MOV dword ptr [ESI + 0x4c],EDX
0048a8a3  89 4e 0c                 MOV dword ptr [ESI + 0xc],ECX
0048a8a6  75 04                    JNZ 0x0048a8ac
0048a8a8  c6 46 1c 01              MOV byte ptr [ESI + 0x1c],0x1
0048a8ac  59                       POP ECX
0048a8ad  c3                       RET
0048a8ae  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0048a8b1  8b 06                    MOV EAX,dword ptr [ESI]
0048a8b3  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
0048a8b6  2b c2                    SUB EAX,EDX
0048a8b8  8b 56 34                 MOV EDX,dword ptr [ESI + 0x34]
0048a8bb  03 c1                    ADD EAX,ECX
0048a8bd  8b 4e 3c                 MOV ECX,dword ptr [ESI + 0x3c]
0048a8c0  2b c8                    SUB ECX,EAX
0048a8c2  03 ca                    ADD ECX,EDX
0048a8c4  89 0c 24                 MOV dword ptr [ESP],ECX
0048a8c7  74 e3                    JZ 0x0048a8ac
0048a8c9  8d a4 24 00 00 00 00     LEA ESP,[ESP]
0048a8d0  8b 4e 38                 MOV ECX,dword ptr [ESI + 0x38]
0048a8d3  8d 14 24                 LEA EDX,[ESP]
0048a8d6  52                       PUSH EDX
0048a8d7  50                       PUSH EAX
0048a8d8  51                       PUSH ECX
0048a8d9  ff 11                    CALL dword ptr [ECX]
0048a8db  83 c4 0c                 ADD ESP,0xc
0048a8de  85 c0                    TEST EAX,EAX
0048a8e0  89 46 5c                 MOV dword ptr [ESI + 0x5c],EAX
0048a8e3  75 c7                    JNZ 0x0048a8ac
0048a8e5  8b 04 24                 MOV EAX,dword ptr [ESP]
0048a8e8  85 c0                    TEST EAX,EAX
0048a8ea  74 bc                    JZ 0x0048a8a8
0048a8ec  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
0048a8ef  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0048a8f2  03 c8                    ADD ECX,EAX
0048a8f4  8b c1                    MOV EAX,ECX
0048a8f6  89 4e 0c                 MOV dword ptr [ESI + 0xc],ECX
0048a8f9  8b 4e 44                 MOV ECX,dword ptr [ESI + 0x44]
0048a8fc  2b c2                    SUB EAX,EDX
0048a8fe  3b c1                    CMP EAX,ECX
0048a900  77 aa                    JA 0x0048a8ac
0048a902  8b 06                    MOV EAX,dword ptr [ESI]
0048a904  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
0048a907  2b c2                    SUB EAX,EDX
0048a909  8b 56 34                 MOV EDX,dword ptr [ESI + 0x34]
0048a90c  03 c1                    ADD EAX,ECX
0048a90e  8b 4e 3c                 MOV ECX,dword ptr [ESI + 0x3c]
0048a911  2b c8                    SUB ECX,EAX
0048a913  03 ca                    ADD ECX,EDX
0048a915  89 0c 24                 MOV dword ptr [ESP],ECX
0048a918  75 b6                    JNZ 0x0048a8d0
0048a91a  59                       POP ECX
0048a91b  c3                       RET
