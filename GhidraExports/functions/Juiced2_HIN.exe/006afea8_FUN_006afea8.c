// FUN_006afea8 at 006afea8

bool __thiscall FUN_006afea8(void *this,void *param_1,size_t param_2)

{
  bool bVar1;
  
  FUN_006aa5ed(*(void **)((int)this + 4),param_1,param_2);
  bVar1 = (*(int **)((int)this + 4))[9] == *(int *)((int)this + 0x40);
  if (bVar1) {
    FUN_006aaaf6(*(int **)((int)this + 4));
    FUN_006afdb6((int)this);
    *(undefined4 *)((int)this + 4) = 0;
  }
  return bVar1;
}

