// FUN_00bb2e58 at 00bb2e58

void __fastcall FUN_00bb2e58(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (((*(int *)(param_1 + 0x128) != 3) && (*(int *)(param_1 + 0x128) != 0xfd36)) &&
     (**(int **)(param_1 + 0x110) == 0)) {
    if ((*(int **)(param_1 + 0x120) != (int *)0x0) && (**(int **)(param_1 + 0x120) == 0)) {
      FUN_00baa528();
      FUN_00bb6318();
    }
    if ((*(int **)(param_1 + 0x118) != (int *)0x0) && (**(int **)(param_1 + 0x118) == 0)) {
      FUN_00baa528();
      FUN_00bb62c8();
    }
    FUN_00baa528();
    FUN_00baa528();
  }
  piVar1 = (int *)(*(int *)(param_1 + 0x130) + -1);
  if ((piVar1 != (int *)0x0) && (*piVar1 == 0)) {
    FUN_00baa528();
    FUN_00baa528();
    FUN_00baa528();
    FUN_00baa528();
  }
  if ((*(int *)(param_1 + 0x158) != 0xfae5) && (*(int *)(*(int *)(param_1 + 0x158) + 0x160) == 0)) {
    FUN_00bb60d8();
    FUN_00baa528();
  }
  iVar2 = 6;
  piVar1 = (int *)(param_1 + 0x58);
  do {
    if (((piVar1[-4] != 0xf378) && ((int *)*piVar1 != (int *)0x0)) && (*(int *)*piVar1 == 0)) {
      FUN_00baa528();
    }
    if (((piVar1[-2] != 0) && ((int *)piVar1[2] != (int *)0x0)) && (*(int *)piVar1[2] == 0)) {
      FUN_00baa528();
    }
    piVar1 = piVar1 + 8;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_00baa528();
  return;
}

