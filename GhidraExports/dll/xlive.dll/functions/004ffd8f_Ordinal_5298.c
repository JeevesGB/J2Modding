// Ordinal_5298 at 004ffd8f

undefined4 Ordinal_5298(undefined4 *param_1)

{
  undefined4 uVar1;
  
                    /* 0xffd8f  5298   */
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    *param_1 = DAT_00a6e9ac;
    param_1[1] = DAT_00a6e9b0;
    uVar1 = 0;
  }
  return uVar1;
}

