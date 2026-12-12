; FUN_00405518 @ 0x00405518, 249 bytes
00405518  55                       push ebp
00405519  8b ec                    mov ebp, esp
0040551b  83 ec 10                 sub esp, 0x10
0040551e  53                       push ebx
0040551f  33 db                    xor ebx, ebx
00405521  39 1d 6c 98 40 00        cmp dword ptr [0x40986c], ebx
00405527  56                       push esi
00405528  57                       push edi
00405529  75 6d                    jne 0x405598
0040552b  68 58 7d 40 00           push 0x407d58
00405530  ff 15 b8 70 40 00        call dword ptr [0x4070b8]
00405536  8b f8                    mov edi, eax
00405538  3b fb                    cmp edi, ebx
0040553a  0f 84 93 00 00 00        je 0x4055d3
00405540  8b 35 48 70 40 00        mov esi, dword ptr [0x407048]
00405546  68 4c 7d 40 00           push 0x407d4c
0040554b  57                       push edi
0040554c  ff d6                    call esi
0040554e  85 c0                    test eax, eax
00405550  a3 6c 98 40 00           mov dword ptr [0x40986c], eax
00405555  74 7c                    je 0x4055d3
00405557  68 3c 7d 40 00           push 0x407d3c
0040555c  57                       push edi
0040555d  ff d6                    call esi
0040555f  68 28 7d 40 00           push 0x407d28
00405564  57                       push edi
00405565  a3 70 98 40 00           mov dword ptr [0x409870], eax
0040556a  ff d6                    call esi
0040556c  83 3d f8 96 40 00 02     cmp dword ptr [0x4096f8], 2
00405573  a3 74 98 40 00           mov dword ptr [0x409874], eax
00405578  75 1e                    jne 0x405598
0040557a  68 0c 7d 40 00           push 0x407d0c
0040557f  57                       push edi
00405580  ff d6                    call esi
00405582  85 c0                    test eax, eax
00405584  a3 7c 98 40 00           mov dword ptr [0x40987c], eax
00405589  74 0d                    je 0x405598
0040558b  68 f4 7c 40 00           push 0x407cf4
00405590  57                       push edi
00405591  ff d6                    call esi
00405593  a3 78 98 40 00           mov dword ptr [0x409878], eax
00405598  a1 78 98 40 00           mov eax, dword ptr [0x409878]
0040559d  85 c0                    test eax, eax
0040559f  74 3c                    je 0x4055dd
004055a1  ff d0                    call eax
004055a3  85 c0                    test eax, eax
004055a5  74 1d                    je 0x4055c4
004055a7  8d 4d fc                 lea ecx, [ebp - 4]
004055aa  51                       push ecx
004055ab  6a 0c                    push 0xc
004055ad  8d 4d f0                 lea ecx, [ebp - 0x10]
004055b0  51                       push ecx
004055b1  6a 01                    push 1
004055b3  50                       push eax
004055b4  ff 15 7c 98 40 00        call dword ptr [0x40987c]
004055ba  85 c0                    test eax, eax
004055bc  74 06                    je 0x4055c4
004055be  f6 45 f8 01              test byte ptr [ebp - 8], 1
004055c2  75 19                    jne 0x4055dd
004055c4  83 3d 04 97 40 00 04     cmp dword ptr [0x409704], 4
004055cb  72 0a                    jb 0x4055d7
004055cd  80 4d 12 20              or byte ptr [ebp + 0x12], 0x20
004055d1  eb 29                    jmp 0x4055fc
004055d3  33 c0                    xor eax, eax
004055d5  eb 35                    jmp 0x40560c
004055d7  80 4d 12 04              or byte ptr [ebp + 0x12], 4
004055db  eb 1f                    jmp 0x4055fc
004055dd  a1 70 98 40 00           mov eax, dword ptr [0x409870]
004055e2  85 c0                    test eax, eax
004055e4  74 16                    je 0x4055fc
004055e6  ff d0                    call eax
004055e8  8b d8                    mov ebx, eax
004055ea  85 db                    test ebx, ebx
004055ec  74 0e                    je 0x4055fc
004055ee  a1 74 98 40 00           mov eax, dword ptr [0x409874]
004055f3  85 c0                    test eax, eax
004055f5  74 05                    je 0x4055fc
004055f7  53                       push ebx
004055f8  ff d0                    call eax
004055fa  8b d8                    mov ebx, eax
004055fc  ff 75 10                 push dword ptr [ebp + 0x10]
004055ff  ff 75 0c                 push dword ptr [ebp + 0xc]
00405602  ff 75 08                 push dword ptr [ebp + 8]
00405605  53                       push ebx
00405606  ff 15 6c 98 40 00        call dword ptr [0x40986c]
0040560c  5f                       pop edi
0040560d  5e                       pop esi
0040560e  5b                       pop ebx
0040560f  c9                       leave
00405610  c3                       ret
