// FUN_00599070 at 00599070

int * __thiscall FUN_00599070(void *this,int param_1)

{
  if (param_1 != 0) {
    *(undefined ***)this = &PTR_0072eeb8;
    FUN_0056efa0();
  }
  *(undefined ***)((int)this + *(int *)(*(int *)this + 4)) = IJETMovieMgr::vftable;
  FUN_00599520((int *)((int)this + 4));
  FUN_0040c34f();
  FUN_0040d19f((undefined4 *)((int)this + 0x18));
  *(undefined4 *)((int)this + 0x10) = 0;
  return this;
}

