// FUN_008b6285 at 008b6285

undefined4 __thiscall FUN_008b6285(int param_1,int param_2)

{
  int iVar1;
  
  FUN_00942c3e(*(undefined4 *)(param_1 + 8),0);
  FUN_00942c3e(*(undefined4 *)(param_1 + 0xc),0);
  if (param_2 < 0) {
    FUN_008a57f7(*(undefined4 *)(param_1 + 0x2c),param_2,0,0,0);
  }
  else if (**(int **)(param_1 + 0x100) == 0x10) {
    FUN_008b6c04(*(undefined4 *)(param_1 + 4),*(int **)(param_1 + 0x100));
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0x24) + 0x848);
    if (iVar1 == 9) {
      FUN_008a39e0(*(undefined4 *)(param_1 + 4),L"1410_ContentActionsScene.xur",0,0);
    }
    else if (iVar1 == 8) {
      FUN_008b5bd3(*(undefined4 *)(param_1 + 4),3);
    }
  }
  return 0;
}

