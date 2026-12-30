// FUN_005c3070 at 005c3070

void __thiscall FUN_005c3070(void *this,float *param_1,float *param_2,float *param_3,float *param_4)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float10 fVar4;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  iVar1 = (**(code **)(*(int *)this + 0x10))();
  if (iVar1 != 0) {
    iVar1 = *(int *)this;
    iVar2 = (**(code **)(iVar1 + 0x10))();
    pfVar3 = (float *)(**(code **)(iVar1 + 0x24))(iVar2 + -1);
    fVar4 = FUN_0040d196((pfVar3[1] - param_1[1]) * (pfVar3[1] - param_1[1]) +
                         (*pfVar3 - *param_1) * (*pfVar3 - *param_1) +
                         (pfVar3[2] - param_1[2]) * (pfVar3[2] - param_1[2]));
    if (fVar4 != (float10)0) {
      iVar1 = *(int *)this;
      iVar2 = (**(code **)(iVar1 + 0x10))();
      iVar1 = (**(code **)(iVar1 + 0x24))(iVar2 + -1);
      *(float *)(iVar1 + 0x20) = *param_3;
      *(float *)(iVar1 + 0x24) = param_3[1];
      *(float *)(iVar1 + 0x28) = param_3[2];
      goto LAB_005c317d;
    }
  }
  fStack_28 = *param_1 - (*param_3 - *param_1);
  fStack_24 = param_1[1] - (param_3[1] - param_1[1]);
  fStack_20 = param_1[2] - (param_3[2] - param_1[2]);
  (**(code **)(*(int *)this + 0x20))(param_1,&fStack_28,param_3);
LAB_005c317d:
  fStack_1c = *param_2 - (*param_4 - *param_2);
  fStack_18 = param_2[1] - (param_4[1] - param_2[1]);
  fStack_14 = param_2[2] - (param_4[2] - param_2[2]);
  (**(code **)(*(int *)this + 0x20))(param_2,param_4,&fStack_1c);
  return;
}

