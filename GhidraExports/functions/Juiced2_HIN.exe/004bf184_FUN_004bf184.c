// FUN_004bf184 at 004bf184

undefined4 * __thiscall FUN_004bf184(void *this,undefined4 *param_1,uint param_2)

{
  void *this_00;
  bool bVar1;
  undefined3 extraout_var;
  uint uVar2;
  int iVar3;
  
  FUN_004012fd();
  if (this != (void *)0x0) {
    *(undefined4 *)((int)this + 0x38) = 1;
    bVar1 = FUN_0063ec50((int)this);
    if (((CONCAT31(extraout_var,bVar1) == 0) || (uVar2 = FUN_0063edf0(), uVar2 <= param_2)) ||
       (iVar3 = FUN_0063ee70((int)this), iVar3 == 0)) {
      if (*(int *)((int)this + 0xc) == 2) {
        FUN_0063efd0();
      }
      *param_1 = 0;
    }
    else {
      FUN_004012fd();
      iVar3 = *(int *)(DAT_007a08e8 + 4);
      this_00 = *(void **)(iVar3 + 0x10);
      FUN_0040c3a8();
      FUN_0061a840(this_00,(int *)&param_2,"image",iVar3);
      if (this != (void *)0x0) {
        FUN_0056f0d0();
      }
      FUN_0047eeff();
      FUN_0040c61c((int *)&param_2);
    }
    FUN_0056f0d0();
    return param_1;
  }
  *param_1 = 0;
  return param_1;
}

