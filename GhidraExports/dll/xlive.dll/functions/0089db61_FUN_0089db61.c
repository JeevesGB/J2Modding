// FUN_0089db61 at 0089db61

undefined4 __thiscall FUN_0089db61(int param_1,int param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_0093eb98(*(undefined4 *)(*(int *)(param_1 + 0x10) + 4));
  if (param_2 == iVar2) {
    FUN_0089d91d();
  }
  if ((param_2 != *(int *)(param_1 + 8)) &&
     (iVar2 = FUN_0093eb98(*(undefined4 *)(*(int *)(param_1 + 0x10) + 4)), param_2 != iVar2)) {
    return 0;
  }
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_0094a4af(*(undefined4 *)(param_1 + 4),2);
    *(undefined4 *)(param_1 + 0x1c) = 1;
    uVar3 = FUN_0093ad3d(*(undefined4 *)(param_1 + 4));
    uVar1 = FUN_009386f7(uVar3);
    FUN_0087e109(uVar1);
    *param_3 = 1;
  }
  return 0;
}

