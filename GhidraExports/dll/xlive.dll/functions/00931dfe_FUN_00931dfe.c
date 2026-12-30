// FUN_00931dfe at 00931dfe

void FUN_00931dfe(int param_1,int param_2,undefined4 param_3)

{
  FUN_00930da7(param_1,(byte *)(param_1 + 0x10c));
  if (((*(byte *)(param_1 + 0x10c) & 0x20) == 0) &&
     (FUN_0092cdd7(param_1,&DAT_004365b0), param_2 == 0)) {
    return;
  }
  if ((*(uint *)(param_1 + 0x58) & 4) != 0) {
    *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 8;
  }
  FUN_00931684(param_1,param_3);
  return;
}

