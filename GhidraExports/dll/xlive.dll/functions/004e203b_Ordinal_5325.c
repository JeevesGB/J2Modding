// Ordinal_5325 at 004e203b

uint Ordinal_5325(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  DWORD DVar3;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
                    /* 0xe203b  5325   */
  iVar1 = FUN_005388b3(1);
  if (iVar1 < 0) {
    uVar2 = 0x15;
  }
  else if (param_1 == 0) {
    uVar2 = 0x57;
  }
  else if (((param_3 == (undefined4 *)0x0) || (param_2 != 1)) ||
          (iVar1 = FUN_00538809(*param_3,0,0), iVar1 == 0)) {
    uVar2 = 0x57;
  }
  else {
    uVar2 = FUN_005486c1(param_1,&local_8);
    if (uVar2 == 0) {
      local_1c = local_8;
      local_18 = 1;
      local_14 = 0;
      local_10 = param_3;
      local_c = 0;
      iVar1 = FUN_005386f9(0xfb,0xb0013,param_4,&local_1c,0x14);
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
      FUN_004fe720(local_8);
    }
  }
  return uVar2;
}

