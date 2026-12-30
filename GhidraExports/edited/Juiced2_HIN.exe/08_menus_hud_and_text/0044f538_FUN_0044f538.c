// FUN_0044f538 at 0044f538

undefined4 __thiscall FUN_0044f538(void *this,int param_1,float param_2)

{
  int in_EAX;
  int *piVar1;
  float10 fVar2;
  void *local_8;
  
  piVar1 = (int *)(in_EAX + 0x10);
  local_8 = this;
  if (*piVar1 == 0) {
    FUN_005706a0(&local_8);
    FUN_0042a213();
    if (local_8 != (void *)0x0) {
      FUN_0056f0d0();
    }
    (**(code **)(*(int *)*piVar1 + 0x18))();
  }
  if (((int *)*piVar1 != (int *)0x0) &&
     (fVar2 = (float10)(**(code **)(*(int *)*piVar1 + 0x30))(), (float10)param_2 < fVar2)) {
    return 0;
  }
  FUN_0047f22c(param_1 + 0x5c);
  return 1;
}

