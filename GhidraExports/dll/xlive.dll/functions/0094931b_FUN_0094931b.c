// FUN_0094931b at 0094931b

int FUN_0094931b(int param_1,int param_2,float param_3)

{
  float fVar1;
  int *piVar2;
  
  if (param_2 < *(int *)(param_1 + 0x28)) {
    piVar2 = (int *)(*(int *)(param_1 + 0x24) + 4 + param_2 * 0x10);
    do {
      fVar1 = (float)*piVar2;
      if (*piVar2 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      if (param_3 + 0.1 <= fVar1 * 16.666666) {
        return param_2;
      }
      param_2 = param_2 + 1;
      piVar2 = piVar2 + 4;
    } while (param_2 < *(int *)(param_1 + 0x28));
  }
  return -1;
}

