// FUN_0042f4dc at 0042f4dc

void __thiscall FUN_0042f4dc(void *this,float param_1)

{
  float fVar1;
  
  if (*(int *)((int)this + 0xb0) != 0) {
    FUN_0042d908(this,param_1);
    fVar1 = param_1 + *(float *)((int)this + 0xb4);
    *(float *)((int)this + 0xb4) = fVar1;
    if ((25.0 < *(float *)((int)this + 0x94)) ||
       ((*(int *)(*(int *)((int)this + 0xac) + 0xf48) != 0 && (20.0 < fVar1)))) {
      FUN_0042f429((int)this);
    }
  }
  return;
}

