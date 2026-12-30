// FUN_0048e589 at 0048e589

float10 __fastcall FUN_0048e589(undefined4 *param_1)

{
  float fVar1;
  float10 fVar2;
  float local_8;
  
  fVar1 = *(float *)(param_1[1] + 0x9c);
  fVar2 = (float10)(**(code **)*param_1)();
  local_8 = (float)(fVar2 - (float10)fVar1);
  if (local_8 < 0.0) {
    local_8 = *(float *)(*(int *)(*(int *)(param_1[1] + 0xc) + 0x10) + 0x40) + local_8;
  }
  return (float10)local_8;
}

