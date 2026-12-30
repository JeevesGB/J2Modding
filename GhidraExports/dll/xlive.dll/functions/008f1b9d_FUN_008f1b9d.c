// FUN_008f1b9d at 008f1b9d

undefined4 FUN_008f1b9d(uint param_1,uint *param_2)

{
  uint uVar1;
  
  uVar1 = *param_2 & 0xffff;
  if (uVar1 != 0) {
    param_2 = param_2 + uVar1 + 1;
    do {
      param_2 = param_2 + -1;
      uVar1 = uVar1 - 1;
      if (*param_2 == param_1) {
        return 1;
      }
    } while (uVar1 != 0);
  }
  return 0;
}

