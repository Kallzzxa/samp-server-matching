; FUN_0041db80 @ 0x0041db80, 173 bytes
0041db80  8b 44 24 04              mov eax, dword ptr [esp + 4]
0041db84  83 ec 08                 sub esp, 8
0041db87  57                       push edi
0041db88  68 08 52 43 00           push 0x435208
0041db8d  50                       push eax
0041db8e  e8 4b 7b 00 00           call 0x4256de
0041db93  8b f8                    mov edi, eax
0041db95  83 c4 08                 add esp, 8
0041db98  85 ff                    test edi, edi
0041db9a  75 05                    jne 0x41dba1
0041db9c  5f                       pop edi
0041db9d  83 c4 08                 add esp, 8
0041dba0  c3                       ret
0041dba1  56                       push esi
0041dba2  57                       push edi
0041dba3  6a 04                    push 4
0041dba5  8d 4c 24 10              lea ecx, [esp + 0x10]
0041dba9  6a 01                    push 1
0041dbab  51                       push ecx
0041dbac  c7 44 24 18 e8 03 00 00  mov dword ptr [esp + 0x18], 0x3e8
0041dbb4  c7 44 24 1c 02 00 00 00  mov dword ptr [esp + 0x1c], 2
0041dbbc  e8 f3 7e 00 00           call 0x425ab4
0041dbc1  57                       push edi
0041dbc2  6a 04                    push 4
0041dbc4  8d 54 24 24              lea edx, [esp + 0x24]
0041dbc8  6a 01                    push 1
0041dbca  52                       push edx
0041dbcb  e8 e4 7e 00 00           call 0x425ab4
0041dbd0  a1 2c 66 47 00           mov eax, dword ptr [0x47662c]
0041dbd5  83 c4 20                 add esp, 0x20
0041dbd8  33 f6                    xor esi, esi
0041dbda  85 c0                    test eax, eax
0041dbdc  74 3b                    je 0x41dc19
0041dbde  53                       push ebx
0041dbdf  33 db                    xor ebx, ebx
0041dbe1  a1 20 66 47 00           mov eax, dword ptr [0x476620]
0041dbe6  57                       push edi
0041dbe7  6a 04                    push 4
0041dbe9  8d 0c b0                 lea ecx, [eax + esi*4]
0041dbec  6a 01                    push 1
0041dbee  51                       push ecx
0041dbef  e8 c0 7e 00 00           call 0x425ab4
0041dbf4  8b 15 24 66 47 00        mov edx, dword ptr [0x476624]
0041dbfa  57                       push edi
0041dbfb  6a 44                    push 0x44
0041dbfd  8d 04 13                 lea eax, [ebx + edx]
0041dc00  6a 01                    push 1
0041dc02  50                       push eax
0041dc03  e8 ac 7e 00 00           call 0x425ab4
0041dc08  a1 2c 66 47 00           mov eax, dword ptr [0x47662c]
0041dc0d  83 c4 20                 add esp, 0x20
0041dc10  46                       inc esi
0041dc11  83 c3 34                 add ebx, 0x34
0041dc14  3b f0                    cmp esi, eax
0041dc16  75 c9                    jne 0x41dbe1
0041dc18  5b                       pop ebx
0041dc19  57                       push edi
0041dc1a  e8 dd 78 00 00           call 0x4254fc
0041dc1f  83 c4 04                 add esp, 4
0041dc22  5e                       pop esi
0041dc23  b8 01 00 00 00           mov eax, 1
0041dc28  5f                       pop edi
0041dc29  83 c4 08                 add esp, 8
0041dc2c  c3                       ret
