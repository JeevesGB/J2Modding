// FUN_00956057 at 00956057

int __thiscall FUN_00956057(undefined4 *param_1,float param_2)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  short *local_10;
  uint local_c;
  float local_8;
  
  iVar1 = *(int *)((int)param_2 + 4);
  if (iVar1 == 0) {
    *(undefined4 *)((int)param_2 + 8) = 1;
    local_8 = 0.0;
    local_1c = 0;
    local_10 = (short *)0x0;
    local_c = 0;
    local_18 = 0;
    local_14 = 0;
    iVar1 = FUN_00955f2e(&local_10,&local_8,&local_c,&local_1c,&local_18,&local_14);
    if (iVar1 < 0) {
      return iVar1;
    }
    if ((((param_1[5] == 0) || (local_8 != (float)param_1[8])) ||
        (((param_1[6] ^ local_c) & 0xe) != 0)) && ((local_10 != (short *)0x0 && (*local_10 != 0))))
    {
      param_1[8] = local_8;
      param_1[6] = param_1[6] ^ (param_1[6] ^ local_c) & 0xe;
      FUN_00937df9(param_1[4],local_8,param_1[6]);
    }
    if (((param_1[5] != 0) && (local_10 != (short *)0x0)) && (*local_10 != 0)) {
      iVar1 = FUN_00955703(*param_1,local_10,local_c,local_1c,local_18,local_14,
                           *(undefined4 *)((int)param_2 + 0x10));
      return iVar1;
    }
  }
  else if (iVar1 == 5) {
    param_1[9] = 0;
  }
  else if (iVar1 == 0x28) {
    if (((**(byte **)((int)param_2 + 0x10) & 4) != 0) && (param_1[5] != 0)) {
      FUN_0091ba4a(param_1[5]);
      param_1[5] = 0;
    }
  }
  else if (iVar1 == 0x29) {
    param_2 = 0.0;
    local_10 = (short *)0x0;
    local_c = 0;
    iVar1 = FUN_00955f2e(&local_10,&param_2,&local_c,0,0,0);
    if (iVar1 < 0) {
      return iVar1;
    }
    if ((((param_1[5] == 0) || (param_2 != (float)param_1[8])) ||
        (((param_1[6] ^ local_c) & 0xe) != 0)) && ((local_10 != (short *)0x0 && (*local_10 != 0))))
    {
      param_1[8] = param_2;
      param_1[6] = param_1[6] ^ (param_1[6] ^ local_c) & 0xe;
      iVar1 = FUN_00937df9(param_1[4],param_2,param_1[6]);
      if (iVar1 < 0) {
        return iVar1;
      }
    }
  }
  return 0;
}

