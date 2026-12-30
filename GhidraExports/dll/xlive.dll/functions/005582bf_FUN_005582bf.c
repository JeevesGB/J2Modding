// FUN_005582bf at 005582bf

int __thiscall FUN_005582bf(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_004fe988();
  if (param_2 == (undefined4 *)0x0) {
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x50),0);
    if (*(int *)(param_1 + 0x48) != 0) {
      FUN_00557bf4();
    }
    if (*(int *)(param_1 + 0x4c) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_00938cbc(*(int *)(param_1 + 0x4c));
      if (-1 < iVar2) {
        iVar2 = FUN_00945542(*(undefined4 *)(param_1 + 0x4c));
        if (-1 < iVar2) {
          *(undefined4 *)(param_1 + 0x4c) = 0;
        }
      }
    }
  }
  else {
    uVar1 = *param_2;
    iVar2 = FUN_00938c90(*(undefined4 *)(param_1 + 0x50),uVar1);
    if (-1 < iVar2) {
      *(undefined4 *)(param_1 + 0x4c) = uVar1;
      FUN_00942c3e(*(undefined4 *)(param_1 + 0x50),1);
    }
  }
  FUN_004fe9a0();
  return iVar2;
}

