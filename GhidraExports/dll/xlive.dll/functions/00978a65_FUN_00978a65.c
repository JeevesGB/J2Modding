// FUN_00978a65 at 00978a65

uint FUN_00978a65(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 short *param_5,short *param_6,int param_7)

{
  short sVar1;
  DWORD DVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  int *piVar6;
  undefined1 local_268 [512];
  undefined4 local_68;
  int local_60 [10];
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  uint local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  uint local_c;
  int local_8;
  
  local_68 = 0;
  local_8 = 0;
  local_10 = 0;
  DVar2 = FUN_0097f446(0x92b,&local_c);
  iVar4 = param_7;
  if (((-1 < (int)DVar2) &&
      (DVar2 = FUN_0097f4eb(local_c,0,0,0,&local_10,0,0), iVar4 = param_7, -1 < (int)DVar2)) &&
     (DVar2 = FUN_00543057(0,local_10,&local_8), iVar4 = param_7, -1 < (int)DVar2)) {
    if (param_5 == (short *)0x0) {
      param_5 = &DAT_00402c3c;
      local_20 = 1;
    }
    else {
      psVar5 = param_5;
      do {
        sVar1 = *psVar5;
        psVar5 = psVar5 + 1;
      } while (sVar1 != 0);
      local_20 = ((int)psVar5 - (int)(param_5 + 1) >> 1) + 1U & 0xffff;
    }
    if (param_6 == (short *)0x0) {
      psVar5 = &DAT_00402c3c;
      local_1c = 1;
    }
    else {
      psVar5 = param_6;
      do {
        sVar1 = *psVar5;
        psVar5 = psVar5 + 1;
      } while (sVar1 != 0);
      local_1c = ((int)psVar5 - (int)(param_6 + 1) >> 1) + 1U & 0xffff;
      psVar5 = param_6;
    }
    local_28 = FUN_00976d35();
    DVar2 = FUN_0053bdeb(param_1,2,local_38);
    iVar4 = param_7;
    if (((-1 < (int)DVar2) && (DVar2 = FUN_00973c94(local_30), iVar4 = param_7, -1 < (int)DVar2)) &&
       (DVar2 = FUN_0097f58b(0x92b,local_c,0,0,local_8,local_10,0,0,param_7,&local_24,&local_18,0,
                             &local_14), -1 < (int)DVar2)) {
      FUN_004df916(&param_1);
      FUN_004df916(&param_2);
      FUN_004df916(param_3);
      FUN_004df916(&param_4);
      FUN_004df916(param_5);
      FUN_004df916(psVar5);
      FUN_004df916(local_38);
      FUN_004df916(local_30);
      FUN_004df916(&local_20);
      FUN_004df916(&local_1c);
      FUN_004df916(&local_28);
      DVar2 = FUN_0097f695(0,0,local_c,0,0,local_268,local_24,&local_18);
      if (-1 < (int)DVar2) {
        *(undefined4 *)(local_14 + 0x1c) = local_18;
        piVar6 = local_60;
        for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar6 = 0;
          piVar6 = piVar6 + 1;
        }
        local_60[0] = local_14;
        DVar2 = FUN_005386f9(0xfc,local_c & 0xffff | 0x50000,iVar4,local_60,0x28);
        if (-1 < (int)DVar2) {
          if (iVar4 != 0) {
            return 0x3e5;
          }
          DVar2 = GetLastError();
          return -(uint)(DVar2 != 0) & 0x65b;
        }
      }
    }
  }
  if (iVar4 == 0) {
    SetLastError(DVar2);
  }
  else {
    *(DWORD *)(iVar4 + 0x18) = DVar2;
  }
  if (local_8 != 0) {
    FUN_005430c2(local_8);
  }
  return 0x65b;
}

