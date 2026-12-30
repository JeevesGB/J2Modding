// FUN_005cd480 at 005cd480

void __thiscall FUN_005cd480(void *this,int *param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x9ec);
  if (piVar1 != *(int **)((int)this + 0x9f0)) {
    while (*piVar1 != *param_1) {
      piVar1 = piVar1 + 1;
      if (piVar1 == *(int **)((int)this + 0x9f0)) {
        FUN_005cccc0(param_2);
        return;
      }
    }
    FUN_0056ca20((int)this + 0x9ec,piVar1,piVar1 + 1);
  }
  FUN_005cccc0(param_2);
  return;
}

