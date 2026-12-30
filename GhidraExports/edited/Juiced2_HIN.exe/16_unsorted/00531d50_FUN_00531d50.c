// FUN_00531d50 at 00531d50

void FUN_00531d50(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *in_EAX;
  void *pvVar3;
  
  pvVar3 = (void *)((int)param_1 - (int)in_EAX >> 2);
  if (1 < (int)pvVar3) {
    FUN_00531e40((int)param_1);
  }
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    iVar1 = *in_EAX;
    iVar2 = *param_1;
    if (*(float *)(iVar1 + 300) * *(float *)(iVar1 + 0x128) <
        *(float *)(iVar2 + 300) * *(float *)(iVar2 + 0x128)) {
      *param_1 = iVar1;
      FUN_00531ea0((void *)0x0,pvVar3,iVar2);
    }
  }
  FUN_00531df0();
  return;
}

