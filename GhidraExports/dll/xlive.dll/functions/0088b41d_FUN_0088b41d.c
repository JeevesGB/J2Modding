// FUN_0088b41d at 0088b41d

void __thiscall FUN_0088b41d(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == *(int *)(param_1 + 0x20)) {
    iVar1 = FUN_00889e93(*(int *)(param_1 + 0x20));
    iVar2 = *(int *)(param_1 + 0x30 + iVar1 * 4);
    if (iVar2 != 0) {
      if (*(int *)(param_1 + 0x24) == 0) {
        iVar3 = FUN_00885043(iVar2,*(int *)(iVar2 + 0x2c) == 0);
        if (-1 < iVar3) {
          FUN_0088b2d0(*(undefined4 *)(param_1 + 0x20),iVar1,*(undefined4 *)(iVar2 + 0x2c));
        }
      }
      else {
        iVar1 = FUN_00884f49();
        if (-1 < iVar1) {
          iVar2 = FUN_00885043(iVar2,1);
          if (-1 < iVar2) {
            *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x1e0c) = 1;
            FUN_0087e109(*(undefined1 *)(DAT_00a7900c + 0x6b8));
          }
        }
      }
    }
    *param_3 = 1;
  }
  else if (param_2 == *(int *)(param_1 + 0x14)) {
    *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x1e0c) = 1;
    FUN_0087e109(*(undefined1 *)(DAT_00a7900c + 0x6b8));
    *param_3 = 1;
  }
  else {
    *param_3 = 0;
  }
  return;
}

