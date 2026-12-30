// Ordinal_5370 at 004e0249

uint Ordinal_5370(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  DWORD DVar1;
  int iVar2;
  int *piVar3;
  undefined1 local_260 [512];
  undefined4 local_60;
  int local_58 [10];
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  uint local_8;
  
                    /* 0xe0249  5370   */
  local_60 = 0;
  local_c = 0;
  local_10 = 0;
  DVar1 = (**(code **)(*(int *)PTR_PTR_00a5c2c8 + 0x34))(param_1,param_2,param_3);
  if ((((-1 < (int)DVar1) && (DVar1 = FUN_004e1871(0x921,&local_8), -1 < (int)DVar1)) &&
      (DVar1 = FUN_004e18c5(local_8,0x40000000,0,0,&local_10,0,0), -1 < (int)DVar1)) &&
     (DVar1 = FUN_00543057(0,local_10,&local_c), -1 < (int)DVar1)) {
    local_1c = FUN_00973cfe(9);
    DVar1 = FUN_0053bdeb(param_1,2,local_30);
    if (((-1 < (int)DVar1) && (DVar1 = FUN_00973c94(local_28), -1 < (int)DVar1)) &&
       ((DVar1 = FUN_004e3496(param_2,param_3), -1 < (int)DVar1 &&
        (DVar1 = FUN_004e1965(0x921,local_8,0x40000000,0,local_c,local_10,0,0,param_4,&local_20,
                              &local_14,0,&local_18), -1 < (int)DVar1)))) {
      FUN_004df916(&param_1);
      FUN_004df916(&param_2);
      FUN_004df916(param_3);
      FUN_004df916(local_30);
      FUN_004df916(local_28);
      FUN_004df916(&local_1c);
      DVar1 = FUN_004e1a6f(0,0,local_8,0x40000000,0,local_260,local_20,&local_14);
      if (-1 < (int)DVar1) {
        *(undefined4 *)(local_18 + 0x1c) = local_14;
        piVar3 = local_58;
        for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
          *piVar3 = 0;
          piVar3 = piVar3 + 1;
        }
        local_58[0] = local_18;
        DVar1 = FUN_005386f9(0xfc,local_8 & 0xffff | 0x50000,param_4,local_58,0x28);
        if (-1 < (int)DVar1) {
          if (param_4 != 0) {
            return 0x3e5;
          }
          DVar1 = GetLastError();
          return -(uint)(DVar1 != 0) & 0x65b;
        }
      }
    }
  }
  if (param_4 == 0) {
    SetLastError(DVar1);
  }
  else {
    *(DWORD *)(param_4 + 0x18) = DVar1;
  }
  if (local_c != 0) {
    FUN_005430c2(local_c);
  }
  return 0x65b;
}

