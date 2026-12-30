// FUN_004ee526 at 004ee526

void FUN_004ee526(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_2 != 0) {
    do {
      FUN_005431b5(*(undefined4 *)(param_1 + uVar1 * 4));
      uVar1 = uVar1 + 1;
    } while (uVar1 < param_2);
  }
  FUN_005431b5(param_1);
  return;
}

