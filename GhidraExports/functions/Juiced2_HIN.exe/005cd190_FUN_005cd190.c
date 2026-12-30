// FUN_005cd190 at 005cd190

void __thiscall FUN_005cd190(void *this,int *param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x9ec);
  if (piVar1 != *(int **)((int)this + 0x9f0)) {
    while (*piVar1 != *param_1) {
      piVar1 = piVar1 + 1;
      if (piVar1 == *(int **)((int)this + 0x9f0)) {
        return;
      }
    }
    FUN_0056ca20((int)this + 0x9ec,piVar1,piVar1 + 1);
  }
  return;
}

