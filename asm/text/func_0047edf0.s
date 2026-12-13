; FUN_0047edf0 @ 0x0047edf0, 292 bytes
0047edf0  64 a1 00 00 00 00        mov    eax,fs:0x0
0047edf6  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
0047edfa  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047ee00  6a ff                    push   0xffffffff
0047ee02  68 db 15 4b 00           push   0x4b15db
0047ee07  50                       push   eax
0047ee08  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047ee0f  8b 41 08                 mov    eax,DWORD PTR [ecx+0x8]
0047ee12  81 ec 18 01 00 00        sub    esp,0x118
0047ee18  56                       push   esi
0047ee19  66 8b 72 04              mov    si,WORD PTR [edx+0x4]
0047ee1d  66 81 fe e8 03           cmp    si,0x3e8
0047ee22  57                       push   edi
0047ee23  0f 83 d2 00 00 00        jae    0x47eefb
0047ee29  0f b7 fe                 movzx  edi,si
0047ee2c  8b 84 b8 e4 4d 02 00     mov    eax,DWORD PTR [eax+edi*4+0x24de4]
0047ee33  85 c0                    test   eax,eax
0047ee35  0f 84 c0 00 00 00        je     0x47eefb
0047ee3b  66 8b 7a 08              mov    di,WORD PTR [edx+0x8]
0047ee3f  66 81 ff d0 07           cmp    di,0x7d0
0047ee44  8b 41 14                 mov    eax,DWORD PTR [ecx+0x14]
0047ee47  0f 83 ae 00 00 00        jae    0x47eefb
0047ee4d  66 81 fe e8 03           cmp    si,0x3e8
0047ee52  0f 83 a3 00 00 00        jae    0x47eefb
0047ee58  0f b7 ce                 movzx  ecx,si
0047ee5b  81 c1 e9 03 00 00        add    ecx,0x3e9
0047ee61  69 c9 d0 07 00 00        imul   ecx,ecx,0x7d0
0047ee67  0f b7 d7                 movzx  edx,di
0047ee6a  03 ca                    add    ecx,edx
0047ee6c  8b 0c 88                 mov    ecx,DWORD PTR [eax+ecx*4]
0047ee6f  85 c9                    test   ecx,ecx
0047ee71  0f 84 84 00 00 00        je     0x47eefb
0047ee77  8a 81 96 00 00 00        mov    al,BYTE PTR [ecx+0x96]
0047ee7d  a8 01                    test   al,0x1
0047ee7f  74 7a                    je     0x47eefb
0047ee81  24 fe                    and    al,0xfe
0047ee83  88 81 96 00 00 00        mov    BYTE PTR [ecx+0x96],al
0047ee89  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047ee8d  e8 0e ea fc ff           call   0x44d8a0
0047ee92  6a 01                    push   0x1
0047ee94  6a 10                    push   0x10
0047ee96  8d 44 24 10              lea    eax,[esp+0x10]
0047ee9a  50                       push   eax
0047ee9b  8d 4c 24 18              lea    ecx,[esp+0x18]
0047ee9f  c7 84 24 34 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x134],0x0
0047eeaa  89 7c 24 14              mov    DWORD PTR [esp+0x14],edi
0047eeae  e8 8d f0 fc ff           call   0x44df40
0047eeb3  6a 02                    push   0x2
0047eeb5  56                       push   esi
0047eeb6  8d 4c 24 14              lea    ecx,[esp+0x14]
0047eeba  51                       push   ecx
0047eebb  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047eec1  68 5c e9 4b 00           push   0x4be95c
0047eec6  e8 45 4d 01 00           call   0x493c10
0047eecb  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047eecf  c7 84 24 28 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x128],0xffffffff
0047eeda  e8 d1 ea fc ff           call   0x44d9b0
0047eedf  5f                       pop    edi
0047eee0  b8 01 00 00 00           mov    eax,0x1
0047eee5  5e                       pop    esi
0047eee6  8b 8c 24 18 01 00 00     mov    ecx,DWORD PTR [esp+0x118]
0047eeed  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047eef4  81 c4 24 01 00 00        add    esp,0x124
0047eefa  c3                       ret
0047eefb  8b 8c 24 20 01 00 00     mov    ecx,DWORD PTR [esp+0x120]
0047ef02  5f                       pop    edi
0047ef03  33 c0                    xor    eax,eax
0047ef05  5e                       pop    esi
0047ef06  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047ef0d  81 c4 24 01 00 00        add    esp,0x124
0047ef13  c3                       ret
