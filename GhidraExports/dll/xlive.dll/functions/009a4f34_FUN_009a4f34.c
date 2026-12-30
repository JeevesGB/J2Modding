// FUN_009a4f34 at 009a4f34

void __thiscall FUN_009a4f34(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  iVar1 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      if (iVar1 < 0) {
        return;
      }
      iVar1 = (**(code **)(*param_2 + 4))(*(undefined4 *)(*(int *)(param_1 + 4) + uVar2 * 4));
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 8));
  }
  return;
}

