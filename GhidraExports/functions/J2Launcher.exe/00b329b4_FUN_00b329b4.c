// FUN_00b329b4 at 00b329b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00b329b4(undefined4 param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  bVar1 = false;
  if ((*param_2 == 0x40) && ((param_2[1] & 0x4000U) != 0)) {
    bVar1 = true;
  }
  if ((bVar1) || ((uint)param_2[3] >> 0x10 == 0)) {
    if ((bVar1) && ((uint)param_2[10] >> 0x10 != 0)) {
      iVar2 = (*_DAT_10011194)(param_2[10],0x100117fc,param_2,0);
      if (iVar2 != 0) {
        return 0x80004005;
      }
    }
    else if ((param_2[3] & 0xffffU) != 0) {
      return 0x80004005;
    }
  }
  else {
    iVar2 = (*_DAT_10011068)(param_2[3],0x100117ec);
    if (iVar2 != 0) {
      return 0x80004005;
    }
  }
  uVar3 = FUN_00b32e94(0x1001181c,0,5);
  (*_DAT_1001118c)(0,0,uVar3);
  return 0;
}

