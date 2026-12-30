// FUN_0097b5ae at 0097b5ae

uint FUN_0097b5ae(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  int iVar1;
  DWORD DVar2;
  int iVar3;
  int *piVar4;
  undefined1 local_260 [512];
  undefined4 local_60;
  int local_58 [10];
  undefined1 local_30 [8];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  uint local_8;
  
  local_60 = 0;
  local_c = 0;
  local_10 = 0;
  DVar2 = FUN_0097f446(0x60b,&local_8);
  iVar1 = param_5;
  if (((-1 < (int)DVar2) && (DVar2 = FUN_0097f4eb(local_8,0,0,0,&local_10,0,0), -1 < (int)DVar2)) &&
     (DVar2 = FUN_00543057(0,local_10,&local_c), -1 < (int)DVar2)) {
    local_1c = 10;
    local_28 = 0;
    local_24 = 1;
    DVar2 = FUN_00973c94(local_30);
    if ((-1 < (int)DVar2) &&
       (DVar2 = FUN_0097f58b(0x60b,local_8,0,0,local_c,local_10,param_4,param_3,iVar1,&local_20,
                             &local_14,0,&local_18), -1 < (int)DVar2)) {
      FUN_004df916(&param_1);
      FUN_004df916(local_30);
      FUN_004df916(&local_1c);
      FUN_004df916(&local_28);
      FUN_004df916(&local_24);
      DVar2 = FUN_0097f695(0,0,local_8,0,0,local_260,local_20,&local_14);
      if (-1 < (int)DVar2) {
        *(undefined4 *)(local_18 + 0x1c) = local_14;
        piVar4 = local_58;
        for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar4 = 0;
          piVar4 = piVar4 + 1;
        }
        local_58[0] = local_18;
        DVar2 = FUN_005386f9(0xfc,local_8 & 0xffff | 0x50000,iVar1,local_58,0x28);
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
  if (local_c != 0) {
    FUN_005430c2(local_c);
  }
  return 0x65b;
}

