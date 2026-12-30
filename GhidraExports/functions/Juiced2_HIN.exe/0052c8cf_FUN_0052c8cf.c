// FUN_0052c8cf at 0052c8cf

void __thiscall FUN_0052c8cf(void *this,int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)this + 0x208);
  piVar1 = *(int **)((int)this + 0x20c);
  *(int *)((int)this + 0x228) = param_1;
  if (param_1 == 0) {
    for (; piVar2 != piVar1; piVar2 = piVar2 + 1) {
      FUN_006a9d76(*piVar2 + 0x18);
    }
  }
  else {
    for (; piVar2 != piVar1; piVar2 = piVar2 + 1) {
      FUN_006a9d61(*piVar2 + 0x18);
    }
  }
  return;
}

