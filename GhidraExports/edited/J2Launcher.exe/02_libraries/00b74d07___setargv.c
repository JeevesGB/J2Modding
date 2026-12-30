// __setargv at 00b74d07

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setargv
   
   Library: Visual Studio 2003 Release */

int __cdecl __setargv(void)

{
  void *pvVar1;
  int iVar2;
  int in_ECX;
  undefined *puVar3;
  undefined4 uVar4;
  int local_8;
  
  local_8 = in_ECX;
  if (DAT_0045be4c == 0) {
    ___initmbctable();
  }
  uVar4 = 0x104;
  puVar3 = &DAT_00459320;
  DAT_00459424 = 0;
  LocalFree((HLOCAL)0x0);
  _DAT_00459308 = &DAT_00459320;
  parse_cmdline(0,&local_8,puVar3,uVar4);
  pvVar1 = _malloc(in_ECX + local_8 * 4);
  if (pvVar1 == (void *)0x0) {
    iVar2 = -1;
  }
  else {
    parse_cmdline(pvVar1,&local_8,puVar3,uVar4);
    _DAT_004592ec = local_8 + -1;
    iVar2 = 0;
    _DAT_004592f0 = pvVar1;
  }
  return iVar2;
}

