// FUN_00544ef0 at 00544ef0

undefined4 __thiscall FUN_00544ef0(void *this,int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00546f40(this,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(int *)((int)this + 0x170) != 0) {
    FUN_00604ef0((float *)((int)this + 0x160),(float *)((int)this + 0x168));
  }
  FUN_006061c0(*param_1,(int *)((int)this + 0x154),(float *)((int)this + 0x160));
  if (*(int *)((int)this + 0x170) != 0) {
    FUN_005edb70();
  }
  return 1;
}

