// FUN_00931a22 at 00931a22

void FUN_00931a22(int param_1,int param_2,int param_3)

{
  if ((((*(uint *)(param_1 + 0x58) & 1) == 0) || ((*(uint *)(param_1 + 0x58) & 4) == 0)) &&
     (FUN_0092cd9b(param_1,&DAT_004365b0), param_2 == 0)) {
    return;
  }
  *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 0x18;
  if (param_3 != 0) {
    FUN_0092cdbc(param_1,&DAT_004365b0);
  }
  FUN_00931684(param_1,param_3);
  return;
}

