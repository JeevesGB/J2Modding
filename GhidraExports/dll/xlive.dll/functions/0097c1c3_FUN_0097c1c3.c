// FUN_0097c1c3 at 0097c1c3

uint FUN_0097c1c3(undefined4 param_1,undefined4 param_2,short *param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  short sVar1;
  int iVar2;
  DWORD DVar3;
  short *psVar4;
  int iVar5;
  int *piVar6;
  undefined1 local_25c [512];
  undefined4 local_5c;
  int local_54 [10];
  undefined1 local_2c [8];
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  uint local_8;
  
  local_5c = 0;
  local_c = 0;
  local_10 = 0;
  DVar3 = FUN_0097f446(0x62b,&local_8);
  iVar2 = param_6;
  if (((-1 < (int)DVar3) && (DVar3 = FUN_0097f4eb(local_8,0,0,0,&local_10,0,0), -1 < (int)DVar3)) &&
     (DVar3 = FUN_00543057(0,local_10,&local_c), -1 < (int)DVar3)) {
    psVar4 = param_3;
    do {
      sVar1 = *psVar4;
      psVar4 = psVar4 + 1;
    } while (sVar1 != 0);
    local_1c = ((int)psVar4 - (int)(param_3 + 1) >> 1) + 1U & 0xffff;
    local_20 = FUN_00976d35();
    DVar3 = FUN_00973c94(local_2c);
    if ((-1 < (int)DVar3) &&
       (DVar3 = FUN_0097f58b(0x62b,local_8,0,0,local_c,local_10,param_5,param_4,iVar2,&local_24,
                             &local_14,0,&local_18), -1 < (int)DVar3)) {
      FUN_004df916(&param_1);
      FUN_004df916(param_3);
      FUN_004df916(local_2c);
      FUN_004df916(&local_1c);
      FUN_004df916(&local_20);
      DVar3 = FUN_0097f695(0,0,local_8,0,0,local_25c,local_24,&local_14);
      if (-1 < (int)DVar3) {
        *(undefined4 *)(local_18 + 0x1c) = local_14;
        piVar6 = local_54;
        for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
          *piVar6 = 0;
          piVar6 = piVar6 + 1;
        }
        local_54[0] = local_18;
        DVar3 = FUN_005386f9(0xfc,local_8 & 0xffff | 0x50000,iVar2,local_54,0x28);
        if (-1 < (int)DVar3) {
          if (iVar2 != 0) {
            return 0x3e5;
          }
          DVar3 = GetLastError();
          return -(uint)(DVar3 != 0) & 0x65b;
        }
      }
    }
  }
  if (iVar2 == 0) {
    SetLastError(DVar3);
  }
  else {
    *(DWORD *)(iVar2 + 0x18) = DVar3;
  }
  if (local_c != 0) {
    FUN_005430c2(local_c);
  }
  return 0x65b;
}

