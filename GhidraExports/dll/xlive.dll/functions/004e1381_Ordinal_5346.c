// Ordinal_5346 at 004e1381

uint Ordinal_5346(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  DWORD DVar1;
  int iVar2;
  int *piVar3;
  undefined1 local_250 [512];
  undefined4 local_50;
  int local_48 [10];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  uint local_c;
  int local_8;
  
                    /* 0xe1381  5346   */
  local_50 = 0;
  local_8 = 0;
  local_10 = 0;
  DVar1 = (**(code **)(*(int *)PTR_PTR_00a5c2c8 + 0x2c))(param_1,param_2,param_3,param_4);
  if ((((-1 < (int)DVar1) && (DVar1 = FUN_004e1871(0x704,&local_c), -1 < (int)DVar1)) &&
      (DVar1 = FUN_004e18c5(local_c,0x40000000,0,0,&local_10,0,0), -1 < (int)DVar1)) &&
     (DVar1 = FUN_00543057(0,local_10,&local_8), -1 < (int)DVar1)) {
    local_20 = FUN_00973cfe(7);
    DVar1 = FUN_004e1965(0x704,local_c,0x40000000,0,local_8,local_10,param_4,param_3,param_5,
                         &local_1c,&local_18,0,&local_14);
    if (-1 < (int)DVar1) {
      FUN_004df916(&param_1);
      FUN_004df916(param_2);
      FUN_004df916(&local_20);
      DVar1 = FUN_004e1a6f(0,0,local_c,0x40000000,0,local_250,local_1c,&local_18);
      if (-1 < (int)DVar1) {
        *(undefined4 *)(local_14 + 0x1c) = local_18;
        piVar3 = local_48;
        for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
          *piVar3 = 0;
          piVar3 = piVar3 + 1;
        }
        local_48[0] = local_14;
        DVar1 = FUN_005386f9(0xfc,local_c & 0xffff | 0x50000,param_5,local_48,0x28);
        if (-1 < (int)DVar1) {
          if (param_5 != 0) {
            return 0x3e5;
          }
          DVar1 = GetLastError();
          return -(uint)(DVar1 != 0) & 0x65b;
        }
      }
    }
  }
  if (param_5 == 0) {
    SetLastError(DVar1);
  }
  else {
    *(DWORD *)(param_5 + 0x18) = DVar1;
  }
  if (local_8 != 0) {
    FUN_005430c2(local_8);
  }
  return 0x65b;
}

