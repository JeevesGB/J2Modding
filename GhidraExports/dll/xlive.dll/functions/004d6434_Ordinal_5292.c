// Ordinal_5292 at 004d6434

uint Ordinal_5292(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  DWORD DVar3;
  undefined4 local_1c [2];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
                    /* 0xd6434  5292   */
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
      local_c = param_2;
      local_8 = param_3;
      local_1c[0] = param_1;
      local_14 = 0;
      local_10 = 0;
      iVar1 = FUN_005386f9(0xfb,0xb0006,param_4,local_1c,0x18);
      if (iVar1 < 0) {
        uVar2 = 0x65b;
      }
      else if (param_4 == 0) {
        DVar3 = GetLastError();
        uVar2 = -(uint)(DVar3 != 0) & 0x65b;
      }
      else {
        uVar2 = 0x3e5;
      }
    }
  }
  return uVar2;
}

