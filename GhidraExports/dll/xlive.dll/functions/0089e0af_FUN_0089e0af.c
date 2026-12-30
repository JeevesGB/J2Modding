// FUN_0089e0af at 0089e0af

undefined4 __thiscall FUN_0089e0af(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = *param_2;
  if ((iVar1 == 1) || (iVar1 == 3)) {
    *(undefined4 *)(param_1 + 0x18) = 1;
    *param_3 = 0;
    return 0;
  }
  if (iVar1 != 4) goto LAB_0089e121;
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 == 1) {
    *param_3 = 1;
    FUN_00898d9f(0);
LAB_0089e108:
    iVar1 = 0;
  }
  else if (iVar1 == 3) {
    *param_3 = 1;
    iVar1 = FUN_0089de94();
  }
  else {
    if (iVar1 != 4) {
      *param_3 = 0;
      goto LAB_0089e108;
    }
    *param_3 = 1;
    iVar1 = FUN_0089dedb();
  }
  if ((*param_3 != 0) && (-1 < iVar1)) {
    FUN_00898db2(*(undefined4 *)(param_1 + 0x1c));
  }
LAB_0089e121:
  *param_3 = 0;
  return 0;
}

