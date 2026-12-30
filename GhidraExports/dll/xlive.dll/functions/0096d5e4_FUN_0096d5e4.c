// FUN_0096d5e4 at 0096d5e4

void __fastcall FUN_0096d5e4(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_0045f540;
  if (param_1[3] != 0) {
    iVar1 = 0;
    if (0 < *(int *)(param_1[3] + 8)) {
      do {
        FUN_00936e40(*(undefined4 *)(*(int *)(param_1[3] + 4) + iVar1 * 4));
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(param_1[3] + 8));
    }
    FUN_00968062();
    if (param_1[3] != 0) {
      FUN_00968627(1);
    }
  }
  if (param_1[2] != 0) {
    FUN_00936e40(param_1[2]);
  }
  return;
}

