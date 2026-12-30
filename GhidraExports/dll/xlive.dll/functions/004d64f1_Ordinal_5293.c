// Ordinal_5293 at 004d64f1

uint Ordinal_5293(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  DWORD DVar3;
  undefined4 local_24 [2];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  
                    /* 0xd64f1  5293   */
  iVar1 = FUN_005388b3(1);
  if (iVar1 < 0) {
    uVar2 = 0x15;
  }
  else {
    iVar1 = FUN_00538809(param_1,0,0);
    if (iVar1 == 0) {
      uVar2 = 0x57;
    }
    else {
      iVar1 = FUN_00538838(param_2,1);
      if (((iVar1 == 0) || (param_3 == 0)) || (param_4 == 0)) {
        uVar2 = 0x57;
      }
      else {
        local_c = param_4;
        local_24[0] = param_1;
        local_1c = 0;
        local_18 = 0;
        local_14 = param_2;
        local_10 = param_3;
        iVar1 = FUN_005386f9(0xfb,0xb0007,param_5,local_24,0x20);
        if (iVar1 < 0) {
          uVar2 = 0x65b;
        }
        else if (param_5 == 0) {
          DVar3 = GetLastError();
          uVar2 = -(uint)(DVar3 != 0) & 0x65b;
        }
        else {
          uVar2 = 0x3e5;
        }
      }
    }
  }
  return uVar2;
}

