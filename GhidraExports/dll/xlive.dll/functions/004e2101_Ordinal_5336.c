// Ordinal_5336 at 004e2101

uint Ordinal_5336(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  DWORD DVar2;
  uint uVar3;
  undefined4 local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
                    /* 0xe2101  5336   */
  iVar1 = FUN_005388b3(1);
  if (iVar1 < 0) {
    uVar3 = 0x15;
  }
  else if (param_1 == 0) {
    uVar3 = 0x57;
  }
  else if (param_3 == 0) {
    uVar3 = 0x57;
  }
  else if (param_2 == 0) {
    uVar3 = 0x57;
  }
  else {
    uVar3 = FUN_005486c1(param_1,&local_8);
    if (uVar3 == 0) {
      local_10 = 0;
      local_c = 0;
      local_1c = local_8;
      local_18 = param_2;
      local_14 = param_3;
      iVar1 = FUN_005386f9(0xfb,0xb0013,param_4,&local_1c,0x14);
      if (iVar1 < 0) {
        uVar3 = 0x65b;
      }
      else if (param_4 == 0) {
        DVar2 = GetLastError();
        uVar3 = -(uint)(DVar2 != 0) & 0x65b;
      }
      else {
        uVar3 = 0x3e5;
      }
      FUN_004fe720(local_8);
    }
  }
  return uVar3;
}

