// FUN_00514ace at 00514ace

undefined4 __thiscall FUN_00514ace(void *this,void *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)((int)this + 0x14) + 0x5c;
  iVar1 = *(int *)((int)param_1 + 0x148);
  if (*(float *)((int)this + 0x10) <= 0.0) {
    FUN_0047f22c(iVar2);
  }
  else {
    *(float *)((int)this + 0x10) =
         *(float *)((int)this + 0x10) - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
    FUN_0047f22c(iVar2);
  }
  FUN_0047f22c(*(int *)((int)this + 0x18) + 0x5c);
  if ((iVar1 == 5) && (*(float *)((int)this + 0x10) <= 0.0)) {
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
    *(undefined4 *)((int)this + 0x10) = 0x40400000;
    FUN_005520a0(0,0);
    FUN_00514baa(param_1,(int)this);
    if (*(int *)((int)this + 0xc) == 4) {
      FUN_00551ae0(*(int *)((int)param_1 + 0xcc),7,"");
    }
  }
  return 1;
}

