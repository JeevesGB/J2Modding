// FUN_004942d0 at 004942d0

void __fastcall FUN_004942d0(undefined4 *param_1)

{
  float fVar1;
  undefined4 *in_EAX;
  float fVar2;
  
  *in_EAX = *param_1;
  in_EAX[1] = param_1[1];
  in_EAX[2] = param_1[2];
  fVar1 = (float)in_EAX[2];
  fVar2 = 0.0;
  if ((0.0 <= fVar1) && (fVar2 = 1.0, fVar1 <= 1.0)) {
    fVar2 = fVar1;
  }
  in_EAX[2] = fVar2;
  return;
}

