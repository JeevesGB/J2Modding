// FUN_0089d597 at 0089d597

undefined4 __fastcall FUN_0089d597(int param_1)

{
  int iVar1;
  int local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_1;
  iVar1 = FUN_0089cec0();
  if (-1 < iVar1) {
    *(undefined4 *)(param_1 + 0x48) = 1;
    iVar1 = FUN_00547620();
    if (iVar1 != 0) {
      FUN_00942c3e(*(undefined4 *)(param_1 + 0x34),0);
      FUN_00942c3e(*(undefined4 *)(param_1 + 0x38),0);
    }
    iVar1 = FUN_0089ca4a();
    if (-1 < iVar1) {
      iVar1 = FUN_004dd400(0);
      if (iVar1 < 0) {
        (**(code **)(**(int **)(param_1 + 0x4c) + 4))(*(int **)(param_1 + 0x4c));
        *(undefined4 *)(param_1 + 0x4c) = 0;
      }
    }
    local_8 = 1;
    FUN_0089d54e(&local_8,&local_c);
    FUN_0094a43a(*(undefined4 *)(param_1 + 4),1,5000);
    (**(code **)(*DAT_00a79abc + 4))(0xc);
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  return 0;
}

