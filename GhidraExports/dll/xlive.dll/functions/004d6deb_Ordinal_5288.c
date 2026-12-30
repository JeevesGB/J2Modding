// Ordinal_5288 at 004d6deb

uint Ordinal_5288(undefined4 param_1,uint *param_2,uint *param_3,int param_4)

{
  int iVar1;
  DWORD DVar2;
  uint uVar3;
  undefined4 local_24 [2];
  undefined4 local_1c;
  undefined4 local_18;
  uint *local_14;
  undefined4 local_10;
  uint *local_c;
  
                    /* 0xd6deb  5288   */
  iVar1 = FUN_005388b3(1);
  if (iVar1 < 0) {
    uVar3 = 0x15;
  }
  else {
    iVar1 = FUN_00538809(param_1,0,0);
    if ((iVar1 == 0) || (param_2 == (uint *)0x0)) {
      uVar3 = 0x57;
    }
    else if ((param_3 == (uint *)0x0) || (*param_2 < 0x18)) {
      uVar3 = 0x7a;
      *param_2 = 0x18;
      SetLastError(0x8007007a);
      if (param_4 != 0) {
        *(undefined4 *)(param_4 + 0x18) = 0x8007007a;
      }
    }
    else {
      if ((*param_3 >> 0x1c == 6) || (*param_3 >> 0x1c == 4)) {
        param_3[5] = (uint)(param_3 + 6);
        param_3[4] = *param_2 - 0x18;
      }
      local_c = param_3;
      local_24[0] = param_1;
      local_1c = 0;
      local_18 = 0;
      local_14 = param_2;
      local_10 = 0;
      iVar1 = FUN_005386f9(0xfb,0xb0041,param_4,local_24,0x20);
      if (-1 < iVar1) {
        if (param_4 != 0) {
          return 0x3e5;
        }
        DVar2 = GetLastError();
        if ((DVar2 == 0) || ((DVar2 & 0xffff) == 0x490)) {
          return DVar2 & 0xffff;
        }
      }
      uVar3 = 0x65b;
    }
  }
  return uVar3;
}

