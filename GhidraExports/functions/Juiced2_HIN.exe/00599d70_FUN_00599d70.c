// FUN_00599d70 at 00599d70

undefined4 * __thiscall FUN_00599d70(void *this,undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 != 0) {
    *(undefined ***)((int)this + 4) = &PTR_00737b54;
    FUN_0056efa0();
  }
  FUN_0059b220(this,0);
  *(undefined ***)this = CJETMovieMgr_dx9::vftable;
  *(undefined ***)((int)this + *(int *)(*(int *)((int)this + 4) + 4) + 4) =
       CJETMovieMgr_dx9::vftable;
  FUN_0040c34f();
  FUN_0040c367();
  return this;
}

