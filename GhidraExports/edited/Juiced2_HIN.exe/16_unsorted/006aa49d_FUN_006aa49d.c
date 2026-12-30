// FUN_006aa49d at 006aa49d

bool __thiscall FUN_006aa49d(void *this,byte param_1)

{
  int iVar1;
  
  if (199 < param_1) {
    iVar1 = FUN_006aa304(this);
    *(int *)((int)this + 0x20) = *(int *)((int)this + 0x20) + iVar1;
  }
  return 199 < param_1;
}

