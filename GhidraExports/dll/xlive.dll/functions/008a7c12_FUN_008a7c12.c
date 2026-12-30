// FUN_008a7c12 at 008a7c12

void __fastcall FUN_008a7c12(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_c = param_1;
  local_8 = param_1;
  uVar1 = FUN_00539341(*param_1,param_1 + 2,0,1,param_1 + 0xa0,&local_c,&local_8,0);
  if (0 < (int)uVar1) {
    uVar1 = uVar1 & 0xffff | 0x80070000;
  }
  param_1[0xa6] = uVar1;
  if (-1 < (int)uVar1) {
    if (param_1[0xa0] != 0) {
      param_1[0xa1] = 1;
    }
    param_1[0xa3] = (uint)(param_1[0xd] == 6);
  }
  return;
}

