; FUN_00422730 @ 0x00422730, 95 bytes
00422730  8b 44 24 08              mov eax, dword ptr [esp + 8]
00422734  d9 40 04                 fld dword ptr [eax + 4]
00422737  8b 40 08                 mov eax, dword ptr [eax + 8]
0042273a  48                       dec eax
0042273b  74 0c                    je 0x422749
0042273d  48                       dec eax
0042273e  74 3c                    je 0x42277c
00422740  48                       dec eax
00422741  74 19                    je 0x42275c
00422743  dc 05 a0 59 43 00        fadd qword ptr [0x4359a0]
00422749  83 ec 08                 sub esp, 8
0042274c  dd 1c 24                 fstp qword ptr [esp]
0042274f  e8 fc 47 00 00           call 0x426f50
00422754  83 c4 08                 add esp, 8
00422757  e9 cc 35 00 00           jmp 0x425d28
0042275c  dc 15 28 58 43 00        fcom qword ptr [0x435828]
00422762  83 ec 08                 sub esp, 8
00422765  df e0                    fnstsw ax
00422767  dd 1c 24                 fstp qword ptr [esp]
0042276a  f6 c4 01                 test ah, 1
0042276d  74 e0                    je 0x42274f
0042276f  e8 0c 49 00 00           call 0x427080
00422774  83 c4 08                 add esp, 8
00422777  e9 ac 35 00 00           jmp 0x425d28
0042277c  83 ec 08                 sub esp, 8
0042277f  dd 1c 24                 fstp qword ptr [esp]
00422782  e8 f9 48 00 00           call 0x427080
00422787  83 c4 08                 add esp, 8
0042278a  e9 99 35 00 00           jmp 0x425d28
