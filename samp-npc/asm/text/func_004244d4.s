; FUN_004244d4 @ 0x004244d4, 111 bytes
004244d4  6a 0c                    push 0xc
004244d6  68 70 68 43 00           push 0x436870
004244db  e8 fc 40 00 00           call 0x4285dc
004244e0  8b 75 08                 mov esi, dword ptr [ebp + 8]
004244e3  83 3d 40 75 47 00 03     cmp dword ptr [0x477540], 3
004244ea  75 2e                    jne 0x42451a
004244ec  3b 35 2c 75 47 00        cmp esi, dword ptr [0x47752c]
004244f2  77 26                    ja 0x42451a
004244f4  6a 04                    push 4
004244f6  e8 1f 35 00 00           call 0x427a1a
004244fb  59                       pop ecx
004244fc  83 65 fc 00              and dword ptr [ebp - 4], 0
00424500  56                       push esi
00424501  e8 d7 3d 00 00           call 0x4282dd
00424506  59                       pop ecx
00424507  89 45 e4                 mov dword ptr [ebp - 0x1c], eax
0042450a  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
0042450e  e8 33 00 00 00           call 0x424546
00424513  8b 45 e4                 mov eax, dword ptr [ebp - 0x1c]
00424516  85 c0                    test eax, eax
00424518  75 23                    jne 0x42453d
0042451a  85 f6                    test esi, esi
0042451c  75 01                    jne 0x42451f
0042451e  46                       inc esi
0042451f  83 3d 40 75 47 00 01     cmp dword ptr [0x477540], 1
00424526  74 06                    je 0x42452e
00424528  83 c6 0f                 add esi, 0xf
0042452b  83 e6 f0                 and esi, 0xfffffff0
0042452e  56                       push esi
0042452f  6a 00                    push 0
00424531  ff 35 3c 75 47 00        push dword ptr [0x47753c]
00424537  ff 15 c0 50 43 00        call dword ptr [0x4350c0]
0042453d  e8 d5 40 00 00           call 0x428617
00424542  c3                       ret
