// FUN_00437a54 at 00437a54

undefined4 __thiscall FUN_00437a54(void *this,int param_1)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  void *this_00;
  undefined4 uStack_c;
  
  iVar2 = DAT_007a08e8;
  *(float *)((int)this + 0x14) =
       *(float *)((int)this + 0x14) - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
  uStack_c = this;
  iVar2 = (**(code **)(**(int **)(iVar2 + 0x18) + 0x10))();
  if (iVar2 == 0) {
    *(undefined4 *)((int)this + 0x18) = 0;
  }
  uStack_c = (void *)CONCAT13(0x1b,(undefined3)uStack_c);
  if ((((*(int *)((int)this + 0x18) != 0) ||
       (iVar2 = (**(code **)(**(int **)(DAT_007a08e8 + 0x18) + 0x10))(), iVar2 == 0)) ||
      (0.0 < *(float *)((int)this + 0x14) || *(float *)((int)this + 0x14) == 0.0)) &&
     ((bVar1 = FUN_0055b070(), CONCAT31(extraout_var,bVar1) == 0 &&
      (iVar2 = (**(code **)(**(int **)(DAT_007a08e8 + 0x18) + 0x54))((int)&uStack_c + 3), iVar2 == 0
      )))) {
    return 1;
  }
  *(undefined4 *)((int)this + 0x18) = 1;
  if (*(int *)((int)this + 0x10) == 0) {
    if (*(int *)((int)this + 0xc) != 0) {
      FUN_0055ac20(0);
    }
    *(undefined4 *)((int)this + 0x10) = 1;
  }
  else if (*(int *)((int)this + 0x10) == 1) {
    if (*(int *)((int)this + 0xc) != 0) {
      FUN_0055ac20(0);
    }
    *(undefined4 *)((int)this + 0x10) = 2;
  }
  else {
    if (*(int *)((int)this + 0xc) != 0) {
      FUN_0055ac60();
    }
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"start");
    FUN_004152a3(this_00,"TunnelStart",0,0,0);
  }
  iVar2 = (**(code **)(**(int **)(DAT_007a08e8 + 0x18) + 0x10))();
  if (iVar2 != 0) {
    FUN_005520a0(0,0);
    *(undefined4 *)((int)this + 0x14) = 0x3dcccccd;
  }
  return 1;
}

