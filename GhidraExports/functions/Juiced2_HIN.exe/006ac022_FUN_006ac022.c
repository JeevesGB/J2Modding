// FUN_006ac022 at 006ac022

undefined4 __thiscall FUN_006ac022(void *this,int param_1)

{
  undefined4 *this_00;
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    uVar1 = FUN_006a9f13((int)this,-500);
  }
  else {
    this_00 = (undefined4 *)((int)this + 0x28);
    FUN_006aa007(this_00);
    while (*(int *)((int)this + 0x30) != 0) {
      iVar2 = FUN_006aa01b((int)this_00);
      if (iVar2 == param_1) {
        FUN_006aa029(this_00,*(int **)((int)this + 0x30),1);
        return 0;
      }
      FUN_006aa00d((int)this_00);
    }
    uVar1 = 0xfffffe0c;
  }
  return uVar1;
}

