// FUN_0048e09b at 0048e09b

bool __fastcall FUN_0048e09b(void *param_1)

{
  int *in_EAX;
  float fVar1;
  byte local_c;
  float local_8;
  
  local_c = 0x81;
  if (*(float *)(*in_EAX + 0x2c4) <= 0.0) {
    local_c = 0x41;
  }
  local_8 = ABS(*(float *)(*in_EAX + 0x2c4)) * 0.63661975;
  fVar1 = 1.0;
  if (1.0 < local_8) {
    fVar1 = 1.0 - (local_8 - 1.0);
    local_8 = fVar1;
  }
  FUN_0048736f(param_1,local_c,0);
  return local_8 * local_8 * 300.0 < fVar1;
}

