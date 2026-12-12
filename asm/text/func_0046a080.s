; FUN_0046a080 @ 0x0046a080, 50 bytes
0046a080  56                       PUSH ESI
0046a081  8b f1                    MOV ESI,ECX
0046a083  c7 06 4c 53 4c 00        MOV dword ptr [ESI],0x4c534c
0046a089  83 7e 24 10              CMP dword ptr [ESI + 0x24],0x10
0046a08d  72 0c                    JC 0x0046a09b
0046a08f  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
0046a092  50                       PUSH EAX
0046a093  e8 d0 72 03 00           CALL 0x004a1368
0046a098  83 c4 04                 ADD ESP,0x4
0046a09b  33 c0                    XOR EAX,EAX
0046a09d  c7 46 24 0f 00 00 00     MOV dword ptr [ESI + 0x24],0xf
0046a0a4  89 46 20                 MOV dword ptr [ESI + 0x20],EAX
0046a0a7  88 46 10                 MOV byte ptr [ESI + 0x10],AL
0046a0aa  8b ce                    MOV ECX,ESI
0046a0ac  5e                       POP ESI
0046a0ad  e9 69 83 03 00           JMP 0x004a241b
