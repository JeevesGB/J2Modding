// Ordinal_5320 at 004e2797

void Ordinal_5320(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint *param_4,
                 undefined4 *param_5,int param_6)

{
  int iVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  undefined4 *local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
                    /* 0xe2797  5320   */
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_10 = param_1;
  local_c = param_2;
  iVar1 = FUN_005388b3(1);
  if (((-1 < iVar1) && (iVar1 = FUN_00538809(param_3,0,0), iVar1 != 0)) && (param_4 != (uint *)0x0))
  {
    if ((*param_4 < 0x536) || (param_5 == (undefined4 *)0x0)) {
      *param_4 = 0x536;
    }
    else {
      *param_5 = 0;
      param_5[1] = 0;
      local_24 = param_3;
      local_20 = local_10;
      local_1c = local_c;
      local_18 = *param_4;
      local_14 = param_5;
      iVar1 = FUN_005386f9(0xfb,0xb001b,param_6,&local_24,0x14);
      if (iVar1 < 0) {
        if (iVar1 == -0x7feaadf9) {
          *param_4 = 0x536;
        }
      }
      else if (param_6 == 0) {
        GetLastError();
      }
    }
  }
  FUN_0045228a();
  return;
}

