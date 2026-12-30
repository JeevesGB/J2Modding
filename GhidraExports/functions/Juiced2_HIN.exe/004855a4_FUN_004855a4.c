// FUN_004855a4 at 004855a4

int * __thiscall FUN_004855a4(void *this,int *param_1)

{
  int iVar1;
  void *pvVar2;
  
  pvVar2 = this;
  if (this != (void *)0x0) {
    FUN_0056f110();
    if ((*(uint *)((int)this + 4) & 0x40000000) != 0) {
      FUN_0056f130();
      this = (void *)0x0;
    }
    pvVar2 = this;
    if ((this != (void *)0x0) && (iVar1 = FUN_0056f040((int)this), iVar1 != 0)) goto LAB_004855ae;
  }
  this = (void *)0x0;
LAB_004855ae:
  *param_1 = (int)this;
  if (pvVar2 != (void *)0x0) {
    FUN_0056f130();
  }
  return param_1;
}

