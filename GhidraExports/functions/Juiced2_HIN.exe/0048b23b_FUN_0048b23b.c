// FUN_0048b23b at 0048b23b

void __thiscall FUN_0048b23b(void *this,float *param_1)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  int in_EAX;
  float *pfVar4;
  float fVar5;
  
  pfVar3 = param_1;
  iVar1 = *(int *)(*(int *)(in_EAX + 0x14) + 0x1a8);
  iVar2 = *(int *)(*(int *)((int)this + 0x14) + 0x1a8);
  pfVar4 = (float *)((*(float *)(in_EAX + 0x2a0) * *(float *)(iVar2 + 0xe68) +
                      *(float *)(in_EAX + 0x29c) * *(float *)(iVar2 + 0xe64) +
                     *(float *)(in_EAX + 0x298) * *(float *)(iVar2 + 0xe60)) -
                    (*(float *)(in_EAX + 0x298) * *(float *)(iVar1 + 0xe60) +
                     *(float *)(in_EAX + 0x2a0) * *(float *)(iVar1 + 0xe68) +
                    *(float *)(in_EAX + 0x29c) * *(float *)(iVar1 + 0xe64)));
  param_1 = pfVar4;
  FUN_0048b1f4();
  if (((20.0 < (float)pfVar4) && (fVar5 = 0.0, (float)param_1 < 0.0)) &&
     (FUN_0048b1f4(), fVar5 * 0.01 * (-1.0 / (float)param_1) < 3.0)) {
    FUN_0048b34a((float *)&param_1);
  }
  if (pfVar3 != (float *)0x0) {
    *pfVar3 = (float)param_1;
  }
  return;
}

