// FUN_006a899c at 006a899c

undefined4 __thiscall FUN_006a899c(void *this,undefined4 *param_1)

{
  undefined4 *this_00;
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = FUN_006a9f13((int)this,-300);
  }
  else {
    if (param_1 == *(undefined4 **)((int)this + 0x118)) {
      *(int *)((int)this + 0x118) = 0;
    }
    this_00 = (undefined4 *)((int)this + 0x108);
    FUN_006aa007(this_00);
    while (*(int *)((int)this + 0x110) != 0) {
      puVar2 = (undefined4 *)FUN_006aa01b((int)this_00);
      if (puVar2 == param_1) {
        iVar3 = FUN_006aa01b((int)this_00);
        FUN_006a873d(this_00,iVar3);
        (**(code **)*param_1)(1);
        return 0;
      }
      FUN_006aa00d((int)this_00);
    }
    uVar1 = FUN_006a9f13((int)this,-300);
  }
  return uVar1;
}

