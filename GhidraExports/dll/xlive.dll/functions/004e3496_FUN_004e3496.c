// FUN_004e3496 at 004e3496

undefined4 FUN_004e3496(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_1 != 0) {
    do {
      uVar1 = 0;
      do {
        if ((uVar2 != uVar1) && (*(int *)(param_2 + uVar1 * 8) == *(int *)(param_2 + uVar2 * 8))) {
          return 0xd;
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < param_1);
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_1);
  }
  return 0;
}

