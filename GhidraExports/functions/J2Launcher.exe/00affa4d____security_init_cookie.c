// ___security_init_cookie at 00affa4d

/* Library Function - Single Match
    ___security_init_cookie
   
   Library: Visual Studio 2003 Release */

void __cdecl ___security_init_cookie(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 unaff_ESI;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  uint *puStack00000024;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  if ((DAT_004219dc == 0) || (DAT_004219dc == 0xbb40e64e)) {
    FUN_0068843e(&local_c,unaff_ESI);
    uStack0000001c = 0xaffa7a;
    uVar1 = FUN_00401a93();
    uStack0000001c = 0xaffa82;
    uVar2 = FUN_0068a9ae();
    uStack0000001c = 0xaffa8a;
    uVar3 = FUN_0049d16d();
    puStack00000024 = &local_14;
    uStack00000020 = 0xaffa96;
    FUN_0051cbbd();
    DAT_004219dc = local_8 ^ local_c ^ uVar1 ^ uVar2 ^ uVar3 ^ local_10 ^ local_14;
    if (DAT_004219dc == 0) {
      DAT_004219dc = 0xbb40e64e;
    }
  }
  return;
}

