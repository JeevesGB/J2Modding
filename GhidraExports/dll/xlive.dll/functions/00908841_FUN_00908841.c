// FUN_00908841 at 00908841

void FUN_00908841(uint *param_1,uint param_2,int param_3)

{
  *param_1 = param_2;
  memset(param_1 + 1,-(uint)((param_2 & 0x80000000) != 0) & 0xff,param_3 * 4 - 4);
  return;
}

