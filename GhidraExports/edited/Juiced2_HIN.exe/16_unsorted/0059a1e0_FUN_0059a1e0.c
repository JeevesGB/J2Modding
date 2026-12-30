// FUN_0059a1e0 at 0059a1e0

undefined4 * __thiscall
FUN_0059a1e0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4,
            undefined4 param_5,undefined4 *param_6,undefined4 *param_7,int param_8)

{
  void *this_00;
  
  if (param_8 != 0) {
    *(undefined **)((int)this + 4) = &DAT_00730a10;
    FUN_0056efa0();
  }
  FUN_0059b3f0(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7,0);
  *(undefined ***)this = CJETMovie_dx9::vftable;
  *(undefined ***)((int)this + *(int *)(*(int *)((int)this + 4) + 4) + 4) = CJETMovie_dx9::vftable;
  *(int *)((int)this + *(int *)(*(int *)((int)this + 4) + 4)) =
       *(int *)(*(int *)((int)this + 4) + 4) + -0x114;
  FUN_0040d19f((undefined4 *)((int)this + 0x104));
  FUN_0040d19f((undefined4 *)((int)this + 0x108));
  FUN_0040d19f((undefined4 *)((int)this + 0x10c));
  DAT_007a0c84 = this;
  *(undefined4 *)((int)this + 0x110) = 0;
  *(undefined4 *)((int)this + 0x104) = 0;
  *(undefined4 *)((int)this + 0x108) = 0;
  *(undefined4 *)((int)this + 0x10c) = 0;
  FUN_0056e550();
  FUN_0056e7d0();
  FUN_0056e950(0x14);
  this_00 = (void *)FUN_004320d2();
  if (this_00 != (void *)0x0) {
    FUN_0059a0f0(this_00,this);
  }
  FUN_0056e870();
  return this;
}

