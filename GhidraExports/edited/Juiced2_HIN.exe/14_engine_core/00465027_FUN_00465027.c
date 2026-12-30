// FUN_00465027 at 00465027

undefined4 __fastcall FUN_00465027(int param_1)

{
  int in_EAX;
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)in_EAX >> 8);
  if (*(int *)(param_1 + 0x80) == 0) {
    if (*(int *)(in_EAX + 0x80) != 0) {
      return CONCAT31(uVar1,1);
    }
  }
  else if (*(int *)(in_EAX + 0x80) == 0) {
    return (uint)uVar1 << 8;
  }
  if (*(float *)(param_1 + 0x88) < *(float *)(in_EAX + 0x88) ||
      *(float *)(param_1 + 0x88) == *(float *)(in_EAX + 0x88)) {
    return 0;
  }
  return 1;
}

