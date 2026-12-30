// FUN_00691ee0 at 00691ee0

void FUN_00691ee0(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (*param_1 != 0) {
    uVar3 = param_1[1] - *param_1 >> 2;
    uVar2 = 0;
    if (uVar3 != 0) {
      do {
        iVar1 = *param_1;
        if (*(int *)(iVar1 + uVar2 * 4) != 0) {
          FUN_0056f130();
          *(undefined4 *)(iVar1 + uVar2 * 4) = 0;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < uVar3);
    }
    FUN_0056e3b0(*param_1);
  }
  return;
}

