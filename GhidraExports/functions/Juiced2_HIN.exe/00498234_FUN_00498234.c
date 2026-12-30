// FUN_00498234 at 00498234

void __thiscall FUN_00498234(void *this,void *param_1,int param_2,int *param_3)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  float10 fVar4;
  float fVar5;
  void *pvVar6;
  uint local_40;
  float local_3c;
  void *local_34;
  int local_30 [2];
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float local_18;
  float fStack_14;
  float fStack_10;
  
  local_40 = 0;
  iVar2 = *param_3;
  local_3c = 0.0;
  local_34 = this;
  if (param_3[1] - iVar2 >> 2 != 0) {
    do {
      if (*(void **)(local_40 * 4 + iVar2) != param_1) {
        piVar3 = FUN_00497617(param_1,local_30);
        fVar1 = (float)param_2;
        if (param_2 < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        (**(code **)(*(int *)*piVar3 + 0x14))(fVar1,&local_18);
        FUN_00499328();
        piVar3 = FUN_00497617(*(void **)(*param_3 + local_40 * 4),(int *)&local_34);
        (**(code **)(*(int *)*piVar3 + 0x14))(local_40,local_30);
        FUN_00499328();
        fVar4 = FUN_0040d196((fStack_20 - fStack_10) * (fStack_20 - fStack_10) +
                             (fStack_28 - local_18) * (fStack_28 - local_18) +
                             (fStack_24 - fStack_14) * (fStack_24 - fStack_14));
        fVar5 = 0.0;
        fVar1 = DAT_0078b774;
        if (((*(char *)((int)local_34 + 4) == '\0') ||
            (fVar1 = DAT_0078a074, *(char *)((int)local_34 + 4) == '\x01')) &&
           ((fVar5 = (float)fVar4 * fVar1, fVar1 = 0.0, fVar5 < 0.0 || (fVar1 = 1.0, 1.0 < fVar5))))
        {
          fVar5 = fVar1;
        }
        local_3c = fVar5 * 10.0 + local_3c;
      }
      iVar2 = *param_3;
      local_40 = local_40 + 1;
    } while (local_40 < (uint)(param_3[1] - iVar2 >> 2));
  }
  pvVar6 = param_1;
  if (param_1 != (void *)0x0) {
    FUN_0056f0c0();
  }
  FUN_004983e7(local_34,(int)pvVar6,local_3c);
  if (param_1 != (void *)0x0) {
    FUN_0056f0d0();
  }
  return;
}

