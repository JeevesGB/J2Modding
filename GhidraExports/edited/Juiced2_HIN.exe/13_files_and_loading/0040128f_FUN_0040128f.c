// FUN_0040128f at 0040128f

undefined4 * __thiscall FUN_0040128f(void *this,byte param_1)

{
  int iVar1;
  
  *(undefined ***)this = trackMap2DParse::vftable;
  iVar1 = *(int *)((int)this + 4);
  *(int *)((int)this + 8) = iVar1;
  if (iVar1 != 0) {
    FUN_0056e3b0(iVar1);
  }
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  if (*(int *)((int)this + 4) != 0) {
    FUN_0056e3b0(*(int *)((int)this + 4));
  }
  *(undefined ***)this = IJETParseCallback::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

