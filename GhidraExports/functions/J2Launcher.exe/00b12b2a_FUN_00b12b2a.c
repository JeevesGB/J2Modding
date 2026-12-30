// FUN_00b12b2a at 00b12b2a

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00b12b2a(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = (*(code *)0x2ee8302)(param_1);
  if (iVar1 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = 0x14;
    }
    return 0;
  }
  if ((param_1[0xe] == 0) || (param_1 == (undefined4 *)0x0)) {
    *param_1 = 0x17;
  }
  else {
    iVar1 = (*_caseD_3)(param_1[0xe],0xffffffff);
    if (iVar1 == 0) {
      iVar1 = (*(code *)0xf08f4489)(param_1[0xe],param_1);
      (*(code *)0xf08e448b)(param_1[0xe]);
      if (iVar1 != 0) {
        return 1;
      }
      *param_1 = 0x15;
    }
    else {
      *param_1 = 0x16;
    }
  }
  return 0;
}

