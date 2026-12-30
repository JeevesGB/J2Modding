// FUN_00979edb at 00979edb

uint FUN_00979edb(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  DWORD DVar1;
  int iVar2;
  int *piVar3;
  undefined1 local_254 [512];
  undefined4 local_54;
  int local_4c [10];
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_54 = 0;
  local_10 = 0;
  local_c = 0;
  DVar1 = FUN_0097f446(0x951,&local_8);
  if ((-1 < (int)DVar1) && (DVar1 = FUN_0097f4eb(local_8,0,2,0,&local_c,0,0), -1 < (int)DVar1)) {
    iVar2 = local_c + 250000;
    DVar1 = FUN_0097f446(0x915,&local_8);
    if ((-1 < (int)DVar1) && (DVar1 = FUN_0097f4eb(local_8,0,2,0,&local_c,0,0), -1 < (int)DVar1)) {
      iVar2 = iVar2 + local_c;
      DVar1 = FUN_0097f446(0x952,&local_8);
      if ((((-1 < (int)DVar1) &&
           (DVar1 = FUN_0097f4eb(local_8,0x15,0,iVar2,&local_c,0,0), -1 < (int)DVar1)) &&
          (DVar1 = FUN_00543057(0,local_c,&local_10), -1 < (int)DVar1)) &&
         (DVar1 = FUN_0097f58b(0x952,local_8,0x15,iVar2,local_10,local_c,param_4,param_3,param_5,
                               &local_1c,&local_18,0,&local_14), -1 < (int)DVar1)) {
        FUN_004df916(&param_1);
        FUN_004df916(&param_2);
        DVar1 = FUN_0097f695(0,0,local_8,0x15,0,local_254,local_1c,&local_18);
        if (-1 < (int)DVar1) {
          *(undefined4 *)(local_14 + 0x1c) = local_18;
          piVar3 = local_4c;
          for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
            *piVar3 = 0;
            piVar3 = piVar3 + 1;
          }
          local_4c[0] = local_14;
          uStack_20 = 0;
          local_24 = 0x20080002;
          DVar1 = FUN_0053855f(0xfc,local_8 & 0xffff | 0x50000,param_5,local_4c,0x28,&local_24);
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
  }
  if (param_5 == 0) {
    SetLastError(DVar1);
  }
  else {
    *(DWORD *)(param_5 + 0x18) = DVar1;
  }
  if (local_10 != 0) {
    FUN_005430c2(local_10);
  }
  return 0x65b;
}

