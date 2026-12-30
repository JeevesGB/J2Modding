// FUN_008eb425 at 008eb425

void __thiscall FUN_008eb425(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x2c) + 0x1890);
  uVar2 = 0;
  if (param_2 < 0) {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x2c) + 0x1890) + 4) = 0;
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x2c) + 0x1890) + 8) = 0;
    }
  }
  else if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x2c) + 0x1890) + 4) =
         *(undefined4 *)(param_1 + 0x6c);
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x2c) + 0x1890) + 8) =
         *(undefined4 *)(param_1 + 0x70);
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    if (param_2 < 0) {
      uVar2 = 0x65b;
    }
    FUN_00538718(*(int *)(param_1 + 0x24),uVar2,param_2,*(undefined4 *)(param_1 + 0x6c));
  }
  FUN_008eb39f();
  return;
}

