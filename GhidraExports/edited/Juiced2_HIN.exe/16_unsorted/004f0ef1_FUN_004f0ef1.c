// FUN_004f0ef1 at 004f0ef1

undefined4 __thiscall FUN_004f0ef1(void *this,int param_1)

{
  int iVar1;
  void *this_00;
  
  iVar1 = *(int *)(param_1 + 0x148);
  if (*(float *)(*(int *)(*(int *)(*(int *)((int)this + 0xc) + 0x214) + 0x910) + 0x25b0) !=
      *(float *)(*(int *)((int)this + 0x14) + 0x14c)) {
    FUN_004cedfb();
  }
  *(undefined4 *)(*(int *)(*(int *)(*(int *)((int)this + 0xc) + 0x214) + 0x910) + 0x25b0) =
       *(undefined4 *)(*(int *)((int)this + 0x14) + 0x14c);
  if (iVar1 == 5) {
    FUN_005520a0(0,0);
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_visual_main");
    *(undefined4 *)(*(int *)(*(int *)(*(int *)((int)this + 0xc) + 0x214) + 0x910) + 0x25b0) =
         *(undefined4 *)(*(int *)((int)this + 0x14) + 0x14c);
    if (*(float *)((int)this + 0x10) !=
        *(float *)(*(int *)(*(int *)(*(int *)((int)this + 0xc) + 0x214) + 0x910) + 0x25b0)) {
      FUN_004e9a1b(param_1,(void *)0x1);
    }
  }
  else {
    if (iVar1 != 0xc) goto LAB_004f1041;
    *(undefined4 *)(*(int *)(*(int *)(*(int *)((int)this + 0xc) + 0x214) + 0x910) + 0x25b0) =
         *(undefined4 *)((int)this + 0x10);
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_visual_main");
    FUN_005520a0(0,0);
  }
  FUN_004cedfb();
LAB_004f1041:
  iVar1 = DAT_007a08e8;
  this_00 = *(void **)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c);
  *(float *)((int)this_00 + 0x498) = -0.0 - *(float *)(*(int *)(param_1 + 0xcc) + 0x194);
  *(float *)((int)this_00 + 0x48c) = -0.0 - *(float *)(*(int *)(param_1 + 0xcc) + 400);
  FUN_0041293c(this_00,*(float *)(*(int *)(param_1 + 0xcc) + 0x19c));
  FUN_004129be(*(void **)(*(int *)(iVar1 + 0x3a4) + 0x66c),
               *(float *)(*(int *)(param_1 + 0xcc) + 0x198));
  return 1;
}

