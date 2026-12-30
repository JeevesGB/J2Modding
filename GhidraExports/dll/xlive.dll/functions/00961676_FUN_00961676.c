// FUN_00961676 at 00961676

void FUN_00961676(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int local_ac [5];
  undefined1 local_98 [64];
  undefined1 local_58 [64];
  int local_18 [5];
  
  iVar1 = 0;
  piVar2 = DAT_00ab8144;
  if (0 < DAT_00ab8148) {
    do {
      if (*piVar2 == param_1) {
        if (param_2 != 0) {
          piVar2[1] = 1;
          FUN_009206ad(*param_3,piVar2 + 2,piVar2 + 3,piVar2 + 4);
          FUN_00920067(*param_3,piVar2 + 5);
          FUN_009202fc(*param_3,piVar2 + 0x15);
          piVar2 = piVar2 + 0x25;
          for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
            *piVar2 = *param_3;
            param_3 = param_3 + 1;
            piVar2 = piVar2 + 1;
          }
          return;
        }
        FUN_00959ccd(iVar1);
        return;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 0x2a;
    } while (iVar1 < DAT_00ab8148);
  }
  if (param_2 != 0) {
    local_ac[2] = 0;
    local_ac[3] = 0;
    local_ac[4] = 0;
    local_18[0] = 0;
    local_18[1] = 0;
    local_18[2] = 0;
    local_18[3] = 0;
    local_18[4] = 0;
    local_ac[0] = param_1;
    local_ac[1] = 1;
    FUN_009206ad(*param_3,local_ac + 2,local_ac + 3,local_ac + 4);
    FUN_00920067(*param_3,local_98);
    FUN_009202fc(*param_3,local_58);
    piVar2 = local_18;
    for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar2 = *param_3;
      param_3 = param_3 + 1;
      piVar2 = piVar2 + 1;
    }
    FUN_00960b1c(local_ac);
  }
  return;
}

