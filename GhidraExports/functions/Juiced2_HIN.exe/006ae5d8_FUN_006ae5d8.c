// FUN_006ae5d8 at 006ae5d8

undefined4 __thiscall FUN_006ae5d8(void *this,int param_1)

{
  undefined4 *this_00;
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    uVar1 = FUN_006a9f13((int)this,-500);
  }
  else {
    this_00 = (undefined4 *)((int)this + 0x1c);
    FUN_006aa007(this_00);
    while (*(int *)((int)this + 0x24) != 0) {
      iVar2 = FUN_006aa01b((int)this_00);
      if (param_1 == iVar2) {
        if (*(int *)((int)this + 0x30) != 0) {
          FUN_006ade08(*(int *)((int)this + 0x30));
        }
        FUN_006aa029(this_00,*(int **)((int)this + 0x24),1);
        if (*(int *)((int)this + 0x28) == 0) {
          *(undefined4 *)((int)this + 0x30) = 0;
          *(undefined4 *)((int)this + 0x2c) = 0;
          *(undefined4 *)((int)this + 0x40) = 0;
          *(undefined4 *)((int)this + 0x10) = 1;
          *(undefined4 *)((int)this + 0x3c) = 0;
        }
        break;
      }
      FUN_006aa00d((int)this_00);
    }
    uVar1 = 0;
  }
  return uVar1;
}

