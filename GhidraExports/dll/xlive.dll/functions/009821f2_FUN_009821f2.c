// FUN_009821f2 at 009821f2

uint FUN_009821f2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  undefined4 uVar1;
  int iVar2;
  DWORD DVar3;
  int iVar4;
  int *piVar5;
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
  DVar3 = FUN_0097f446(2,&local_c);
  iVar2 = param_5;
  if ((((-1 < (int)DVar3) && (DVar3 = FUN_0097f4eb(local_c,0,0,0,&local_10,0,0), -1 < (int)DVar3))
      && (DVar3 = FUN_00543057(0,local_10,&local_8), uVar1 = param_1, -1 < (int)DVar3)) &&
     (DVar3 = FUN_0097f58b(2,local_c,0,0,local_8,local_10,param_4,param_3,iVar2,&local_1c,&local_14,
                           param_1,&local_18), -1 < (int)DVar3)) {
    FUN_004df916(&param_1);
    FUN_004df916(param_2);
    DVar3 = FUN_0097f695(0,0,local_c,0,uVar1,local_24c,local_1c,&local_14);
    if (-1 < (int)DVar3) {
      *(undefined4 *)(local_18 + 0x1c) = local_14;
      piVar5 = local_44;
      for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar5 = 0;
        piVar5 = piVar5 + 1;
      }
      local_44[0] = local_18;
      DVar3 = FUN_005386f9(0xfc,local_c & 0xffff | 0x50000,iVar2,local_44,0x28);
      if (-1 < (int)DVar3) {
        if (iVar2 != 0) {
          return 0x3e5;
        }
        DVar3 = GetLastError();
        return -(uint)(DVar3 != 0) & 0x65b;
      }
    }
  }
  if (iVar2 == 0) {
    SetLastError(DVar3);
  }
  else {
    *(DWORD *)(iVar2 + 0x18) = DVar3;
  }
  if (local_8 != 0) {
    FUN_005430c2(local_8);
  }
  return 0x65b;
}

