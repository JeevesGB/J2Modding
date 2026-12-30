// FUN_00977640 at 00977640

uint FUN_00977640(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,int param_7)

{
  DWORD DVar1;
  int iVar2;
  int *piVar3;
  undefined1 local_254 [512];
  undefined4 local_54;
  int local_4c [10];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_54 = 0;
  local_10 = 0;
  local_c = 0;
  DVar1 = FUN_0097f446(0xd01,&local_8);
  if ((-1 < (int)DVar1) && (DVar1 = FUN_0097f4eb(local_8,0,2,0,&local_c,0,0), -1 < (int)DVar1)) {
    iVar2 = local_c + 0x400;
    DVar1 = FUN_0097f446(0xc01,&local_8);
    if ((-1 < (int)DVar1) && (DVar1 = FUN_0097f4eb(local_8,0,2,0,&local_c,0,0), -1 < (int)DVar1)) {
      iVar2 = iVar2 + local_c;
      DVar1 = FUN_0097f446(0xe01,&local_8);
      if ((-1 < (int)DVar1) &&
         (DVar1 = FUN_0097f4eb(local_8,0,3,0x100,&local_c,0,0), -1 < (int)DVar1)) {
        iVar2 = iVar2 + local_c;
        DVar1 = FUN_0097f446(0x5a1,&local_8);
        if ((-1 < (int)DVar1) &&
           ((DVar1 = FUN_0097f4eb(local_8,5,0,iVar2,&local_c,0,0), -1 < (int)DVar1 &&
            (DVar1 = FUN_00543057(0,local_c,&local_10), -1 < (int)DVar1)))) {
          local_24 = param_3;
          local_1c = param_6;
          DVar1 = FUN_0097f58b(0x5a1,local_8,5,iVar2,local_10,local_c,0,0,param_7,&local_20,
                               &local_18,0,&local_14);
          if (-1 < (int)DVar1) {
            FUN_004df916(&param_1);
            FUN_004df916(param_3);
            FUN_004df916(&param_4);
            FUN_004df916(&param_5);
            FUN_004df916(param_6);
            FUN_004df916(&local_24);
            FUN_004df916(&local_1c);
            DVar1 = FUN_0097f695(0,0,local_8,5,0,local_254,local_20,&local_18);
            if (-1 < (int)DVar1) {
              *(undefined4 *)(local_14 + 0x1c) = local_18;
              piVar3 = local_4c;
              for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
                *piVar3 = 0;
                piVar3 = piVar3 + 1;
              }
              local_4c[0] = local_14;
              DVar1 = FUN_005386f9(0xfc,local_8 & 0xffff | 0x50000,param_7,local_4c,0x28);
              if (-1 < (int)DVar1) {
                if (param_7 != 0) {
                  return 0x3e5;
                }
                DVar1 = GetLastError();
                return -(uint)(DVar1 != 0) & 0x65b;
              }
            }
          }
        }
      }
    }
  }
  if (param_7 == 0) {
    SetLastError(DVar1);
  }
  else {
    *(DWORD *)(param_7 + 0x18) = DVar1;
  }
  if (local_10 != 0) {
    FUN_005430c2(local_10);
  }
  return 0x65b;
}

