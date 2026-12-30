// FUN_00500ea5 at 00500ea5

void FUN_00500ea5(int *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  char local_28 [32];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  if (param_2 == 0) {
    iVar1 = **(int **)(DAT_007a08e8 + 0x39c);
    FUN_00570730(iVar1,local_28,
                 *(char **)(*(int *)(iVar1 + *(int *)(*(int *)((*(int **)(DAT_007a08e8 + 0x39c))[4]
                                                              + *(char *)(*(int *)(DAT_007992a8 +
                                                                                  0x136c) * 0x264 +
                                                                          0x4c + DAT_007992a8) * 4)
                                                     + 0x20) * 4) + 4));
    iVar1 = FUN_005702b0("ITALY");
    if (iVar1 == 0) {
      pcVar2 = "JX_Event_Flag_Ita";
    }
    else {
      iVar1 = FUN_005702b0("GERMANY");
      if (iVar1 == 0) {
        pcVar2 = "JX_Event_Flag_Ger";
      }
      else {
        iVar1 = FUN_005702b0("USA");
        if (iVar1 == 0) {
          pcVar2 = "JX_Event_Flag_US";
        }
        else {
          iVar1 = FUN_005702b0("UK");
          if (iVar1 == 0) {
            pcVar2 = "JX_Event_Flag_Uk";
          }
          else {
            iVar1 = FUN_005702b0("JAPAN");
            if (iVar1 == 0) {
              pcVar2 = "JX_Event_Flag_Jap";
            }
            else {
              iVar1 = FUN_005702b0("AUSTRALIA");
              if (iVar1 != 0) {
                FUN_004320d2();
                goto LAB_00500ff2;
              }
              pcVar2 = "JX_Event_Flag_Aus";
            }
          }
        }
      }
    }
    FUN_00552420((int)param_1,pcVar2);
  }
  else {
    FUN_00552b00((int)param_1,"AtEvent_Race",&PTR_vftable_0077fb14);
    FUN_005516a0(param_1,"AtEvent_Race");
    FUN_00552b00((int)param_1,"Leaderboard_Tournament_8",&PTR_vftable_0077fb30);
    FUN_005516a0(param_1,"Leaderboard_Tournament_8");
    FUN_00552b00((int)param_1,"Leaderboard_Champ",&PTR_vftable_0077fb30);
    FUN_005516a0(param_1,"Leaderboard_Champ");
  }
LAB_00500ff2:
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

