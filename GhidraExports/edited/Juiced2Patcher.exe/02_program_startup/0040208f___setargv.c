// __setargv at 0040208f

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setargv
   
   Library: Visual Studio 2005 Release */

int __cdecl __setargv(void)

{
  uint _Size;
  uint uVar1;
  undefined4 *puVar2;
  uint local_10;
  uint local_c;
  char *local_8;
  
  if (DAT_0040b8ac == 0) {
    ___initmbctable();
  }
  DAT_0040b49c = 0;
  GetModuleFileNameA((HMODULE)0x0,&DAT_0040b398,0x104);
  _DAT_0040b06c = &DAT_0040b398;
  if ((DAT_0040b8b8 == (char *)0x0) || (local_8 = DAT_0040b8b8, *DAT_0040b8b8 == '\0')) {
    local_8 = &DAT_0040b398;
  }
  parse_cmdline((undefined4 *)0x0,(byte *)0x0,(int *)&local_c);
  uVar1 = local_c;
  if ((local_c < 0x3fffffff) && (local_10 != 0xffffffff)) {
    _Size = local_c * 4 + local_10;
    if ((local_10 <= _Size) && (puVar2 = __malloc_crt(_Size), puVar2 != (undefined4 *)0x0)) {
      parse_cmdline(puVar2,(byte *)(puVar2 + uVar1),(int *)&local_c);
      DAT_0040b050 = local_c - 1;
      DAT_0040b054 = puVar2;
      return 0;
    }
  }
  return -1;
}

