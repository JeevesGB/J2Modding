// FUN_004f09c3 at 004f09c3

undefined4 __thiscall FUN_004f09c3(void *this,int param_1)

{
  void *this_00;
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x148);
  FUN_004f0924();
  if (iVar1 == 5) {
    if (*(int *)((int)this + 0x24) == 0) {
      *(undefined4 *)((int)this + 0x24) = 1;
      FUN_00564870(*(int *)((int)this + 0x28),-1);
      FUN_004f0971(1);
    }
    else {
      iVar1 = FUN_004e9a1b(param_1,(void *)0x1);
      if (iVar1 == 0) goto LAB_004f0b32;
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_visual_main");
    }
    FUN_005520a0(0,0);
  }
  else if (iVar1 == 0xc) {
    if (*(int *)((int)this + 0x24) == 0) {
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_visual_main");
      FUN_005520a0(0,0);
      FUN_004f0924();
    }
    else {
      *(undefined4 *)((int)this + 0x24) = 0;
      FUN_00564870(*(int *)((int)this + 0x28),-1);
      FUN_004f0971(0);
    }
  }
LAB_004f0b32:
  iVar1 = DAT_007a08e8;
  this_00 = *(void **)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c);
  *(float *)((int)this_00 + 0x498) = -0.0 - *(float *)(*(int *)(param_1 + 0xcc) + 0x194);
  *(float *)((int)this_00 + 0x48c) = -0.0 - *(float *)(*(int *)(param_1 + 0xcc) + 400);
  FUN_0041293c(this_00,*(float *)(*(int *)(param_1 + 0xcc) + 0x19c));
  FUN_004129be(*(void **)(*(int *)(iVar1 + 0x3a4) + 0x66c),
               *(float *)(*(int *)(param_1 + 0xcc) + 0x198));
  return 1;
}

