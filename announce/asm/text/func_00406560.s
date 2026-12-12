; FUN_00406560 @ 0x00406560, 246 bytes
00406560  6a 38                    push 0x38
00406562  68 28 7f 40 00           push 0x407f28
00406567  e8 64 d5 ff ff           call 0x403ad0
0040656c  33 db                    xor ebx, ebx
0040656e  39 1d f0 98 40 00        cmp dword ptr [0x4098f0], ebx
00406574  75 38                    jne 0x4065ae
00406576  53                       push ebx
00406577  53                       push ebx
00406578  33 f6                    xor esi, esi
0040657a  46                       inc esi
0040657b  56                       push esi
0040657c  68 e4 7c 40 00           push 0x407ce4
00406581  68 00 01 00 00           push 0x100
00406586  53                       push ebx
00406587  ff 15 04 70 40 00        call dword ptr [0x407004]
0040658d  85 c0                    test eax, eax
0040658f  74 08                    je 0x406599
00406591  89 35 f0 98 40 00        mov dword ptr [0x4098f0], esi
00406597  eb 15                    jmp 0x4065ae
00406599  ff 15 40 70 40 00        call dword ptr [0x407040]
0040659f  83 f8 78                 cmp eax, 0x78
004065a2  75 0a                    jne 0x4065ae
004065a4  c7 05 f0 98 40 00 02 00 00 00 mov dword ptr [0x4098f0], 2
004065ae  39 5d 14                 cmp dword ptr [ebp + 0x14], ebx
004065b1  7e 1b                    jle 0x4065ce
004065b3  8b 4d 14                 mov ecx, dword ptr [ebp + 0x14]
004065b6  8b 45 10                 mov eax, dword ptr [ebp + 0x10]
004065b9  49                       dec ecx
004065ba  38 18                    cmp byte ptr [eax], bl
004065bc  74 08                    je 0x4065c6
004065be  40                       inc eax
004065bf  3b cb                    cmp ecx, ebx
004065c1  75 f6                    jne 0x4065b9
004065c3  83 c9 ff                 or ecx, 0xffffffff
004065c6  83 c8 ff                 or eax, 0xffffffff
004065c9  2b c1                    sub eax, ecx
004065cb  01 45 14                 add dword ptr [ebp + 0x14], eax
004065ce  a1 f0 98 40 00           mov eax, dword ptr [0x4098f0]
004065d3  83 f8 02                 cmp eax, 2
004065d6  0f 84 dc 01 00 00        je 0x4067b8
004065dc  3b c3                    cmp eax, ebx
004065de  0f 84 d4 01 00 00        je 0x4067b8
004065e4  83 f8 01                 cmp eax, 1
004065e7  0f 85 fe 01 00 00        jne 0x4067eb
004065ed  33 ff                    xor edi, edi
004065ef  89 7d d4                 mov dword ptr [ebp - 0x2c], edi
004065f2  89 5d c8                 mov dword ptr [ebp - 0x38], ebx
004065f5  89 5d cc                 mov dword ptr [ebp - 0x34], ebx
004065f8  39 5d 20                 cmp dword ptr [ebp + 0x20], ebx
004065fb  75 08                    jne 0x406605
004065fd  a1 e4 98 40 00           mov eax, dword ptr [0x4098e4]
00406602  89 45 20                 mov dword ptr [ebp + 0x20], eax
00406605  53                       push ebx
00406606  53                       push ebx
00406607  ff 75 14                 push dword ptr [ebp + 0x14]
0040660a  ff 75 10                 push dword ptr [ebp + 0x10]
0040660d  33 c0                    xor eax, eax
0040660f  39 5d 24                 cmp dword ptr [ebp + 0x24], ebx
00406612  0f 95 c0                 setne al
00406615  8d 04 c5 01 00 00 00     lea eax, [eax*8 + 1]
0040661c  50                       push eax
0040661d  ff 75 20                 push dword ptr [ebp + 0x20]
00406620  ff 15 9c 70 40 00        call dword ptr [0x40709c]
00406626  8b f0                    mov esi, eax
00406628  89 75 d0                 mov dword ptr [ebp - 0x30], esi
0040662b  3b f3                    cmp esi, ebx
0040662d  0f 84 b8 01 00 00        je 0x4067eb
00406633  c7 45 fc 01 00 00 00     mov dword ptr [ebp - 4], 1
0040663a  8d 04 36                 lea eax, [esi + esi]
0040663d  83 c0 03                 add eax, 3
00406640  83 e0 fc                 and eax, 0xfffffffc
00406643  e8 38 b9 ff ff           call 0x401f80
00406648  89 65 e8                 mov dword ptr [ebp - 0x18], esp
0040664b  8b c4                    mov eax, esp
0040664d  89 45 e4                 mov dword ptr [ebp - 0x1c], eax
00406650  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
00406654  eb 1b                    jmp 0x406671
