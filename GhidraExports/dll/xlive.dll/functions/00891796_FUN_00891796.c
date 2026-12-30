// FUN_00891796 at 00891796

void __thiscall FUN_00891796(int param_1,int param_2,undefined4 *param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_2 == *(int *)(*(int *)(param_1 + 0x414) + 4)) {
    uVar2 = FUN_00889e93(*(undefined4 *)(*(int *)(param_1 + 0x414) + 4));
    puVar1 = PTR_u_821_2_GameAchievStatsMe_xur_00a69564;
    uVar3 = 0;
    uVar2 = FUN_009c007f(uVar2);
    FUN_009c6370(*(undefined4 *)(param_1 + 4),puVar1,uVar2,uVar3);
    *param_3 = 1;
  }
  else {
    *param_3 = 0;
  }
  return;
}

