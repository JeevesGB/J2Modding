// FUN_0052cc48 at 0052cc48

undefined4 __thiscall FUN_0052cc48(void *this,void *param_1,int *param_2)

{
  undefined4 uVar1;
  
  FUN_0061b0b0(*(int *)(DAT_007a08e8 + 0x14),(int *)&param_2,param_1,param_2);
  uVar1 = 0;
  if (param_2 != (int *)0x0) {
    FUN_005d43e0("baseTexture");
    FUN_0047f00e((int *)&param_1);
    if (param_1 != (void *)0x0) {
      FUN_0056f0d0();
    }
    if (this != (void *)0x0) {
      FUN_0056f0d0();
    }
    FUN_005d3cb0(*(void **)((int)this + -0xc),(int)this + -0x10,(int *)&param_2);
    uVar1 = 1;
  }
  FUN_0040c61c((int *)&param_2);
  return uVar1;
}

