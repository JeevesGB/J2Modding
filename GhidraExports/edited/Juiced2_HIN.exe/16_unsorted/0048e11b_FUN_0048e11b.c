// FUN_0048e11b at 0048e11b

void FUN_0048e11b(void)

{
  float fVar1;
  int iVar2;
  void *pvVar3;
  bool bVar4;
  int *in_EAX;
  undefined3 extraout_var;
  
  if (((float)in_EAX[5] <= 0.0) || (0.0 < (float)in_EAX[4] || (float)in_EAX[4] == 0.0)) {
    pvVar3 = (void *)*in_EAX;
    fVar1 = *(float *)((int)pvVar3 + 0x2c4);
    if ((*(int *)((int)pvVar3 + 0x5c) != 0) &&
       ((bVar4 = FUN_0048e09b(pvVar3), CONCAT31(extraout_var,bVar4) != 0 && (ABS(fVar1) < 1.9198623)
        ))) {
      if (0.0 < fVar1) {
        return;
      }
      return;
    }
  }
  else {
    iVar2 = *in_EAX;
    if ((*(int *)(iVar2 + 600) == 0) || (DAT_0078b7a0 <= ABS(*(float *)(iVar2 + 0x2c4)))) {
      if (*(float *)(iVar2 + 0x2c4) <= 0.0) {
        return;
      }
      return;
    }
    if (0.2 < ABS((float)in_EAX[3])) {
      return;
    }
  }
  return;
}

