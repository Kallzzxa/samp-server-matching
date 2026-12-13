; FUN_0047de70 @ 0x0047de70, 712 bytes
0047de70  64 a1 00 00 00 00        mov    eax,fs:0x0
0047de76  6a ff                    push   0xffffffff
0047de78  68 c6 16 4b 00           push   0x4b16c6
0047de7d  50                       push   eax
0047de7e  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
0047de83  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047de8a  8b 40 14                 mov    eax,DWORD PTR [eax+0x14]
0047de8d  81 ec 48 02 00 00        sub    esp,0x248
0047de93  85 c0                    test   eax,eax
0047de95  75 15                    jne    0x47deac
0047de97  8b 8c 24 48 02 00 00     mov    ecx,DWORD PTR [esp+0x248]
0047de9e  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047dea5  81 c4 54 02 00 00        add    esp,0x254
0047deab  c3                       ret
0047deac  53                       push   ebx
0047dead  56                       push   esi
0047deae  57                       push   edi
0047deaf  8b bc 24 68 02 00 00     mov    edi,DWORD PTR [esp+0x268]
0047deb6  66 8b 5f 04              mov    bx,WORD PTR [edi+0x4]
0047deba  66 81 fb d0 07           cmp    bx,0x7d0
0047debf  72 04                    jb     0x47dec5
0047dec1  33 f6                    xor    esi,esi
0047dec3  eb 0a                    jmp    0x47decf
0047dec5  0f b7 cb                 movzx  ecx,bx
0047dec8  8b b4 88 80 62 f4 00     mov    esi,DWORD PTR [eax+ecx*4+0xf46280]
0047decf  85 f6                    test   esi,esi
0047ded1  c7 44 24 10 00 00 00 00  mov    DWORD PTR [esp+0x10],0x0
0047ded9  0f 84 32 02 00 00        je     0x47e111
0047dedf  8a 86 96 00 00 00        mov    al,BYTE PTR [esi+0x96]
0047dee5  a8 01                    test   al,0x1
0047dee7  74 6e                    je     0x47df57
0047dee9  24 fe                    and    al,0xfe
0047deeb  8d 8c 24 40 01 00 00     lea    ecx,[esp+0x140]
0047def2  88 86 96 00 00 00        mov    BYTE PTR [esi+0x96],al
0047def8  e8 a3 f9 fc ff           call   0x44d8a0
0047defd  6a 01                    push   0x1
0047deff  6a 10                    push   0x10
0047df01  8d 54 24 18              lea    edx,[esp+0x18]
0047df05  52                       push   edx
0047df06  8d 8c 24 4c 01 00 00     lea    ecx,[esp+0x14c]
0047df0d  c7 84 24 68 02 00 00 00 00 00 00 mov    DWORD PTR [esp+0x268],0x0
0047df18  89 5c 24 1c              mov    DWORD PTR [esp+0x1c],ebx
0047df1c  e8 1f 00 fd ff           call   0x44df40
0047df21  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047df27  6a 02                    push   0x2
0047df29  68 ff ff 00 00           push   0xffff
0047df2e  8d 84 24 48 01 00 00     lea    eax,[esp+0x148]
0047df35  50                       push   eax
0047df36  68 5c e9 4b 00           push   0x4be95c
0047df3b  e8 20 5a 01 00           call   0x493960
0047df40  8d 8c 24 40 01 00 00     lea    ecx,[esp+0x140]
0047df47  c7 84 24 5c 02 00 00 ff ff ff ff mov    DWORD PTR [esp+0x25c],0xffffffff
0047df52  e8 59 fa fc ff           call   0x44d9b0
0047df57  8d 4c 24 2c              lea    ecx,[esp+0x2c]
0047df5b  e8 40 f9 fc ff           call   0x44d8a0
0047df60  8b 4f 08                 mov    ecx,DWORD PTR [edi+0x8]
0047df63  8b 57 0c                 mov    edx,DWORD PTR [edi+0xc]
0047df66  8b 47 10                 mov    eax,DWORD PTR [edi+0x10]
0047df69  89 4c 24 10              mov    DWORD PTR [esp+0x10],ecx
0047df6d  8b 4f 14                 mov    ecx,DWORD PTR [edi+0x14]
0047df70  89 54 24 24              mov    DWORD PTR [esp+0x24],edx
0047df74  8b 57 18                 mov    edx,DWORD PTR [edi+0x18]
0047df77  89 4c 24 1c              mov    DWORD PTR [esp+0x1c],ecx
0047df7b  8b 4f 20                 mov    ecx,DWORD PTR [edi+0x20]
0047df7e  6a 01                    push   0x1
0047df80  89 54 24 24              mov    DWORD PTR [esp+0x24],edx
0047df84  89 44 24 18              mov    DWORD PTR [esp+0x18],eax
0047df88  8b 47 1c                 mov    eax,DWORD PTR [edi+0x1c]
0047df8b  6a 10                    push   0x10
0047df8d  8d 54 24 14              lea    edx,[esp+0x14]
0047df91  89 4c 24 30              mov    DWORD PTR [esp+0x30],ecx
0047df95  52                       push   edx
0047df96  8d 4c 24 38              lea    ecx,[esp+0x38]
0047df9a  c7 84 24 68 02 00 00 01 00 00 00 mov    DWORD PTR [esp+0x268],0x1
0047dfa5  89 44 24 24              mov    DWORD PTR [esp+0x24],eax
0047dfa9  89 5c 24 18              mov    DWORD PTR [esp+0x18],ebx
0047dfad  e8 8e ff fc ff           call   0x44df40
0047dfb2  8b 46 3a                 mov    eax,DWORD PTR [esi+0x3a]
0047dfb5  6a 01                    push   0x1
0047dfb7  6a 20                    push   0x20
0047dfb9  8d 4c 24 14              lea    ecx,[esp+0x14]
0047dfbd  51                       push   ecx
0047dfbe  8d 4c 24 38              lea    ecx,[esp+0x38]
0047dfc2  89 44 24 18              mov    DWORD PTR [esp+0x18],eax
0047dfc6  e8 75 ff fc ff           call   0x44df40
0047dfcb  8b 56 3e                 mov    edx,DWORD PTR [esi+0x3e]
0047dfce  6a 01                    push   0x1
0047dfd0  6a 20                    push   0x20
0047dfd2  8d 44 24 14              lea    eax,[esp+0x14]
0047dfd6  50                       push   eax
0047dfd7  8d 4c 24 38              lea    ecx,[esp+0x38]
0047dfdb  89 54 24 18              mov    DWORD PTR [esp+0x18],edx
0047dfdf  e8 5c ff fc ff           call   0x44df40
0047dfe4  8b 4e 42                 mov    ecx,DWORD PTR [esi+0x42]
0047dfe7  6a 01                    push   0x1
0047dfe9  6a 20                    push   0x20
0047dfeb  8d 54 24 14              lea    edx,[esp+0x14]
0047dfef  89 4c 24 14              mov    DWORD PTR [esp+0x14],ecx
0047dff3  52                       push   edx
0047dff4  8d 4c 24 38              lea    ecx,[esp+0x38]
0047dff8  e8 43 ff fc ff           call   0x44df40
0047dffd  8b 44 24 10              mov    eax,DWORD PTR [esp+0x10]
0047e001  6a 01                    push   0x1
0047e003  6a 20                    push   0x20
0047e005  8d 4c 24 14              lea    ecx,[esp+0x14]
0047e009  51                       push   ecx
0047e00a  8d 4c 24 38              lea    ecx,[esp+0x38]
0047e00e  89 44 24 18              mov    DWORD PTR [esp+0x18],eax
0047e012  e8 29 ff fc ff           call   0x44df40
0047e017  8b 54 24 24              mov    edx,DWORD PTR [esp+0x24]
0047e01b  6a 01                    push   0x1
0047e01d  6a 20                    push   0x20
0047e01f  8d 44 24 14              lea    eax,[esp+0x14]
0047e023  50                       push   eax
0047e024  8d 4c 24 38              lea    ecx,[esp+0x38]
0047e028  89 54 24 18              mov    DWORD PTR [esp+0x18],edx
0047e02c  e8 0f ff fc ff           call   0x44df40
0047e031  8b 4c 24 14              mov    ecx,DWORD PTR [esp+0x14]
0047e035  6a 01                    push   0x1
0047e037  6a 20                    push   0x20
0047e039  8d 54 24 14              lea    edx,[esp+0x14]
0047e03d  89 4c 24 14              mov    DWORD PTR [esp+0x14],ecx
0047e041  52                       push   edx
0047e042  8d 4c 24 38              lea    ecx,[esp+0x38]
0047e046  e8 f5 fe fc ff           call   0x44df40
0047e04b  8b 44 24 1c              mov    eax,DWORD PTR [esp+0x1c]
0047e04f  6a 01                    push   0x1
0047e051  6a 20                    push   0x20
0047e053  8d 4c 24 14              lea    ecx,[esp+0x14]
0047e057  51                       push   ecx
0047e058  8d 4c 24 38              lea    ecx,[esp+0x38]
0047e05c  89 44 24 18              mov    DWORD PTR [esp+0x18],eax
0047e060  e8 db fe fc ff           call   0x44df40
0047e065  8b 54 24 20              mov    edx,DWORD PTR [esp+0x20]
0047e069  6a 01                    push   0x1
0047e06b  6a 20                    push   0x20
0047e06d  8d 44 24 14              lea    eax,[esp+0x14]
0047e071  50                       push   eax
0047e072  8d 4c 24 38              lea    ecx,[esp+0x38]
0047e076  89 54 24 18              mov    DWORD PTR [esp+0x18],edx
0047e07a  e8 c1 fe fc ff           call   0x44df40
0047e07f  8b 4c 24 18              mov    ecx,DWORD PTR [esp+0x18]
0047e083  6a 01                    push   0x1
0047e085  6a 20                    push   0x20
0047e087  8d 54 24 14              lea    edx,[esp+0x14]
0047e08b  89 4c 24 14              mov    DWORD PTR [esp+0x14],ecx
0047e08f  52                       push   edx
0047e090  8d 4c 24 38              lea    ecx,[esp+0x38]
0047e094  e8 a7 fe fc ff           call   0x44df40
0047e099  8b 44 24 28              mov    eax,DWORD PTR [esp+0x28]
0047e09d  6a 01                    push   0x1
0047e09f  6a 20                    push   0x20
0047e0a1  8d 4c 24 14              lea    ecx,[esp+0x14]
0047e0a5  51                       push   ecx
0047e0a6  8d 4c 24 38              lea    ecx,[esp+0x38]
0047e0aa  89 44 24 18              mov    DWORD PTR [esp+0x18],eax
0047e0ae  e8 8d fe fc ff           call   0x44df40
0047e0b3  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047e0b9  6a 02                    push   0x2
0047e0bb  68 ff ff 00 00           push   0xffff
0047e0c0  8d 54 24 34              lea    edx,[esp+0x34]
0047e0c4  52                       push   edx
0047e0c5  68 58 e9 4b 00           push   0x4be958
0047e0ca  e8 91 58 01 00           call   0x493960
0047e0cf  8b 44 24 28              mov    eax,DWORD PTR [esp+0x28]
0047e0d3  8b 4c 24 18              mov    ecx,DWORD PTR [esp+0x18]
0047e0d7  8b 54 24 20              mov    edx,DWORD PTR [esp+0x20]
0047e0db  50                       push   eax
0047e0dc  8b 44 24 20              mov    eax,DWORD PTR [esp+0x20]
0047e0e0  51                       push   ecx
0047e0e1  8b 4c 24 1c              mov    ecx,DWORD PTR [esp+0x1c]
0047e0e5  52                       push   edx
0047e0e6  8b 54 24 30              mov    edx,DWORD PTR [esp+0x30]
0047e0ea  50                       push   eax
0047e0eb  8b 44 24 20              mov    eax,DWORD PTR [esp+0x20]
0047e0ef  51                       push   ecx
0047e0f0  52                       push   edx
0047e0f1  50                       push   eax
0047e0f2  8b ce                    mov    ecx,esi
0047e0f4  e8 17 f8 01 00           call   0x49d910
0047e0f9  d9 5c 24 10              fstp   DWORD PTR [esp+0x10]
0047e0fd  8d 4c 24 2c              lea    ecx,[esp+0x2c]
0047e101  c7 84 24 5c 02 00 00 ff ff ff ff mov    DWORD PTR [esp+0x25c],0xffffffff
0047e10c  e8 9f f8 fc ff           call   0x44d9b0
0047e111  d9 44 24 10              fld    DWORD PTR [esp+0x10]
0047e115  d8 0d 54 e9 4b 00        fmul   DWORD PTR ds:0x4be954
0047e11b  e8 20 24 02 00           call   0x4a0540
0047e120  8b 8c 24 54 02 00 00     mov    ecx,DWORD PTR [esp+0x254]
0047e127  5f                       pop    edi
0047e128  5e                       pop    esi
0047e129  5b                       pop    ebx
0047e12a  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047e131  81 c4 54 02 00 00        add    esp,0x254
0047e137  c3                       ret
