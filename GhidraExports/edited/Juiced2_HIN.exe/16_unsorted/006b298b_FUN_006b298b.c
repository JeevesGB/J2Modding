// FUN_006b298b at 006b298b

int * __thiscall FUN_006b298b(void *this,int param_1)

{
  void *pvVar1;
  int *this_00;
  int iVar2;
  
  pvVar1 = _malloc(100);
  if (pvVar1 == (void *)0x0) {
    this_00 = (int *)0x0;
  }
  else {
    this_00 = FUN_006b0e1f(pvVar1,*(char **)((int)this + 0x14),*(undefined4 *)((int)this + 0x48),
                           *(undefined4 *)((int)this + 0x60),*(undefined4 *)((int)this + 0x38),0);
  }
  if (this_00 == (int *)0x0) {
    *(undefined4 *)((int)this + 0x10) = 0;
    this_00 = (int *)0x0;
  }
  else {
    this_00[0xd] = (int)this;
    iVar2 = (**(code **)(*(int *)this + 0x20))();
    *(int *)((int)this + 100) = iVar2;
    FUN_006ae037(this_00,iVar2);
    if (param_1 != 0) {
      (**(code **)(*this_00 + 0x1c))(param_1);
    }
    pvVar1 = _malloc(0xc);
    if (pvVar1 == (void *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_006ac6d5(pvVar1,this_00);
    }
    FUN_006a9fc6((void *)((int)this + 0x6c),iVar2);
  }
  return this_00;
}

