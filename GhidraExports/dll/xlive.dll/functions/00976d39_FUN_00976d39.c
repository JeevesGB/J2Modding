// FUN_00976d39 at 00976d39

uint FUN_00976d39(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8)

{
  undefined4 uVar1;
  DWORD DVar2;
  int iVar3;
  int *piVar4;
  undefined1 local_254 [512];
  undefined4 local_54;
  int local_4c [10];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  uint local_c;
  int local_8;
  
  local_54 = 0;
  local_8 = 0;
  local_10 = 0;
  DVar2 = FUN_0097f446(0x11,&local_c);
  if (((-1 < (int)DVar2) &&
      (DVar2 = FUN_0097f4eb(local_c,0x84,0,0x18,&local_10,0,0), -1 < (int)DVar2)) &&
     (DVar2 = FUN_00543057(0,local_10,&local_8), uVar1 = param_3, -1 < (int)DVar2)) {
    local_1c = param_5;
    local_24 = param_3;
    DVar2 = FUN_0097f58b(0x11,local_c,0x84,0x18,local_8,local_10,param_7,param_6,param_8,&local_20,
                         &local_18,0,&local_14);
    if (-1 < (int)DVar2) {
      FUN_004df916(param_1);
      FUN_004df916(&param_2);
      FUN_004df916(uVar1);
      FUN_004df916(&param_4);
      FUN_004df916(param_5);
      FUN_004df916(&local_24);
      FUN_004df916(&local_1c);
      DVar2 = FUN_0097f695(0,0,local_c,0x84,0,local_254,local_20,&local_18);
      if (-1 < (int)DVar2) {
        *(undefined4 *)(local_14 + 0x1c) = local_18;
        piVar4 = local_4c;
        for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar4 = 0;
          piVar4 = piVar4 + 1;
        }
        local_4c[0] = local_14;
        DVar2 = FUN_005386f9(0xfc,local_c & 0xffff | 0x50000,param_8,local_4c,0x28);
        if (-1 < (int)DVar2) {
          if (param_8 != 0) {
            return 0x3e5;
          }
          DVar2 = GetLastError();
          return -(uint)(DVar2 != 0) & 0x65b;
        }
      }
    }
  }
  if (param_8 == 0) {
    SetLastError(DVar2);
  }
  else {
    *(DWORD *)(param_8 + 0x18) = DVar2;
  }
  if (local_8 != 0) {
    FUN_005430c2(local_8);
  }
  return 0x65b;
}

