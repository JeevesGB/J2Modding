// FUN_004402d0 at 004402d0

undefined4 __thiscall FUN_004402d0(void *this,int param_1)

{
  void *pvVar1;
  float unaff_EBX;
  void *pvVar2;
  
  if (*(int *)((int)this + 0x10) != 0) {
    pvVar1 = *(void **)(*(int *)((int)this + 0x10) + 0x14c);
    (**(code **)(**(int **)(DAT_007a08e8 + 4) + 0x40))(pvVar1);
    pvVar2 = this;
    if (this == &DAT_00000005) {
      FUN_0040281f(unaff_EBX);
      FUN_005520a0(0,0);
      if (unaff_EBX != *(float *)((int)pvVar1 + 0xc)) {
        (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
      }
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"opts_menu");
      pvVar2 = pvVar1;
    }
    if (this == (void *)0xc) {
      FUN_0040281f(*(undefined4 *)((int)pvVar2 + 0xc));
      FUN_005520a0(0,0);
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"opts_menu");
    }
  }
  return 1;
}

