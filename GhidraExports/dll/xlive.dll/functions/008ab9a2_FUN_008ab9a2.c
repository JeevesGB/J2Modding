// FUN_008ab9a2 at 008ab9a2

undefined4 __thiscall FUN_008ab9a2(int param_1,int *param_2,undefined4 *param_3)

{
  *param_3 = 1;
  if (*(int *)(param_1 + 0x20) == 2) {
    if (*param_2 == 0) {
      FUN_008a39e0(*(undefined4 *)(param_1 + 4),L"1410_ContentActionsScene.xur",0,0);
    }
  }
  else if (*(int *)(param_1 + 0x20) != 3) {
    FUN_008ab142();
  }
  return 0;
}

