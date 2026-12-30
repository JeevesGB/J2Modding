// __setargv at 00b37c14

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
  if (_DAT_10015f50 == 0) {
    ___initmbctable();
  }
  DAT_10014b24 = 0;
  (*_DAT_10011040)(0,0x10014a20,0x104);
  _DAT_100149a8 = 0x10014a20;
  parse_cmdline(0,&local_8);
  pvVar1 = _malloc(in_ECX + local_8 * 4);
  if (pvVar1 == (void *)0x0) {
    iVar2 = -1;
  }
  else {
    parse_cmdline(pvVar1,&local_8);
    _DAT_1001498c = local_8 + -1;
    iVar2 = 0;
    _DAT_10014990 = pvVar1;
  }
  return iVar2;
}

