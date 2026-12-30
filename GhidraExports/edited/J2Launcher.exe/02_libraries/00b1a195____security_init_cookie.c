// ___security_init_cookie at 00b1a195

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___security_init_cookie
   
   Library: Visual Studio 2003 Release */

void __cdecl ___security_init_cookie(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  if ((DAT_0040cc68 == 0) || (DAT_0040cc68 == 0xbb40e64e)) {
    (*switchD_0040a119::caseD_2)(&local_c);
    uVar1 = (*_caseD_2)();
    uVar2 = (*(code *)0x90c3c95f)();
    uVar3 = FUN_00498d00();
    (*(code *)0x40a22095)(&local_14);
    DAT_0040cc68 = local_8 ^ local_c ^ uVar1 ^ uVar2 ^ uVar3 ^ local_10 ^ local_14;
    if (DAT_0040cc68 == 0) {
      DAT_0040cc68 = 0xbb40e64e;
    }
  }
  return;
}

