// FUN_004da807 at 004da807

void __thiscall FUN_004da807(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    do {
      FUN_004de6c7(param_2,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),uVar1);
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(param_1 + 0x14));
  }
  return;
}

