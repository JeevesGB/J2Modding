// FUN_004dd943 at 004dd943

float10 __fastcall FUN_004dd943(int param_1)

{
  float fVar1;
  int iVar2;
  undefined4 local_8;
  
  iVar2 = *(int *)(param_1 + 0x1b8) + -3000;
  fVar1 = (float)iVar2;
  if (iVar2 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  local_8 = fVar1;
  if (18000.0 <= fVar1) {
    local_8 = 18000.0;
  }
  if (0.0 <= local_8) {
    if (18000.0 <= fVar1) {
      fVar1 = 18000.0;
    }
  }
  else {
    fVar1 = 0.0;
  }
  return (float10)(fVar1 / 18000.0);
}

