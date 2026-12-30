// FUN_0049c413 at 0049c413

float10 __thiscall FUN_0049c413(int param_1,int *param_2)

{
  void *pvVar1;
  int iVar2;
  int in_EAX;
  int *piVar3;
  int extraout_ECX;
  void *this;
  float10 fVar4;
  float10 fVar5;
  float in_XMM0_Da;
  float fVar6;
  float fVar7;
  
  pvVar1 = (void *)**(int **)(in_EAX + 0x20);
  piVar3 = FUN_00414bc8(param_1);
  iVar2 = *(int *)(*piVar3 + 0xc);
  piVar3 = FUN_00414bc8(extraout_ECX);
  if (iVar2 == *(int *)(*piVar3 + 0xc)) {
    this = (void *)*param_2;
    FUN_004f67bf();
    in_XMM0_Da = in_XMM0_Da * -0.33333334;
    if (0.0 <= in_XMM0_Da) {
      if (in_XMM0_Da <= 1.0) {
        if (in_XMM0_Da < 0.3) goto LAB_0049c43d;
      }
      else {
        in_XMM0_Da = 1.0;
      }
      if ((float)param_2[5] <= 0.0) {
        fVar6 = (in_XMM0_Da - 0.3) * 1.4285715;
        this = pvVar1;
      }
      else if (*(int *)((int)pvVar1 + 0x17c) < *(int *)((int)this + 0x17c)) {
        fVar6 = (in_XMM0_Da - DAT_0078b7c4) * 2.5000002;
      }
      else {
        fVar6 = (in_XMM0_Da - 0.3) * 1.4285715;
      }
      fVar7 = fVar6;
      FUN_0048b23b(this,(float *)0x0);
      if ((fVar7 <= 2.4) || (ABS((float)param_2[5]) <= *(float *)((int)pvVar1 + 0x274) * 3.0)) {
        fVar4 = (float10)(**(code **)(**(int **)((int)pvVar1 + 0x1c) + 0x3c))();
        fVar5 = (float10)(**(code **)(**(int **)((int)pvVar1 + 0x1c) + 0x40))();
        return fVar5 * (float10)(float)((fVar4 + (float10)1.0) * (float10)fVar6);
      }
    }
  }
LAB_0049c43d:
  return (float10)0;
}

