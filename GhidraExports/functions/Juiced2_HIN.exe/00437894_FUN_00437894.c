// FUN_00437894 at 00437894

undefined4 __thiscall FUN_00437894(void *this,int param_1)

{
  char cVar1;
  int iVar2;
  void *this_00;
  void *this_01;
  
  *(float *)((int)this + 0xc) =
       *(float *)((int)this + 0xc) - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
  if (*(int *)(*(int *)((int)this + 0x10) + 0x10) == 3) {
    FUN_0056a330("LOADINGTEXT");
    FUN_0056a330("LOADINGANIM");
  }
  if (*(int *)(*(int *)((int)this + 0x10) + 0x10) == 3) {
    if (DAT_007a0b78 != 0) {
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"start");
      FUN_004152a3(this_00,"TunnelStart",0,0,0);
    }
    cVar1 = FUN_004338ad();
    if (cVar1 != '\0') {
      if (0.0 < *(float *)((int)this + 0xc) || *(float *)((int)this + 0xc) == 0.0) {
        iVar2 = (**(code **)(**(int **)(DAT_007a08e8 + 0x18) + 0x10))();
        if (iVar2 == 0) {
          return 1;
        }
        if (10.0 < *(float *)((int)this + 0xc) || *(float *)((int)this + 0xc) == 10.0) {
          return 1;
        }
      }
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"start");
      FUN_004152a3(this_01,"TunnelStart",0,0,0);
      return 1;
    }
  }
  if (((*(int *)(*(int *)((int)this + 0x10) + 0x10) == 3) &&
      (iVar2 = (**(code **)(**(int **)(DAT_007a08e8 + 0x18) + 0x10))(), iVar2 != 0)) &&
     (*(float *)((int)this + 0xc) <= 10.0 && *(float *)((int)this + 0xc) != 10.0)) {
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"intro");
  }
  if (*(float *)((int)this + 0xc) <= 0.0 && *(float *)((int)this + 0xc) != 0.0) {
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"intro");
  }
  return 1;
}

