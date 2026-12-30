// FUN_0097c9a9 at 0097c9a9

uint FUN_0097c9a9(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,int param_10)

{
  int iVar1;
  DWORD DVar2;
  int iVar3;
  int *piVar4;
  undefined1 local_250 [512];
  undefined4 local_50;
  int local_48 [10];
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  uint local_c;
  undefined1 local_6;
  undefined1 local_5;
  
  local_50 = 0;
  local_10 = 0;
  local_14 = 0;
  DVar2 = FUN_0097f446(0x901,&local_c);
  iVar1 = param_10;
  if (((-1 < (int)DVar2) && (DVar2 = FUN_0097f4eb(local_c,0,0,0,&local_14,0,0), -1 < (int)DVar2)) &&
     (DVar2 = FUN_00543057(0,local_14,&local_10), -1 < (int)DVar2)) {
    local_6 = FUN_0053c165(param_1,param_2);
    local_5 = FUN_0053c1c4(param_1,param_2);
    DVar2 = FUN_0097f58b(0x901,local_c,0,0,local_10,local_14,param_9,param_8,iVar1,&local_20,
                         &local_18,0,&local_1c);
    if (-1 < (int)DVar2) {
      FUN_004df916(&param_1);
      FUN_004df916(&param_3);
      FUN_004df916(&param_4);
      FUN_004df916(param_5);
      FUN_004df916(&param_6);
      FUN_004df916(&param_7);
      FUN_004df916(&local_6);
      FUN_004df916(&local_5);
      DVar2 = FUN_0097f695(0,0,local_c,0,0,local_250,local_20,&local_18);
      if (-1 < (int)DVar2) {
        *(undefined4 *)(local_1c + 0x1c) = local_18;
        piVar4 = local_48;
        for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar4 = 0;
          piVar4 = piVar4 + 1;
        }
        local_48[0] = local_1c;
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
  if (local_10 != 0) {
    FUN_005430c2(local_10);
  }
  return 0x65b;
}

