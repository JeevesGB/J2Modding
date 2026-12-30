// FUN_004ced50 at 004ced50

void __thiscall FUN_004ced50(void *this,int param_1)

{
  int in_EAX;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  void *extraout_ECX_02;
  void *pvVar1;
  void *extraout_ECX_03;
  int iVar2;
  void *local_c [2];
  
  local_c[0] = this;
  if (param_1 == 0) {
    param_1 = FUN_00466e62(*(int *)(in_EAX + 0x40));
    this = extraout_ECX;
    if (param_1 == 0) goto LAB_004cedbb;
  }
  if (*(int *)(in_EAX + 0x90) == 0) {
    pvVar1 = *(void **)(param_1 + 0x1a8);
    if (pvVar1 != (void *)0x0) {
      FUN_0056f0c0();
    }
    local_c[0] = pvVar1;
    FUN_00666aa0((void *)0x1,*(int *)(*(int *)(*(int *)(in_EAX + 8) + 8) + 0x30),(int *)local_c);
    this = extraout_ECX_00;
    if (pvVar1 != (void *)0x0) {
      FUN_0056f0d0();
      this = extraout_ECX_01;
    }
  }
LAB_004cedbb:
  iVar2 = 10;
  do {
    FUN_004ceec5(this,param_1,0.05);
    iVar2 = iVar2 + -1;
    this = extraout_ECX_02;
  } while (iVar2 != 0);
  iVar2 = 10;
  pvVar1 = extraout_ECX_02;
  do {
    FUN_004ceec5(pvVar1,param_1,0.033333335);
    iVar2 = iVar2 + -1;
    pvVar1 = extraout_ECX_03;
  } while (iVar2 != 0);
  FUN_004cedfb();
  return;
}

