// FUN_00896e17 at 00896e17

void __thiscall FUN_00896e17(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (param_2 == *(int *)(*(int *)(param_1 + 0x420) + 4)) {
    iVar1 = FUN_00889e93(*(undefined4 *)(*(int *)(param_1 + 0x420) + 4));
    FUN_009c6370(*(undefined4 *)(param_1 + 4),L"828_AchievDetails.xur",
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x474) + iVar1 * 4) + 8),0);
    *param_3 = 1;
  }
  else {
    *param_3 = 0;
  }
  return;
}

