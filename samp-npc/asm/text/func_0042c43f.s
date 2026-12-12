; FUN_0042c43f @ 0x0042c43f, 66 bytes
0042c43f  6a 0c                    push 0xc
0042c441  68 58 6f 43 00           push 0x436f58
0042c446  e8 91 c1 ff ff           call 0x4285dc
0042c44b  ff 75 08                 push dword ptr [ebp + 8]
0042c44e  e8 0a a5 ff ff           call 0x42695d
0042c453  59                       pop ecx
0042c454  83 65 fc 00              and dword ptr [ebp - 4], 0
0042c458  ff 75 14                 push dword ptr [ebp + 0x14]
0042c45b  ff 75 10                 push dword ptr [ebp + 0x10]
0042c45e  ff 75 0c                 push dword ptr [ebp + 0xc]
0042c461  ff 75 08                 push dword ptr [ebp + 8]
0042c464  e8 43 ff ff ff           call 0x42c3ac
0042c469  83 c4 10                 add esp, 0x10
0042c46c  89 45 e4                 mov dword ptr [ebp - 0x1c], eax
0042c46f  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
0042c473  e8 09 00 00 00           call 0x42c481
0042c478  8b 45 e4                 mov eax, dword ptr [ebp - 0x1c]
0042c47b  e8 97 c1 ff ff           call 0x428617
0042c480  c3                       ret
