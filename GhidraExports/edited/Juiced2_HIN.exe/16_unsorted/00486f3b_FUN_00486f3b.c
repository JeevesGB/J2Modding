// FUN_00486f3b at 00486f3b

float FUN_00486f3b(int param_1,float param_2)

{
  int iVar1;
  int *piVar2;
  float fVar3;
  
  piVar2 = (int *)(*(int *)(param_1 + 0xc) + 0x10);
  fVar3 = 0.0;
  if (0 < *(int *)(*piVar2 + 0x58)) {
    do {
      iVar1 = FUN_00486ea2(fVar3,param_2);
      if (iVar1 != 0) {
        return fVar3;
      }
      fVar3 = (float)((int)fVar3 + 1);
    } while ((int)fVar3 < *(int *)(*piVar2 + 0x58));
  }
  return 0.0;
}

