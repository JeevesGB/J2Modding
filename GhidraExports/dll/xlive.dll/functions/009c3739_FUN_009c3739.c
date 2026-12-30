// FUN_009c3739 at 009c3739

undefined4 __thiscall FUN_009c3739(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = *param_2;
  iVar3 = 0;
  if (iVar1 == 0) {
    iVar3 = FUN_00889e93(*(undefined4 *)(param_1 + 4));
    iVar1 = FUN_0089d72b(*(undefined4 *)(param_1 + 4));
    if (iVar3 == iVar1 + -1) {
      *param_3 = 0;
      return 0;
    }
    iVar3 = iVar3 + 1;
  }
  else {
    if (iVar1 == 1) {
      iVar3 = FUN_00889e93(*(undefined4 *)(param_1 + 4));
      if (iVar3 == 0) {
        *param_3 = 0;
        return 0;
      }
    }
    else {
      if (iVar1 == 2) {
        iVar1 = FUN_0089d72b(*(undefined4 *)(param_1 + 4));
        if (iVar1 != 0) goto LAB_009c37c2;
        *param_2 = 0;
LAB_009c375b:
        *param_3 = 0;
        return 0;
      }
      if (iVar1 != 3) goto LAB_009c375b;
      iVar3 = FUN_0089d72b(*(undefined4 *)(param_1 + 4));
      if (iVar3 == 0) {
        *param_2 = 1;
        goto LAB_009c375b;
      }
    }
    iVar3 = iVar3 + -1;
  }
LAB_009c37c2:
  uVar2 = FUN_00953367(*(undefined4 *)(param_1 + 4),iVar3);
  param_2[2] = *(int *)(param_1 + 4);
  *param_3 = 1;
  return uVar2;
}

