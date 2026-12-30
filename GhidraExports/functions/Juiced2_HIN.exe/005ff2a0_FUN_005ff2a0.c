// FUN_005ff2a0 at 005ff2a0

void __thiscall FUN_005ff2a0(void *this,int param_1,float *param_2,float *param_3)

{
  int *piVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int *in_EAX;
  uint uVar6;
  float10 fVar7;
  float fVar8;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  local_10 = 0.0;
  local_18 = 0.0;
  FUN_00606940(&local_10,&local_18,*in_EAX);
  fVar3 = *param_3;
  fVar4 = *param_2;
  fVar8 = local_18 - local_10;
  local_18 = (param_3[1] - param_2[1]) / (local_14 - local_c);
  fVar7 = FUN_005eee50();
  piVar2 = (int *)(*(int *)(param_1 + 0x34c94) * 0x1a4 + 0x494 + param_1);
  FUN_005ae750(*(int *)(*(int *)this + 0x24),
               (float)(((float10)((fVar3 - fVar4) / fVar8) / (float10)local_18) * fVar7),
               (undefined8 *)(piVar2 + 5));
  iVar5 = *(int *)this;
  if (iVar5 != *piVar2) {
    if (iVar5 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 8 + iVar5));
    }
    iVar5 = *piVar2;
    *piVar2 = *(int *)this;
    if (iVar5 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 4 + iVar5);
      uVar6 = InterlockedDecrement(piVar1 + 1);
      if ((uVar6 & 0x3fff) == 0) {
        if (0x4000 < (uVar6 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  piVar2[1] = (int)*param_2;
  piVar2[2] = (int)param_2[1];
  piVar2[3] = (int)*param_3;
  piVar2[4] = (int)param_3[1];
  *(int *)(param_1 + 0x34c94) = *(int *)(param_1 + 0x34c94) + 1;
  return;
}

