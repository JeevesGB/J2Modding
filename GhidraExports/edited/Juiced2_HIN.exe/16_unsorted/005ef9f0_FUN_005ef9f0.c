// FUN_005ef9f0 at 005ef9f0

void __thiscall FUN_005ef9f0(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)this + 0x1c);
  if (piVar2 != (int *)0x0) {
    iVar1 = FUN_0056f040(*(int *)(piVar2[1] + 4) + 4 + (int)piVar2);
    if (iVar1 != 0) goto LAB_005efa11;
  }
  piVar2 = (int *)0x0;
LAB_005efa11:
  if (piVar2 != (int *)0x0) {
    InterlockedIncrement((LONG *)(*(int *)(piVar2[1] + 4) + 8 + (int)piVar2));
    (**(code **)(*piVar2 + 0x10))(param_1,param_2);
  }
  FUN_005f22f0();
  return;
}

