// FUN_0095cde5 at 0095cde5

float10 __fastcall FUN_0095cde5(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float local_1c [3];
  float local_10;
  float local_c;
  float local_8;
  
  iVar1 = (int)param_1[0x3b] / (int)param_1[0x39];
  local_8 = -(float)param_1[0x1e] * (float)param_1[0x22];
  iVar2 = (int)param_1[0x1f] / (int)param_1[0x39];
  iVar3 = FUN_0095c561();
  if ((((param_1[0x1d] == 3) && (iVar3 / (int)param_1[0x39] + iVar1 <= iVar2)) ||
      ((param_1[0x1d] == 1 && (iVar1 < iVar2)))) &&
     (FUN_00938eed(*(undefined4 *)param_1[0x2d],local_1c),
     local_1c[0] + local_8 < (float)param_1[0x25])) {
    do {
      FUN_00953124(*(undefined4 *)param_1[0x2d],&local_10,&local_c);
      local_8 = local_10 + (float)param_1[0x16] + local_8;
      FUN_009531f1(*param_1,param_1[0x3b] + param_1[0x39]);
      FUN_00938eed(*(undefined4 *)param_1[0x2d],local_1c);
      local_c = (float)((int)param_1[0x3b] / (int)param_1[0x39]);
    } while (local_1c[0] + local_8 < (float)param_1[0x25]);
    if (param_1[0x1d] == 3) {
      iVar2 = FUN_0095c561();
      iVar1 = param_1[0x39];
      iVar1 = (iVar2 / iVar1 + -1 + (int)local_c) * iVar1 + (int)param_1[0x3c] % iVar1;
      if (iVar1 != param_1[0x3c]) {
        FUN_008af695(*param_1,iVar1);
      }
    }
  }
  FUN_00938eed(*(undefined4 *)param_1[0x2d],local_1c);
  if ((float)param_1[0x25] <= local_1c[0] + local_8) {
    iVar1 = 0;
    if (0 < (int)param_1[0x3b]) {
      local_c = (float)param_1[0xd];
      if (param_1[6] != 0) {
        FUN_00957394(param_1[0x3b] + -1,&local_c,0);
      }
      if (param_1[0x29] == 1) {
        local_10 = (float)param_1[0x10];
      }
      else {
        local_10 = (float)param_1[0xe];
      }
      if (0 < (int)param_1[0x39]) {
        do {
          iVar2 = iVar1 * 4;
          FUN_00942c3e(*(undefined4 *)(param_1[0x2f] + iVar2),1);
          FUN_00938eed(*(undefined4 *)(param_1[0x2d] + iVar2),local_1c);
          local_1c[0] = (local_1c[0] - (local_c + (float)param_1[0x16])) + local_8;
          FUN_00938f19(*(undefined4 *)(param_1[0x2f] + iVar2),local_1c);
          FUN_00938eb1(*(undefined4 *)(param_1[0x2f] + iVar2),local_c,local_10);
          FUN_0093884c(*(undefined4 *)(param_1[0x2f] + iVar2),
                       (param_1[0x3b] - param_1[0x39]) + iVar1);
          iVar1 = iVar1 + 1;
        } while (iVar1 < (int)param_1[0x39]);
      }
    }
  }
  else {
    if (param_1[0x1d] == 3) {
      FUN_008af695(*param_1,param_1[0x1f]);
    }
    param_1[0x1e] = 0;
    iVar1 = 0;
    local_8 = (float)param_1[0x25] - local_1c[0];
    param_1[0x1d] = 0;
    if (0 < (int)param_1[0x39]) {
      do {
        FUN_00942c3e(*(undefined4 *)(param_1[0x2f] + iVar1 * 4),0);
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)param_1[0x39]);
    }
  }
  return (float10)local_8;
}

