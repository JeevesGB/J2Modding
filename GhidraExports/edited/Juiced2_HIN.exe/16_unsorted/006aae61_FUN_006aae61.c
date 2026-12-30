// FUN_006aae61 at 006aae61

void * __fastcall FUN_006aae61(int param_1)

{
  int iVar1;
  undefined4 *this;
  bool bVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  void *this_00;
  
  iVar1 = param_1 + 0x2c;
  bVar2 = FUN_006abe42(iVar1);
  this_00 = (void *)0x0;
  if (CONCAT31(extraout_var,bVar2) != 0) {
    this_00 = (void *)0x0;
    if (*(int *)(param_1 + 0x28) == 0) {
      this = (undefined4 *)(param_1 + 0x14);
      FUN_006aa007(this);
      while (this_00 = (void *)FUN_006aa01b((int)this), this_00 != (void *)0x0) {
        bVar2 = FUN_006aa247((int)this_00);
        if (CONCAT31(extraout_var_00,bVar2) != 0) {
          FUN_006aa029(this,*(int **)(param_1 + 0x1c),1);
          FUN_006aa782(this_00,0x100);
          goto LAB_006aae81;
        }
        FUN_006aa00d((int)this);
      }
      FUN_006abe55(iVar1);
      this_00 = (void *)0x0;
    }
    else {
LAB_006aae81:
      FUN_006abe55(iVar1);
    }
  }
  return this_00;
}

