// FUN_0051a689 at 0051a689

uint FUN_0051a689(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  int extraout_ECX;
  int *piVar3;
  char *pcVar4;
  uint local_c;
  
  local_c = 0;
  iVar2 = FUN_00516b31(-1);
  piVar3 = (int *)((*(int *)(iVar2 + 4) + 9) * 0x14 + *(int *)(DAT_007992bc + 0x50));
  iVar2 = FUN_0051b07e(iVar2);
  if ((((iVar2 == 0) && (iVar2 = FUN_0051a57c(extraout_ECX), *piVar3 <= iVar2)) &&
      (FUN_0040a185(0x14,0), *(int *)(*(int *)(DAT_007992bc + 0x24) + 0x28) == 0)) &&
     (*(char *)(param_1 + 0x7dc + *(int *)(param_1 + 4)) == '\0')) {
    FUN_004f8b21(*(void **)(DAT_007a08e8 + 0x3a0),(int *)"JTV_PromoUnlocked");
    *(undefined1 *)(param_1 + 0x7dc + *(int *)(param_1 + 4)) = 1;
  }
  if (((piVar3[2] - piVar3[1]) / 0x34 != 0) && ((*(byte *)(piVar3[1] + 0x20) & 0x80) != 0)) {
    iVar2 = *(int *)(param_1 + 4);
    bVar1 = FUN_0044c429((void *)piVar3[1],param_1);
    if (CONCAT31(extraout_var,bVar1) != 0) {
      if (iVar2 < 9) {
        if (param_2 == 0) {
          local_c = 1;
        }
        else {
          FUN_0051b37d(param_1);
          if (*(int *)(*(int *)(DAT_007992bc + 0x24) + 0x28) == 0) {
            FUN_004f8b21(*(void **)(DAT_007a08e8 + 0x3a0),(int *)"JTV_LeaguePromotion");
          }
          if (DAT_00779220 != 0) {
            FUN_00564870(DAT_00779220,-1);
          }
          if (DAT_0077921c != 0) {
            switch(*(undefined4 *)(param_1 + 4)) {
            case 2:
              pcVar4 = "LeagueSponsor_6";
              break;
            case 3:
              pcVar4 = "LeagueSponsor_5";
              break;
            case 4:
              pcVar4 = "LeagueSponsor_4";
              break;
            case 5:
              pcVar4 = "LeagueSponsor_3";
              break;
            case 6:
              pcVar4 = "LeagueSponsor_2";
              break;
            case 7:
              pcVar4 = "LeagueSponsor_1";
              break;
            case 8:
              pcVar4 = "LeagueSponsor_World";
              break;
            case 9:
              pcVar4 = "LeagueSponsor_Elite";
              break;
            default:
              pcVar4 = "LeagueSponsor_7";
            }
            FUN_00548270(pcVar4);
          }
          local_c = 1;
          (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
        }
      }
      else if (iVar2 == 9) {
        if (param_2 == 0) {
          if (*(int *)(DAT_007a08e8 + 0x434) == 0) {
            iVar2 = *(int *)(*(int *)(DAT_007a08e8 + 0x374) + 0x14c);
          }
          else {
            iVar2 = *(int *)(*(int *)(DAT_007a08e8 + 0x374) + 0x150);
          }
          local_c = (uint)(iVar2 == 0);
        }
        else {
          if (*(int *)(DAT_007a08e8 + 0x434) == 0) {
            iVar2 = 0x53;
          }
          else {
            iVar2 = 0x54;
          }
          local_c = FUN_0040a185(iVar2,0);
        }
      }
    }
  }
  return local_c;
}

