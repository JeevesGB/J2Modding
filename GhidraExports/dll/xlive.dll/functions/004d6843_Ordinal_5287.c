// Ordinal_5287 at 004d6843

uint Ordinal_5287(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  DWORD DVar3;
  int local_c;
  undefined4 local_8;
  
                    /* 0xd6843  5287   */
  iVar1 = FUN_005388b3(1);
  if (iVar1 < 0) {
    uVar2 = 0x15;
  }
  else {
    iVar1 = FUN_00538809(param_1,0,0);
    if ((iVar1 == 0) && (param_1 != -1)) {
      uVar2 = 0x57;
    }
    else {
      local_8 = param_2;
      local_c = param_1;
      iVar1 = FUN_005386f9(0xfb,0xb0020,param_3,&local_c,8);
      if (iVar1 < 0) {
        uVar2 = 0x65b;
      }
      else if (param_3 == 0) {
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

