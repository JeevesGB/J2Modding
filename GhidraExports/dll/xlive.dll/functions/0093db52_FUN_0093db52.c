// FUN_0093db52 at 0093db52

undefined4 FUN_0093db52(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  
  if (((param_2 == 0) || (*param_3 != 3)) || (3 < (uint)param_3[1])) {
    uVar1 = 0x80070057;
  }
  else {
    *(uint *)(param_2 + 0x84) = param_3[1] << 2 | *(uint *)(param_2 + 0x84) & 0xfffffff3;
    uVar1 = 0;
  }
  return uVar1;
}

