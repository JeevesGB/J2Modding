// FUN_00892665 at 00892665

void __thiscall FUN_00892665(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  
  if (param_2 == *(int *)(*(int *)(param_1 + 0x41c) + 4)) {
    iVar2 = FUN_00889e93(*(undefined4 *)(*(int *)(param_1 + 0x41c) + 4));
    piVar1 = *(int **)(*(int *)(param_1 + 0x464) + iVar2 * 4);
    iVar2 = *piVar1;
    if (iVar2 == 0) {
      iVar2 = piVar1[1];
    }
    FUN_009c6370(*(undefined4 *)(param_1 + 4),PTR_u_826_7_GameAchievStatsYou_xur_00a69568,iVar2,0);
    *param_3 = 1;
  }
  else {
    *param_3 = 0;
  }
  return;
}

