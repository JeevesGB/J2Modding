// Ordinal_5289 at 004d6d55

uint Ordinal_5289(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  DWORD DVar3;
  undefined4 local_24 [2];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  
                    /* 0xd6d55  5289   */
  iVar1 = FUN_005388b3(1);
  if (iVar1 < 0) {
    uVar2 = 0x15;
  }
  else {
    iVar1 = FUN_00538809(param_1,0,0);
    if ((iVar1 == 0) || (param_2 == 0)) {
      uVar2 = 0x57;
    }
    else {
      local_10 = param_2;
      local_24[0] = param_1;
      local_1c = 0;
      local_18 = 0;
      local_14 = 0;
      local_c = 0;
      iVar1 = FUN_005386f9(0xfb,0xb0041,param_3,local_24,0x20);
      if (-1 < iVar1) {
        if (param_3 != 0) {
          return 0x3e5;
        }
        DVar3 = GetLastError();
        if ((DVar3 == 0) || ((DVar3 & 0xffff) == 0x490)) {
          return DVar3 & 0xffff;
        }
      }
      uVar2 = 0x65b;
    }
  }
  return uVar2;
}

