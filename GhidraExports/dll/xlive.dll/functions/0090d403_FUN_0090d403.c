// FUN_0090d403 at 0090d403

void __thiscall FUN_0090d403(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 local_18 [20];
  
  *param_3 = 1;
  iVar1 = FUN_0093e754(*(undefined4 *)(param_1 + 4),L"DisableTimelineRecursion",&param_3);
  if (-1 < iVar1) {
    FUN_0093ce6c(local_18);
    FUN_0093cf08(local_18,1);
    FUN_00942338(*(undefined4 *)(param_1 + 4),param_3,0,local_18);
    FUN_0093d24e(local_18);
  }
  FUN_0090d1ac();
  return;
}

