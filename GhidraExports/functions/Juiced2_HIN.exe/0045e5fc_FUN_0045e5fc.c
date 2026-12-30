// FUN_0045e5fc at 0045e5fc

void __thiscall FUN_0045e5fc(void *this,int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int in_EAX;
  int *piVar5;
  int extraout_ECX;
  void *extraout_ECX_00;
  undefined4 extraout_ECX_01;
  float in_XMM0_Da;
  float fVar6;
  float fVar7;
  ulonglong uVar8;
  
  if (in_EAX == 0) {
    if (*(int *)(param_1 + 0x270) == 0) {
      return;
    }
    piVar5 = FUN_00414bc8((int)this);
    if (*piVar5 == 0) {
      return;
    }
    piVar5 = FUN_00414bc8(extraout_ECX);
    piVar5 = *(int **)(*piVar5 + 0x14);
    uVar8 = FUN_006bc496();
    in_EAX = (int)uVar8 * 0x70 + *(int *)(*piVar5 + 0x140);
    this = extraout_ECX_00;
  }
  FUN_00493b40(this,in_EAX,0x41);
  fVar7 = in_XMM0_Da;
  FUN_00493b40(extraout_ECX_01,in_EAX,0x81);
  fVar1 = *(float *)(in_EAX + 0x14);
  fVar2 = *(float *)(in_EAX + 0x28);
  fVar3 = *(float *)(in_EAX + 0x18);
  fVar6 = -0.0 - *(float *)(in_EAX + 0x20);
  fVar4 = *(float *)(in_EAX + 0x10);
  *param_2 = fVar2 * fVar7 + fVar4;
  param_2[1] = fVar7 * 0.0 + fVar1;
  param_2[2] = fVar6 * fVar7 + fVar3;
  *param_3 = fVar2 * in_XMM0_Da + fVar4;
  param_3[1] = in_XMM0_Da * 0.0 + fVar1;
  param_3[2] = fVar6 * in_XMM0_Da + fVar3;
  return;
}

