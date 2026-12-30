// FUN_0067f880 at 0067f880

uint FUN_0067f880(double *param_1)

{
  int *piVar1;
  uint in_EAX;
  uint uVar2;
  uint uVar3;
  uint local_8;
  
  if (*(int *)(param_1 + 2) != 0) {
    return in_EAX;
  }
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    InterlockedIncrement(piVar1 + 1);
  }
  uVar3 = piVar1[5];
  uVar2 = InterlockedDecrement(piVar1 + 1);
  if ((uVar2 & 0x3fff) == 0) {
    if (0x4000 < (uVar2 & 0x7ffc000)) {
      (**(code **)(*piVar1 + 0xc))();
    }
    FUN_0056f130();
  }
  local_8 = (uint)(longlong)
                  ROUND((DAT_007a0fe0 - *param_1) * (double)*(float *)(param_1 + 1) * 1000.0);
  if (*(int *)(param_1 + 3) == 0) {
    uVar3 = uVar3 - 1;
    if (uVar3 <= local_8) {
      uVar3 = FUN_0067f830();
    }
  }
  else {
    uVar3 = local_8 / uVar3;
  }
  return uVar3;
}

