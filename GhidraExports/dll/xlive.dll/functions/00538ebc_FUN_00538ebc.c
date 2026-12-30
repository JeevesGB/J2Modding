// FUN_00538ebc at 00538ebc

void FUN_00538ebc(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  DWORD DVar4;
  uint *puVar5;
  undefined4 local_2c;
  uint local_28;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar3 = FUN_00538e9d(param_1,&param_1);
  iVar2 = param_6;
  uVar1 = param_2;
  if (iVar3 == 0) {
    puVar5 = &local_28;
    for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    local_24 = param_1 + 6;
    local_28 = param_2;
    local_2c = param_1[3];
    local_20 = param_3;
    local_1c = param_4;
    local_18 = param_1[4];
    local_14 = param_5;
    local_10 = param_6;
    if ((param_6 == 0) && (iVar3 = FUN_00500492(), iVar3 != 0)) {
      DVar4 = FUN_005382d7(*param_1,param_1[1],&local_2c,0);
    }
    else {
      if (((*(byte *)(param_1 + 5) & 1) == 0) && ((uVar1 & 2) == 0)) {
        DVar4 = FUN_005386f9(*param_1,param_1[1],iVar2,&local_2c,0x20);
      }
      else {
        local_8 = 0;
        local_c = 0x80002;
        DVar4 = FUN_0053855f(*param_1,param_1[1],iVar2,&local_2c,0x20,&local_c);
      }
      if (-1 < (int)DVar4) {
        if (iVar2 == 0) {
          DVar4 = GetLastError();
          if (0 < (int)DVar4) {
            DVar4 = DVar4 & 0xffff | 0x80070000;
          }
        }
        else {
          DVar4 = 0x800703e5;
        }
      }
    }
    FUN_004fe720(param_1);
    FUN_004d5115(DVar4);
  }
  return;
}

