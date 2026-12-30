// FUN_009820bd at 009820bd

uint FUN_009820bd(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  DWORD DVar1;
  int iVar2;
  int *piVar3;
  undefined1 local_24c [512];
  undefined4 local_4c;
  int local_44 [10];
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  int local_8;
  
  local_4c = 0;
  local_8 = 0;
  local_10 = 0;
  DVar1 = FUN_0097f446(3,&local_c);
  if ((((-1 < (int)DVar1) && (DVar1 = FUN_0097f4eb(local_c,0,0,0,&local_10,0,0), -1 < (int)DVar1))
      && (DVar1 = FUN_00543057(0,local_10,&local_8), -1 < (int)DVar1)) &&
     (DVar1 = FUN_0097f58b(3,local_c,0,0,local_8,local_10,param_3,param_2,param_4,&local_1c,
                           &local_14,0,&local_18), -1 < (int)DVar1)) {
    FUN_004df916(param_1);
    DVar1 = FUN_0097f695(0,0,local_c,0,0,local_24c,local_1c,&local_14);
    if (-1 < (int)DVar1) {
      *(undefined4 *)(local_18 + 0x1c) = local_14;
      piVar3 = local_44;
      for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar3 = 0;
        piVar3 = piVar3 + 1;
      }
      local_44[0] = local_18;
      DVar1 = FUN_005386f9(0xfc,local_c & 0xffff | 0x50000,param_4,local_44,0x28);
      if (-1 < (int)DVar1) {
        if (param_4 != 0) {
          return 0x3e5;
        }
        DVar1 = GetLastError();
        return -(uint)(DVar1 != 0) & 0x65b;
      }
    }
  }
  if (param_4 == 0) {
    SetLastError(DVar1);
  }
  else {
    *(DWORD *)(param_4 + 0x18) = DVar1;
  }
  if (local_8 != 0) {
    FUN_005430c2(local_8);
  }
  return 0x65b;
}

