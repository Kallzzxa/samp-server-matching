; FUN_0043060d @ 0x0043060d, 99 bytes
0043060d  6a 10                    push 0x10
0043060f  68 40 b5 43 00           push 0x43b540
00430614  e8 c3 7f ff ff           call 0x4285dc
00430619  6a 0d                    push 0xd
0043061b  e8 fa 73 ff ff           call 0x427a1a
00430620  59                       pop ecx
00430621  83 65 fc 00              and dword ptr [ebp - 4], 0
00430625  e8 e9 90 ff ff           call 0x429713
0043062a  8b f8                    mov edi, eax
0043062c  89 7d e0                 mov dword ptr [ebp - 0x20], edi
0043062f  8b 77 60                 mov esi, dword ptr [edi + 0x60]
00430632  89 75 e4                 mov dword ptr [ebp - 0x1c], esi
00430635  3b 35 cc 71 47 00        cmp esi, dword ptr [0x4771cc]
0043063b  74 22                    je 0x43065f
0043063d  85 f6                    test esi, esi
0043063f  74 0b                    je 0x43064c
00430641  ff 0e                    dec dword ptr [esi]
00430643  75 07                    jne 0x43064c
00430645  56                       push esi
00430646  e8 42 3f ff ff           call 0x42458d
0043064b  59                       pop ecx
0043064c  a1 cc 71 47 00           mov eax, dword ptr [0x4771cc]
00430651  89 47 60                 mov dword ptr [edi + 0x60], eax
00430654  8b 35 cc 71 47 00        mov esi, dword ptr [0x4771cc]
0043065a  89 75 e4                 mov dword ptr [ebp - 0x1c], esi
0043065d  ff 06                    inc dword ptr [esi]
0043065f  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
00430663  e8 0b 00 00 00           call 0x430673
00430668  8b c6                    mov eax, esi
0043066a  e8 a8 7f ff ff           call 0x428617
0043066f  c3                       ret
