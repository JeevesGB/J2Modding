// FUN_0048113c at 0048113c

int * __thiscall FUN_0048113c(void *this,int *param_1)

{
  int *piVar1;
  int in_EAX;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = param_1;
  *(void **)(in_EAX + 0x10) = this;
  piVar2 = FUN_00454a38((int *)&param_1);
  iVar4 = *piVar2;
  if (iVar4 != 0) {
    iVar3 = FUN_0056f040(iVar4);
    if (iVar3 != 0) goto LAB_00481163;
  }
  iVar4 = 0;
LAB_00481163:
  *piVar1 = iVar4;
  if (param_1 != (int *)0x0) {
    FUN_0056f130();
  }
  return piVar1;
}

