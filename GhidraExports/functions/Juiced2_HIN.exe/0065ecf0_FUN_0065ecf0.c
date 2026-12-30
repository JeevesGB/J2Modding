// FUN_0065ecf0 at 0065ecf0

void FUN_0065ecf0(int param_1)

{
  undefined4 extraout_ECX;
  int iVar1;
  float local_10;
  float local_c;
  float local_8;
  
  iVar1 = *(int *)(param_1 + 0xc);
  iVar1 = (uint)(*(uint *)(iVar1 + 0xc4) < *(uint *)(iVar1 + 200)) * 0x30 + iVar1 + 100;
  FUN_005a73a0();
  FUN_0065eea0();
  local_10 = *(float *)(iVar1 + 0xc) * 0.01;
  local_c = *(float *)(iVar1 + 0x1c) * 0.01;
  local_8 = *(float *)(iVar1 + 0x2c) * 0.01;
  FUN_0065ed80(extraout_ECX,&local_10);
  return;
}

