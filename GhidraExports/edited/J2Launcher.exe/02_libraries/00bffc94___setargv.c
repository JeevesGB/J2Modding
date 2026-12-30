// __setargv at 00bffc94

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setargv
   
   Library: Visual Studio 2003 Release */

int __cdecl __setargv(void)

{
  void *pvVar1;
  int iVar2;
  int in_ECX;
  int local_8;
  
  local_8 = in_ECX;
  if (DAT_00423094 == 0) {
    ___initmbctable();
  }
  DAT_00421b14 = 0;
  FUN_004d4d2e(0,&DAT_00421a10,0x104);
  _DAT_0042185c = &DAT_00421a10;
  parse_cmdline(0,&local_8);
  pvVar1 = _malloc(in_ECX + local_8 * 4);
  if (pvVar1 == (void *)0x0) {
    iVar2 = -1;
  }
  else {
    parse_cmdline(pvVar1,&local_8);
    _DAT_00421840 = local_8 + -1;
    iVar2 = 0;
    _DAT_00421844 = pvVar1;
  }
  return iVar2;
}

