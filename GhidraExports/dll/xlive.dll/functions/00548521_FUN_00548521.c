// FUN_00548521 at 00548521

uint FUN_00548521(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  DWORD DVar3;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  if ((param_3 == 0) || (param_4 == 0)) {
    uVar1 = 0x57;
  }
  else {
    uVar1 = FUN_00548166(param_1,param_3,param_4);
    if (uVar1 == 0) {
      local_10 = param_2;
      local_14 = param_1;
      local_c = param_3;
      local_8 = param_4;
      iVar2 = FUN_005386f9(0xfb,0xb000d,param_5,local_18,0x14);
      if (-1 < iVar2) {
        if (param_5 != 0) {
          return 0x3e5;
        }
        DVar3 = GetLastError();
        if ((DVar3 == 0) || ((DVar3 & 0xffff) == 0x490)) {
          return DVar3 & 0xffff;
        }
      }
      uVar1 = 0x65b;
    }
  }
  return uVar1;
}

