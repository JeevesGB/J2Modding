// FUN_00ae1ef7 at 00ae1ef7

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ae1ef7(int param_1,int param_2,byte *param_3)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x18 + (param_2 - *(int *)(param_1 + 0x10) >> 0xc) * 8);
  *piVar1 = *piVar1 + (uint)*param_3;
  *param_3 = 0;
  piVar1[1] = 0xf1;
  if ((*piVar1 == 0xf0) && (_DAT_10009c34 = _DAT_10009c34 + 1, _DAT_10009c34 == 0x20)) {
    FUN_00ae1dde(0x10);
  }
  return;
}

