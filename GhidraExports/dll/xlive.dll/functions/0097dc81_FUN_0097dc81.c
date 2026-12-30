// FUN_0097dc81 at 0097dc81

uint FUN_0097dc81(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  DWORD DVar2;
  int iVar3;
  int *piVar4;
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
  
  local_50 = 0;
  local_8 = 0;
  local_10 = 0;
  DVar2 = FUN_0097f446(0x705,&local_c);
  iVar1 = param_4;
  if (((-1 < (int)DVar2) &&
      (DVar2 = FUN_0097f4eb(local_c,8,param_3,0,&local_10,0,0), -1 < (int)DVar2)) &&
     (DVar2 = FUN_00543057(0,local_10,&local_8), -1 < (int)DVar2)) {
    local_20 = FUN_00973cfe(7);
    DVar2 = FUN_0097f58b(0x705,local_c,8,0,local_8,local_10,0,0,iVar1,&local_1c,&local_18,0,
                         &local_14);
    if (-1 < (int)DVar2) {
      FUN_004df916(&param_1);
      FUN_004df916(param_2);
      FUN_004df916(&param_3);
      FUN_004df916(&local_20);
      DVar2 = FUN_0097f695(0,0,local_c,8,0,local_250,local_1c,&local_18);
      if (-1 < (int)DVar2) {
        *(undefined4 *)(local_14 + 0x1c) = local_18;
        piVar4 = local_48;
        for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar4 = 0;
          piVar4 = piVar4 + 1;
        }
        local_48[0] = local_14;
        DVar2 = FUN_005386f9(0xfc,local_c & 0xffff | 0x50000,iVar1,local_48,0x28);
        if (-1 < (int)DVar2) {
          if (iVar1 != 0) {
            return 0x3e5;
          }
          DVar2 = GetLastError();
          return -(uint)(DVar2 != 0) & 0x65b;
        }
      }
    }
  }
  if (iVar1 == 0) {
    SetLastError(DVar2);
  }
  else {
    *(DWORD *)(iVar1 + 0x18) = DVar2;
  }
  if (local_8 != 0) {
    FUN_005430c2(local_8);
  }
  return 0x65b;
}

