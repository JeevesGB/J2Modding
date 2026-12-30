// FUN_006aadf4 at 006aadf4

undefined4 __thiscall FUN_006aadf4(void *this,int param_1)

{
  undefined4 *this_00;
  bool bVar1;
  undefined3 extraout_var;
  undefined4 uVar2;
  int iVar3;
  
  bVar1 = FUN_006abe42((int)this + 0x2c);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    uVar2 = 0xfffffd48;
  }
  else {
    this_00 = (undefined4 *)((int)this + 0x14);
    FUN_006aa007(this_00);
    while( true ) {
      iVar3 = FUN_006aa01b((int)this_00);
      if (iVar3 == 0) break;
      if (iVar3 == param_1) {
        FUN_006aa029(this_00,*(int **)((int)this + 0x1c),1);
        uVar2 = 0;
        goto LAB_006aae41;
      }
      FUN_006aa00d((int)this_00);
    }
    uVar2 = 0xfffffd47;
LAB_006aae41:
    FUN_006abe55((int)this + 0x2c);
  }
  return uVar2;
}

