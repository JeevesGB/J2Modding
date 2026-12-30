// FUN_00916d4d at 00916d4d

void __thiscall FUN_00916d4d(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x28);
  iVar2 = *(int *)(param_1 + 0x24);
  if (*(int *)(param_1 + 0x14) < 1) {
    iVar2 = 0;
  }
  else if ((param_2 != 0) || (iVar2 != 2)) {
    iVar2 = 1;
  }
  if (*(int *)(param_1 + 0x14) < *(int *)(param_1 + 0x1c)) {
    if ((param_2 != 0) || (iVar1 != 2)) {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 0;
  }
  if ((*(int *)(param_1 + 0x30) != 0) && (iVar1 != *(int *)(param_1 + 0x28))) {
    *(int *)(param_1 + 0x28) = iVar1;
    FUN_00916cbd(*(int *)(param_1 + 0x30),iVar1);
  }
  if ((*(int *)(param_1 + 0x2c) != 0) && (iVar2 != *(int *)(param_1 + 0x24))) {
    *(int *)(param_1 + 0x24) = iVar2;
    FUN_00916cbd(*(int *)(param_1 + 0x2c),iVar2);
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_0094b2a7(*(int *)(param_1 + 0x34),*(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x40),
                 *(undefined4 *)(param_1 + 0x14),*(int *)(param_1 + 0x40));
  }
  return;
}

