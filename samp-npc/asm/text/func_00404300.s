; FUN_00404300 @ 0x00404300, 71 bytes
00404300  55                       push ebp
00404301  8b ec                    mov ebp, esp
00404303  83 e4 f8                 and esp, 0xfffffff8
00404306  81 ec a4 00 00 00        sub esp, 0xa4
0040430c  57                       push edi
0040430d  33 c0                    xor eax, eax
0040430f  b9 28 00 00 00           mov ecx, 0x28
00404314  8d 7c 24 08              lea edi, [esp + 8]
00404318  f3 ab                    rep stosd dword ptr es:[edi], eax
0040431a  8d 44 24 08              lea eax, [esp + 8]
0040431e  50                       push eax
0040431f  b9 c1 c1 44 00           mov ecx, 0x44c1c1
00404324  e8 87 12 01 00           call 0x4155b0
00404329  8a 4c 24 08              mov cl, byte ptr [esp + 8]
0040432d  33 c0                    xor eax, eax
0040432f  84 c9                    test cl, cl
00404331  74 0f                    je 0x404342
00404333  8d 4c 24 08              lea ecx, [esp + 8]
00404337  8a 51 10                 mov dl, byte ptr [ecx + 0x10]
0040433a  83 c1 10                 add ecx, 0x10
0040433d  40                       inc eax
0040433e  84 d2                    test dl, dl
00404340  75 f5                    jne 0x404337
00404342  5f                       pop edi
00404343  8b e5                    mov esp, ebp
00404345  5d                       pop ebp
00404346  c3                       ret
