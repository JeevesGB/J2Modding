// FUN_0064a030 at 0064a030

int * __thiscall FUN_0064a030(void *this,int *param_1,int param_2)

{
  int *piVar1;
  int extraout_EAX;
  uint uVar2;
  int *unaff_retaddr;
  
  FUN_0064a5d0(&param_2);
  if (extraout_EAX != *(int *)((int)this + 8)) {
    piVar1 = *(int **)(extraout_EAX + 0x20);
    if (piVar1 != (int *)0x0) {
      InterlockedIncrement(piVar1 + 1);
    }
    (**(code **)(*piVar1 + 0x28))(0);
    *unaff_retaddr = (int)piVar1;
    InterlockedIncrement(piVar1 + 1);
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    if (param_1 != (int *)0x0) {
      FUN_0056e3b0((int)param_1);
    }
    return unaff_retaddr;
  }
  *param_1 = 0;
  if (param_2 != 0) {
    FUN_0056e3b0(param_2);
  }
  return param_1;
}

