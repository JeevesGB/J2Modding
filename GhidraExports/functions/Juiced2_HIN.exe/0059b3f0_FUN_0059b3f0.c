// FUN_0059b3f0 at 0059b3f0

undefined4 * __thiscall
FUN_0059b3f0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4,
            undefined4 param_5,undefined4 *param_6,undefined4 *param_7,int param_8)

{
  if (param_8 != 0) {
    *(undefined **)((int)this + 4) = &DAT_00730b28;
    FUN_0056efa0();
  }
  FUN_00598cd0(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7,0);
  *(undefined ***)this = IJETMovieBink::vftable;
  *(undefined ***)((int)this + *(int *)(*(int *)((int)this + 4) + 4) + 4) = IJETMovieBink::vftable;
  *(int *)((int)this + *(int *)(*(int *)((int)this + 4) + 4)) =
       *(int *)(*(int *)((int)this + 4) + 4) + -0x104;
  FUN_0040c34f();
  FUN_00401110(0xc,2,FUN_0059a380);
  _memset((void *)((int)this + 0x58),0,0x78);
  *(undefined4 *)((int)this + 0xd0) = 0;
  *(undefined4 *)((int)this + 0xd4) = 0;
  *(undefined4 *)((int)this + 0xd8) = 0;
  *(undefined4 *)((int)this + 0xdc) = 0;
  *(undefined4 *)((int)this + 0xe0) = 0;
  *(undefined4 *)((int)this + 0xe4) = 0;
  *(undefined4 *)((int)this + 0xe8) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  FUN_0059c010((int)this);
  return this;
}

