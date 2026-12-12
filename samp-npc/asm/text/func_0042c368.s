; FUN_0042c368 @ 0x0042c368, 68 bytes
0042c368  ff 05 0c 6d 47 00        inc dword ptr [0x476d0c]
0042c36e  68 00 10 00 00           push 0x1000
0042c373  e8 03 82 ff ff           call 0x42457b
0042c378  85 c0                    test eax, eax
0042c37a  59                       pop ecx
0042c37b  8b 4c 24 04              mov ecx, dword ptr [esp + 4]
0042c37f  89 41 08                 mov dword ptr [ecx + 8], eax
0042c382  74 0d                    je 0x42c391
0042c384  83 49 0c 08              or dword ptr [ecx + 0xc], 8
0042c388  c7 41 18 00 10 00 00     mov dword ptr [ecx + 0x18], 0x1000
0042c38f  eb 11                    jmp 0x42c3a2
0042c391  83 49 0c 04              or dword ptr [ecx + 0xc], 4
0042c395  8d 41 14                 lea eax, [ecx + 0x14]
0042c398  89 41 08                 mov dword ptr [ecx + 8], eax
0042c39b  c7 41 18 02 00 00 00     mov dword ptr [ecx + 0x18], 2
0042c3a2  8b 41 08                 mov eax, dword ptr [ecx + 8]
0042c3a5  83 61 04 00              and dword ptr [ecx + 4], 0
0042c3a9  89 01                    mov dword ptr [ecx], eax
0042c3ab  c3                       ret
