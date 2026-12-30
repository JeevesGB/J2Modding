// FUN_0050b8aa at 0050b8aa

void FUN_0050b8aa(int param_1,undefined4 param_2,float param_3)

{
  float fVar1;
  undefined4 extraout_ECX;
  float local_8;
  
  local_8 = param_3 * 100.0;
  local_8 = (float)FUN_00629290(*(undefined4 *)(DAT_007a08e8 + 0x20),&local_8);
  fVar1 = (float)(int)local_8;
  if ((int)local_8 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  param_3 = fVar1 * 0.01;
  FUN_0065ed80(extraout_ECX,(float *)&param_2);
  FUN_0065ee80(*(int *)(param_1 + 0x1a8));
  return;
}

