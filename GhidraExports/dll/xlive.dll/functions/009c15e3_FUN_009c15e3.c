// FUN_009c15e3 at 009c15e3

undefined4 FUN_009c15e3(int *param_1)

{
  int iVar1;
  
  if (DAT_00abe928 == 0) {
    iVar1 = FUN_00543191(4);
    if (iVar1 == 0) {
      DAT_00abe928 = 0;
    }
    else {
      DAT_00abe928 = FUN_009c12df();
    }
    if (DAT_00abe928 == 0) {
      return 0x8007000e;
    }
  }
  *param_1 = DAT_00abe928;
  return 0;
}

