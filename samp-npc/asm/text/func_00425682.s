; FUN_00425682 @ 0x00425682, 82 bytes
00425682  6a 10                    push 0x10
00425684  68 00 69 43 00           push 0x436900
00425689  e8 4e 2f 00 00           call 0x4285dc
0042568e  e8 2c 56 00 00           call 0x42acbf
00425693  89 45 e4                 mov dword ptr [ebp - 0x1c], eax
00425696  85 c0                    test eax, eax
00425698  75 0f                    jne 0x4256a9
0042569a  e8 3d 4e 00 00           call 0x42a4dc
0042569f  c7 00 18 00 00 00        mov dword ptr [eax], 0x18
004256a5  33 c0                    xor eax, eax
004256a7  eb 25                    jmp 0x4256ce
004256a9  83 65 fc 00              and dword ptr [ebp - 4], 0
004256ad  50                       push eax
004256ae  ff 75 10                 push dword ptr [ebp + 0x10]
004256b1  ff 75 0c                 push dword ptr [ebp + 0xc]
004256b4  ff 75 08                 push dword ptr [ebp + 8]
004256b7  e8 9b 54 00 00           call 0x42ab57
004256bc  83 c4 10                 add esp, 0x10
004256bf  89 45 e0                 mov dword ptr [ebp - 0x20], eax
004256c2  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
004256c6  e8 09 00 00 00           call 0x4256d4
004256cb  8b 45 e0                 mov eax, dword ptr [ebp - 0x20]
004256ce  e8 44 2f 00 00           call 0x428617
004256d3  c3                       ret
