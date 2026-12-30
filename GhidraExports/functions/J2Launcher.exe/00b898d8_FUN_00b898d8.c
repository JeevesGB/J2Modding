// FUN_00b898d8 at 00b898d8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_00b898d8(undefined4 param_1)

{
  int iVar1;
  undefined4 local_20;
  char local_1c [8];
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_9;
  int local_8;
  
  local_9 = 0;
  local_8 = (*_DAT_100110a8)(param_1,0x80000000,3,0,3,0,0);
  local_10 = (*_DAT_1001104c)();
  if (local_8 != -1) {
    local_14 = 0;
    local_20 = 0;
    (*_DAT_100110a4)(local_8,0xfffffffc,0,2);
    (*_DAT_100110a0)(local_8,&local_14,4,&local_20,0);
    (*_DAT_100110a4)(local_8,local_14,0,0);
    _memset(local_1c,0,5);
    (*_DAT_100110a0)(local_8,local_1c,4,&local_20,0);
    iVar1 = _strcmp(local_1c,(char *)0x100117c4);
    if (iVar1 != 0) {
      (*_DAT_100110a4)(local_8,0xfffffff8,0,1);
      (*_DAT_100110a0)(local_8,&local_14,4,&local_20,0);
      (*_DAT_100110a4)(local_8,local_14,0,0);
      _memset(local_1c,0,5);
      (*_DAT_100110a0)(local_8,local_1c,4,&local_20,0);
    }
    iVar1 = _strcmp(local_1c,(char *)0x100117cc);
    if (iVar1 == 0) {
      local_9 = 1;
    }
    (*_DAT_1001109c)(local_8);
  }
  return local_9;
}

