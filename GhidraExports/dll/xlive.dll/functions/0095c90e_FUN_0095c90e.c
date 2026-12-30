// FUN_0095c90e at 0095c90e

float10 __fastcall FUN_0095c90e(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 local_1c [4];
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  iVar1 = (int)param_1[0x3b] / (int)param_1[0x3a];
  local_8 = -(float)param_1[0x1e] * (float)param_1[0x22];
  iVar2 = (int)param_1[0x1f] / (int)param_1[0x3a];
  iVar3 = FUN_0095c561();
  if ((((param_1[0x1d] == 3) && (iVar3 / (int)param_1[0x3a] + iVar1 <= iVar2)) ||
      ((param_1[0x1d] == 1 && (iVar1 < iVar2)))) &&
     (FUN_00938eed(*(undefined4 *)param_1[0x2d],local_1c), local_18 + local_8 < (float)param_1[0x26]
     )) {
    do {
      FUN_00953124(*(undefined4 *)param_1[0x2d],&local_c,&local_10);
      local_8 = local_10 + (float)param_1[0x15] + local_8;
      FUN_009531f1(*param_1,param_1[0x3b] + param_1[0x3a]);
      FUN_00938eed(*(undefined4 *)param_1[0x2d],local_1c);
      local_c = (float)((int)param_1[0x3b] / (int)param_1[0x3a]);
    } while (local_18 + local_8 < (float)param_1[0x26]);
    if (param_1[0x1d] == 3) {
      iVar2 = FUN_0095c561();
      iVar1 = param_1[0x3a];
      iVar1 = (iVar2 / iVar1 + -1 + (int)local_c) * iVar1 + (int)param_1[0x3c] % iVar1;
      if (iVar1 != param_1[0x3c]) {
        FUN_008af695(*param_1,iVar1);
      }
    }
  }
  FUN_00938eed(*(undefined4 *)param_1[0x2d],local_1c);
  if ((float)param_1[0x26] <= local_18 + local_8) {
    iVar1 = 0;
    if (0 < (int)param_1[0x3b]) {
      if (param_1[0x29] == 0) {
        local_10 = (float)param_1[0xf];
      }
      else {
        local_10 = (float)param_1[0xd];
      }
      local_c = (float)param_1[0xe];
      if (param_1[6] != 0) {
        FUN_00957394(param_1[0x3b] + -1,0,&local_c);
      }
      if (0 < (int)param_1[0x3a]) {
        do {
          iVar2 = iVar1 * 4;
          FUN_00942c3e(*(undefined4 *)(param_1[0x2f] + iVar2),1);
          FUN_00938eed(*(undefined4 *)(param_1[0x2d] + iVar2),local_1c);
          local_18 = (local_18 - (local_c + (float)param_1[0x15])) + local_8;
          FUN_00938f19(*(undefined4 *)(param_1[0x2f] + iVar2),local_1c);
          FUN_00938eb1(*(undefined4 *)(param_1[0x2f] + iVar2),local_10,local_c);
          FUN_0093884c(*(undefined4 *)(param_1[0x2f] + iVar2),
                       (param_1[0x3b] - param_1[0x3a]) + iVar1);
          iVar1 = iVar1 + 1;
        } while (iVar1 < (int)param_1[0x3a]);
      }
    }
  }
  else {
    if (param_1[0x1d] == 3) {
      FUN_008af695(*param_1,param_1[0x1f]);
    }
    param_1[0x1e] = 0;
    iVar1 = 0;
    local_8 = (float)param_1[0x26] - local_18;
    param_1[0x1d] = 0;
    if (0 < (int)param_1[0x3a]) {
      do {
        FUN_00942c3e(*(undefined4 *)(param_1[0x2f] + iVar1 * 4),0);
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)param_1[0x3a]);
    }
  }
  return (float10)local_8;
}

