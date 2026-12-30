// Ordinal_5316 at 004dffc9

uint Ordinal_5316(undefined4 param_1,undefined4 param_2,undefined4 param_3,short *param_4,
                 int param_5)

{
  short sVar1;
  DWORD DVar2;
  short *psVar3;
  int iVar4;
  int *piVar5;
  undefined1 local_254 [512];
  undefined4 local_54;
  int local_4c [10];
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  uint local_8;
  
                    /* 0xdffc9  5316   */
  local_54 = 0;
  local_10 = 0;
  local_c = 0;
  DVar2 = (**(code **)(*(int *)PTR_PTR_00a5c2c8 + 8))(param_1,param_2,param_3,param_4);
  if (((-1 < (int)DVar2) && (DVar2 = FUN_004e1871(0xd01,&local_8), -1 < (int)DVar2)) &&
     (DVar2 = FUN_004e18c5(local_8,0,2,0,&local_c,0,0), -1 < (int)DVar2)) {
    iVar4 = local_c + 0x5dc;
    DVar2 = FUN_004e1871(0xe02,&local_8);
    if ((-1 < (int)DVar2) && (DVar2 = FUN_004e18c5(local_8,0,3,0x100,&local_c,0,0), -1 < (int)DVar2)
       ) {
      iVar4 = iVar4 + local_c;
      DVar2 = FUN_004e1871(0x580,&local_8);
      if ((-1 < (int)DVar2) && (DVar2 = FUN_004e18c5(local_8,0,2,0,&local_c,0,0), -1 < (int)DVar2))
      {
        iVar4 = iVar4 + local_c;
        DVar2 = FUN_004e1871(0x583,&local_8);
        if (((-1 < (int)DVar2) &&
            (DVar2 = FUN_004e18c5(local_8,0x40000005,0,iVar4,&local_c,0,0), -1 < (int)DVar2)) &&
           (DVar2 = FUN_00543057(0,local_c,&local_10), -1 < (int)DVar2)) {
          if (param_4 == (short *)0x0) {
            param_4 = &DAT_00402c3c;
            local_18 = 1;
          }
          else {
            psVar3 = param_4;
            do {
              sVar1 = *psVar3;
              psVar3 = psVar3 + 1;
            } while (sVar1 != 0);
            local_18 = ((int)psVar3 - (int)(param_4 + 1) >> 1) + 1;
          }
          local_20 = 0;
          DVar2 = FUN_004e1965(0x583,local_8,0x40000005,iVar4,local_10,local_c,0,0,param_5,&local_24
                               ,&local_14,0,&local_1c);
          if (-1 < (int)DVar2) {
            FUN_004df916(&param_1);
            FUN_004df916(&param_2);
            FUN_004df916(param_3);
            FUN_004df916(param_4);
            FUN_004df916(&local_18);
            FUN_004df916(&local_20);
            DVar2 = FUN_004e1a6f(0,0,local_8,0x40000005,0,local_254,local_24,&local_14);
            if (-1 < (int)DVar2) {
              *(undefined4 *)(local_1c + 0x1c) = local_14;
              piVar5 = local_4c;
              for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
                *piVar5 = 0;
                piVar5 = piVar5 + 1;
              }
              local_4c[0] = local_1c;
              DVar2 = FUN_005386f9(0xfc,local_8 & 0xffff | 0x50000,param_5,local_4c,0x28);
              if (-1 < (int)DVar2) {
                if (param_5 != 0) {
                  return 0x3e5;
                }
                DVar2 = GetLastError();
                return -(uint)(DVar2 != 0) & 0x65b;
              }
            }
          }
        }
      }
    }
  }
  if (param_5 == 0) {
    SetLastError(DVar2);
  }
  else {
    *(DWORD *)(param_5 + 0x18) = DVar2;
  }
  if (local_10 != 0) {
    FUN_005430c2(local_10);
  }
  return 0x65b;
}

