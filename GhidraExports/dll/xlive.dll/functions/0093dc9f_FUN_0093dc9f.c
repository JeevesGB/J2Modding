// FUN_0093dc9f at 0093dc9f

undefined4 FUN_0093dc9f(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  
  if ((param_2 == 0) || (*param_3 != 3)) {
    uVar1 = 0x80070057;
  }
  else {
    *(uint *)(param_2 + 0x84) = param_3[1] << 8 | *(uint *)(param_2 + 0x84) & 0xfffffcff | 2;
    uVar1 = 0;
  }
  return uVar1;
}

