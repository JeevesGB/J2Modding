// ___security_init_cookie at 00c03973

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
  
  if ((DAT_0041f9d8 == 0) || (DAT_0041f9d8 == 0xbb40e64e)) {
    FUN_0059682b(&local_c);
    uVar1 = (*(code *)0x494ca)();
    uVar2 = (*(code *)0x49f24)();
    uVar3 = (*(code *)0x188499)();
    FUN_00494d15(&local_14);
    DAT_0041f9d8 = local_8 ^ local_c ^ uVar1 ^ uVar2 ^ uVar3 ^ local_10 ^ local_14;
    if (DAT_0041f9d8 == 0) {
      DAT_0041f9d8 = 0xbb40e64e;
    }
  }
  return;
}

