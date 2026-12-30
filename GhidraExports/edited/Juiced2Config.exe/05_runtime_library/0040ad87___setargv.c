// __setargv at 0040ad87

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
  
  if (DAT_0041815c == 0) {
    ___initmbctable();
  }
  DAT_00416e74 = 0;
  GetModuleFileNameA((HMODULE)0x0,&DAT_00416d70,0x104);
  _DAT_00416578 = &DAT_00416d70;
  if ((DAT_0041814c == (char *)0x0) || (local_8 = DAT_0041814c, *DAT_0041814c == '\0')) {
    local_8 = &DAT_00416d70;
  }
  parse_cmdline((undefined4 *)0x0,(byte *)0x0,(int *)&local_c);
  uVar1 = local_c;
  if ((local_c < 0x3fffffff) && (local_10 != 0xffffffff)) {
    _Size = local_c * 4 + local_10;
    if ((local_10 <= _Size) && (puVar2 = __malloc_crt(_Size), puVar2 != (undefined4 *)0x0)) {
      parse_cmdline(puVar2,(byte *)(puVar2 + uVar1),(int *)&local_c);
      _DAT_0041655c = local_c - 1;
      _DAT_00416560 = puVar2;
      return 0;
    }
  }
  return -1;
}

