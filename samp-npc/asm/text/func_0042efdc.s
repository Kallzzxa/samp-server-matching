; FUN_0042efdc @ 0x0042efdc, 83 bytes
0042efdc  55                       push ebp
0042efdd  8b ec                    mov ebp, esp
0042efdf  83 3d d0 2f 44 00 00     cmp dword ptr [0x442fd0], 0
0042efe6  75 28                    jne 0x42f010
0042efe8  ff 75 14                 push dword ptr [ebp + 0x14]
0042efeb  dd 45 0c                 fld qword ptr [ebp + 0xc]
0042efee  83 ec 18                 sub esp, 0x18
0042eff1  dd 5c 24 10              fstp qword ptr [esp + 0x10]
0042eff5  d9 ee                    fldz
0042eff7  dd 5c 24 08              fstp qword ptr [esp + 8]
0042effb  dd 45 0c                 fld qword ptr [ebp + 0xc]
0042effe  dd 1c 24                 fstp qword ptr [esp]
0042f001  ff 75 08                 push dword ptr [ebp + 8]
0042f004  6a 01                    push 1
0042f006  e8 33 ff ff ff           call 0x42ef3e
0042f00b  83 c4 24                 add esp, 0x24
0042f00e  5d                       pop ebp
0042f00f  c3                       ret
0042f010  e8 c7 b4 ff ff           call 0x42a4dc
0042f015  68 ff ff 00 00           push 0xffff
0042f01a  ff 75 14                 push dword ptr [ebp + 0x14]
0042f01d  c7 00 21 00 00 00        mov dword ptr [eax], 0x21
0042f023  e8 d6 00 00 00           call 0x42f0fe
0042f028  dd 45 0c                 fld qword ptr [ebp + 0xc]
0042f02b  59                       pop ecx
0042f02c  59                       pop ecx
0042f02d  5d                       pop ebp
0042f02e  c3                       ret
