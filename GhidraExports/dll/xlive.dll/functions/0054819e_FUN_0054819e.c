// FUN_0054819e at 0054819e

int FUN_0054819e(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5,
                int param_6,undefined4 param_7,uint *param_8,int param_9,int param_10)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  DWORD DVar5;
  uint uVar6;
  undefined1 local_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = 0;
  if (param_4 == 0) {
    param_3 = 1;
  }
  if (((((param_5 == 0) || (0x20 < param_5)) || (param_6 == 0)) || (param_8 == (uint *)0x0)) ||
     ((uVar1 = *param_8, uVar1 != 0 && (param_9 == 0)))) {
    iVar3 = 0x57;
  }
  else {
    iVar3 = FUN_00548135(param_1,param_5,param_6);
    if (iVar3 == 0) {
      uVar6 = 0;
      if (param_5 != 0) {
        do {
          uVar2 = *(uint *)(param_6 + uVar6 * 4);
          local_8 = local_8 + 0x28;
          uVar4 = uVar2 >> 0x1c;
          if ((uVar4 == 6) || (uVar4 == 4)) {
            local_8 = local_8 + (uVar2 >> 0x10 & 0xfff);
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < param_5);
      }
      uVar6 = local_8 * param_3 + 8;
      if (uVar1 < uVar6) {
        if (uVar1 == 0) {
          *param_8 = uVar6;
        }
        iVar3 = 0x7a;
      }
      else {
        local_2c = param_1;
        local_28 = param_2;
        local_20 = param_4;
        local_c = param_7;
        local_10 = param_9;
        local_24 = param_3;
        local_1c = param_5;
        local_18 = param_6;
        local_14 = uVar1;
        iVar3 = FUN_005386f9(0xfb,0xb000c,param_10,local_30,0x28);
        if (iVar3 < 0) {
          iVar3 = 0x65b;
        }
        else if (param_10 == 0) {
          DVar5 = GetLastError();
          iVar3 = 0;
          if ((DVar5 != 0) && (iVar3 = 0x490, (DVar5 & 0xffff) != 0x490)) {
            iVar3 = ((DVar5 != 0x80150003) - 1 & 0xfffffe82) + 0x65b;
          }
        }
        else {
          iVar3 = 0x3e5;
        }
      }
    }
  }
  return iVar3;
}

