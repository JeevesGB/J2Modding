// ___security_init_cookie at 005df565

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
  
  if ((DAT_00ae97c4 == 0) || (DAT_00ae97c4 == 0xbb40e64e)) {
    (*DAT_00cc753e)(&local_c);
    uVar1 = (*DAT_00cc745a)();
    uVar2 = (*DAT_00cc7522)();
    uVar3 = (*DAT_00cc753a)();
    (*DAT_00cc7536)(&local_14);
    DAT_00ae97c4 = local_8 ^ local_c ^ uVar1 ^ uVar2 ^ uVar3 ^ local_10 ^ local_14;
    if (DAT_00ae97c4 == 0) {
      DAT_00ae97c4 = 0xbb40e64e;
    }
  }
  return;
}

