// FUN_0095d06f at 0095d06f

float10 __fastcall FUN_0095d06f(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  float local_20 [3];
  float local_14;
  float local_10;
  int local_c;
  float local_8;
  
  local_8 = (float)param_1[0x22] * (float)param_1[0x1e];
  if (((int)param_1[0x1f] < (int)param_1[0x3b]) &&
     (FUN_00938eed(*(undefined4 *)param_1[0x2d],local_20),
     (float)param_1[0x25] < local_20[0] + local_8)) {
    do {
      FUN_009531f1(*param_1,param_1[0x3b] - param_1[0x39]);
      FUN_00953124(*(undefined4 *)param_1[0x2d],&local_14,&local_10);
      local_8 = local_8 - (local_14 + (float)param_1[0x16]);
    } while ((float)param_1[0x25] < local_20[0] + local_8);
    if (param_1[0x1d] == 4) {
      FUN_008af695(*param_1,(int)param_1[0x3c] % (int)param_1[0x39] + param_1[0x3b]);
    }
  }
  local_c = FUN_0095c561();
  FUN_00938eed(*(undefined4 *)param_1[0x2d],local_20);
  if (local_20[0] + local_8 <= (float)param_1[0x25]) {
    if ((param_1[0x3b] + local_c < (int)param_1[0x3d]) && (iVar1 = 0, 0 < (int)param_1[0x39])) {
      do {
        if ((int)param_1[0x3d] <= param_1[0x3b] + iVar1 + local_c) break;
        iVar2 = iVar1 * 4;
        FUN_00942c3e(*(undefined4 *)(param_1[0x2f] + iVar2),1);
        FUN_00938eed(*(undefined4 *)(param_1[0x2d] + ((iVar1 - param_1[0x39]) + local_c) * 4),
                     local_20);
        FUN_00953124(*(undefined4 *)(param_1[0x2d] + ((iVar1 - param_1[0x39]) + local_c) * 4),
                     &local_10,&local_14);
        local_20[0] = (float)param_1[0x16] + local_10 + local_20[0] + local_8;
        FUN_00938f19(*(undefined4 *)(param_1[0x2f] + iVar2),local_20);
        FUN_00957394(param_1[0x3b] + iVar1 + local_c,&local_10,&local_14);
        FUN_00938eb1(*(undefined4 *)(param_1[0x2f] + iVar2),local_10,local_14);
        FUN_0093884c(*(undefined4 *)(param_1[0x2f] + iVar2),param_1[0x3b] + iVar1 + local_c);
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)param_1[0x39]);
    }
  }
  else {
    if (param_1[0x1d] == 4) {
      FUN_008af695(*param_1,param_1[0x1f]);
    }
    iVar1 = 0;
    param_1[0x1e] = 0;
    local_8 = (float)param_1[0x25] - local_20[0];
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

