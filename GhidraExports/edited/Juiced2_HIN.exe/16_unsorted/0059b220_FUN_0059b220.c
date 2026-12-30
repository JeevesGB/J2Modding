// FUN_0059b220 at 0059b220

undefined4 * __thiscall FUN_0059b220(void *this,int param_1)

{
  if (param_1 != 0) {
    *(undefined ***)((int)this + 4) = &PTR_0072eeb8;
    FUN_0056efa0();
  }
  FUN_00599070((void *)((int)this + 4),0);
  *(undefined ***)this = CJETMovieMgr_Base::vftable;
  *(undefined ***)((int)this + *(int *)(*(int *)((int)this + 4) + 4) + 4) =
       CJETMovieMgr_Base::vftable;
  return this;
}

