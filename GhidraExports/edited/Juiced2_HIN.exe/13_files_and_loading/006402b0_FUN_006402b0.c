// FUN_006402b0 at 006402b0

int __thiscall FUN_006402b0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)((int)this + 8);
  iVar3 = 2;
  do {
    iVar2 = iVar3;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 0x14))(param_1,param_2,param_3);
    }
    piVar1 = piVar1 + 1;
    iVar3 = iVar2 + -1;
  } while (iVar3 != 0);
  return iVar2;
}

