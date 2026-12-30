// FUN_00884045 at 00884045

undefined4 __thiscall FUN_00884045(int param_1,int *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined *puVar6;
  int local_8;
  
  iVar3 = *param_2;
  if (iVar3 < 0) {
    return 0;
  }
  iVar4 = param_2[1];
  puVar1 = *(undefined4 **)(param_1 + 0xca8 + iVar3 * 4);
  local_8 = param_1;
  if (iVar4 == 0) {
    iVar3 = FUN_005594ab(2,0,*(undefined1 *)(DAT_00a7900c + 0x6b8),*puVar1,puVar1[1],param_2 + 5);
    if (iVar3 < 0) {
      return 0;
    }
    if (param_2[5] == 0) {
      return 0;
    }
  }
  else {
    if (iVar4 == 1) {
      iVar4 = FUN_0094b277(*(undefined4 *)(param_1 + 4));
      iVar3 = iVar3 - iVar4;
      if (iVar3 < 0) {
        return 0;
      }
      if (*(int *)(param_1 + 0xe74) <= iVar3) {
        return 0;
      }
      iVar3 = iVar3 * 4;
      if (*(int *)(iVar3 + *(int *)(param_1 + 0xe70)) == 0) {
        uVar5 = FUN_009530ee(*(undefined4 *)(param_1 + 4));
        iVar4 = FUN_0093c232(PTR_u_Reputation_00a69358,uVar5,*(int *)(param_1 + 0xe70) + iVar3);
        if (((-1 < iVar4) && (*(int *)(param_1 + 0xe78) == 0)) &&
           (iVar4 = FUN_009392b0(*(undefined4 *)(*(int *)(param_1 + 0xe70) + iVar3),&local_8),
           -1 < iVar4)) {
          uVar5 = FUN_0094940a(local_8);
          *(undefined4 *)(param_1 + 0xe78) = uVar5;
        }
      }
      if (*(int *)(iVar3 + *(int *)(param_1 + 0xe70)) == 0) {
        return 0;
      }
      iVar4 = puVar1[10];
      local_8 = *(int *)(param_1 + 0xe78);
      if (iVar4 == -1) {
        FUN_00883dbf();
        iVar4 = 0;
      }
      iVar4 = ((100 / local_8 + -1 + iVar4) * local_8) / 100;
      FUN_00939b2b(*(undefined4 *)(*(int *)(param_1 + 0xe70) + iVar3),iVar4,iVar4,iVar4,1,1);
      param_2[6] = *(int *)(*(int *)(param_1 + 0xe70) + iVar3);
      *param_3 = 1;
      return 0;
    }
    if (iVar4 == 2) {
      uVar2 = puVar1[0xc];
      puVar6 = PTR_u_player_offline_png_00a69368;
      if ((((((byte)uVar2 & 5) == 1) &&
           (((uVar2 & 1) == 0 ||
            (puVar6 = PTR_u_player_away_png_00a6936c, (uVar2 & 0xf0000) != 0x10000)))) &&
          (((uVar2 & 1) == 0 ||
           (puVar6 = PTR_u_player_busy_png_00a69370, (uVar2 & 0xf0000) != 0x20000)))) &&
         (((uVar2 & 0x10) == 0 ||
          (iVar3 = FUN_0087bf1b(param_1 + 0x1c,puVar1 + 0xd),
          puVar6 = PTR_u_player_joinable_png_00a69374, iVar3 != 0)))) {
        puVar6 = PTR_u_player_online_png_00a69364;
      }
    }
    else {
      if (iVar4 != 3) {
        return 0;
      }
      puVar6 = PTR_u_PreferredPlayer_png_00a6935c;
      if (((puVar1[0xb] & 4) == 0) &&
         (puVar6 = PTR_u_NegativeFeedback_png_00a69360, (puVar1[0xb] & 8) == 0)) {
        return 0;
      }
    }
    if (puVar6 == (undefined *)0x0) {
      return 0;
    }
    FUN_0087610f(L"friends",puVar6,&DAT_00a79340,0x80);
    param_2[4] = (int)&DAT_00a79340;
  }
  *param_3 = 1;
  return 0;
}

