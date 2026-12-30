// Ordinal_5303 at 004e1197

uint Ordinal_5303(undefined4 param_1,char *param_2,uint param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,int param_7)

{
  char cVar1;
  DWORD DVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  undefined1 local_258 [512];
  undefined4 local_58;
  int local_50 [10];
  uint local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  uint local_8;
  
                    /* 0xe1197  5303   */
  local_58 = 0;
  local_c = 0;
  local_10 = 0;
  DVar2 = (**(code **)(*(int *)PTR_PTR_00a5c2c8 + 0x28))
                    (param_1,param_2,param_3,param_4,param_5,param_6);
  if ((((-1 < (int)DVar2) && (DVar2 = FUN_004e1871(0x801,&local_8), -1 < (int)DVar2)) &&
      (DVar2 = FUN_004e18c5(local_8,0x40000000,0,0,&local_10,0,0), -1 < (int)DVar2)) &&
     (DVar2 = FUN_00543057(0,local_10,&local_c), -1 < (int)DVar2)) {
    local_1c = FUN_00973cfe(2);
    pcVar3 = param_2;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    local_24 = (int)pcVar3 - (int)(param_2 + 1) & 0xffff;
    local_28 = param_3 & 0xffff;
    DVar2 = FUN_004e1965(0x801,local_8,0x40000000,0,local_c,local_10,param_6,param_5,param_7,
                         &local_20,&local_14,0,&local_18);
    if (-1 < (int)DVar2) {
      FUN_004df916(&param_1);
      FUN_004df916(param_2);
      FUN_004df916(&param_3);
      FUN_004df916(param_4);
      FUN_004df916(&local_1c);
      FUN_004df916(&local_24);
      FUN_004df916(&local_28);
      DVar2 = FUN_004e1a6f(0,0,local_8,0x40000000,0,local_258,local_20,&local_14);
      if (-1 < (int)DVar2) {
        *(undefined4 *)(local_18 + 0x1c) = local_14;
        piVar5 = local_50;
        for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
          *piVar5 = 0;
          piVar5 = piVar5 + 1;
        }
        local_50[0] = local_18;
        DVar2 = FUN_005386f9(0xfc,local_8 & 0xffff | 0x50000,param_7,local_50,0x28);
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
  if (param_7 == 0) {
    SetLastError(DVar2);
  }
  else {
    *(DWORD *)(param_7 + 0x18) = DVar2;
  }
  if (local_c != 0) {
    FUN_005430c2(local_c);
  }
  return 0x65b;
}

