// FUN_00571cb0 at 00571cb0

int * __thiscall FUN_00571cb0(void *this,int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  
  if (this != (void *)0x0) {
    InterlockedExchangeAdd((LONG *)((int)this + 4),0x4000);
    pvVar4 = this;
    if ((*(uint *)((int)this + 4) & 0x40000000) == 0) goto LAB_00571cd9;
    FUN_0056f130();
  }
  pvVar4 = (void *)0x0;
LAB_00571cd9:
  if (pvVar4 != (void *)0x0) {
    FUN_0056f130();
    iVar1 = param_2;
    iVar2 = (**(code **)(*(int *)this + 0x38))(param_2);
    if (iVar2 != 0) {
      pvVar4 = *(void **)((int)this + 0xc);
      while( true ) {
        if (pvVar4 == (void *)0x0) {
          piVar3 = FUN_005723d0(&param_2);
          *param_1 = *piVar3;
          if (param_2 != 0) {
            FUN_0056f130();
          }
          return param_1;
        }
        FUN_00571cb0(pvVar4,&param_2,iVar1);
        if (param_2 != 0) break;
        if (*(void **)((int)pvVar4 + 0x10) != pvVar4) {
          pvVar4 = *(void **)((int)pvVar4 + 0x10);
        }
        param_2 = 0;
      }
      *param_1 = param_2;
      return param_1;
    }
  }
  *param_1 = 0;
  return param_1;
}

