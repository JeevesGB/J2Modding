// FUN_009b3eb5 at 009b3eb5

void __fastcall FUN_009b3eb5(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  FUN_009ba215(param_1);
  FUN_009ba215(param_1);
  piVar1 = (int *)(param_1 + 0x2e4);
  while ((int *)*piVar1 != piVar1) {
    if ((int *)*piVar1 != piVar1) {
      FUN_009ad434((int *)*piVar1);
    }
    FUN_009b1596();
  }
  piVar1 = (int *)(param_1 + 0x2ec);
  while ((int *)*piVar1 != piVar1) {
    if ((int *)*piVar1 != piVar1) {
      FUN_009ad434((int *)*piVar1);
    }
    FUN_009b1596();
  }
  piVar1 = (int *)(param_1 + 0x2f4);
  while ((int *)*piVar1 != piVar1) {
    if ((int *)*piVar1 != piVar1) {
      FUN_009ad434((int *)*piVar1);
    }
    FUN_009b7de1(*(undefined4 *)(param_1 + 0x18));
    FUN_009b1596();
    *(short *)(param_1 + 0x322) = *(short *)(param_1 + 0x322) + 1;
  }
  piVar1 = (int *)(param_1 + 0x2fc);
  while ((int *)*piVar1 != piVar1) {
    if ((int *)*piVar1 != piVar1) {
      FUN_009ad434((int *)*piVar1);
    }
    FUN_009b7e2a(*(undefined4 *)(param_1 + 0x18));
    FUN_009b1596();
    *(short *)(param_1 + 0x322) = *(short *)(param_1 + 0x322) + 1;
  }
  for (puVar2 = *(undefined4 **)(param_1 + 0x1a8);
      (puVar2 != (undefined4 *)(param_1 + 0x1a8) && (puVar2 != (undefined4 *)0x0));
      puVar2 = (undefined4 *)*puVar2) {
    FUN_009b8709(*(undefined4 *)(param_1 + 0x18));
  }
  piVar1 = (int *)(param_1 + 0x1b0);
  piVar3 = (int *)*piVar1;
  if (piVar3 != piVar1) {
    for (; piVar3 != (undefined4 *)0x0; piVar3 = (int *)((uint)piVar3 & -(uint)(piVar3 != piVar1)))
    {
      piVar3 = (int *)*piVar3;
      FUN_009b8709(*(undefined4 *)(param_1 + 0x18));
    }
  }
  for (puVar2 = *(undefined4 **)(param_1 + 0x1fc);
      (puVar2 != (undefined4 *)(param_1 + 0x1fc) && (puVar2 != (undefined4 *)0x0));
      puVar2 = (undefined4 *)*puVar2) {
    FUN_009b9899();
  }
  return;
}

