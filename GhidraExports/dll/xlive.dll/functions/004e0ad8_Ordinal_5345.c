// Ordinal_5345 at 004e0ad8

uint Ordinal_5345(undefined4 param_1,short *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,int param_7)

{
  short sVar1;
  DWORD DVar2;
  short *psVar3;
  int iVar4;
  int *piVar5;
  undefined1 local_254 [512];
  undefined4 local_54;
  int local_4c [10];
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
                    /* 0xe0ad8  5345   */
  local_54 = 0;
  local_10 = 0;
  local_c = 0;
  DVar2 = (**(code **)(*(int *)PTR_PTR_00a5c2c8 + 0x20))
                    (param_1,param_2,param_3,param_4,param_5,param_6);
  if (((-1 < (int)DVar2) && (DVar2 = FUN_004e1871(0xd01,&local_8), -1 < (int)DVar2)) &&
     (DVar2 = FUN_004e18c5(local_8,0,2,0,&local_c,0,0), -1 < (int)DVar2)) {
    iVar4 = local_c + 0x1c0;
    DVar2 = FUN_004e1871(0xc01,&local_8);
    if ((-1 < (int)DVar2) && (DVar2 = FUN_004e18c5(local_8,0,2,0,&local_c,0,0), -1 < (int)DVar2)) {
      iVar4 = iVar4 + local_c;
      DVar2 = FUN_004e1871(0xe01,&local_8);
      if ((-1 < (int)DVar2) &&
         (DVar2 = FUN_004e18c5(local_8,0,3,0x100,&local_c,0,0), -1 < (int)DVar2)) {
        iVar4 = iVar4 + local_c;
        DVar2 = FUN_004e1871(0xe11,&local_8);
        if (((-1 < (int)DVar2) &&
            (DVar2 = FUN_004e18c5(local_8,0x40000005,0,iVar4,&local_c,0,0), -1 < (int)DVar2)) &&
           (DVar2 = FUN_00543057(0,local_c,&local_10), -1 < (int)DVar2)) {
          psVar3 = param_2;
          do {
            sVar1 = *psVar3;
            psVar3 = psVar3 + 1;
          } while (sVar1 != 0);
          local_24 = ((int)psVar3 - (int)(param_2 + 1) >> 1) + 1;
          local_1c = param_4;
          DVar2 = FUN_004e1965(0xe11,local_8,0x40000005,iVar4,local_10,local_c,param_6,param_5,
                               param_7,&local_20,&local_18,0,&local_14);
          if (-1 < (int)DVar2) {
            FUN_004df916(&param_1);
            FUN_004df916(param_2);
            FUN_004df916(&param_3);
            FUN_004df916(param_4);
            FUN_004df916(&local_24);
            FUN_004df916(&local_1c);
            DVar2 = FUN_004e1a6f(0,0,local_8,0x40000005,0,local_254,local_20,&local_18);
            if (-1 < (int)DVar2) {
              *(undefined4 *)(local_14 + 0x1c) = local_18;
              piVar5 = local_4c;
              for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
                *piVar5 = 0;
                piVar5 = piVar5 + 1;
              }
              local_4c[0] = local_14;
              DVar2 = FUN_005386f9(0xfc,local_8 & 0xffff | 0x50000,param_7,local_4c,0x28);
              if (-1 < (int)DVar2) {
                if (param_7 != 0) {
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
  if (param_7 == 0) {
    SetLastError(DVar2);
  }
  else {
    *(DWORD *)(param_7 + 0x18) = DVar2;
  }
  if (local_10 != 0) {
    FUN_005430c2(local_10);
  }
  return 0x65b;
}

