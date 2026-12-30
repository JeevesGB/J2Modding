// FUN_006ace6a at 006ace6a

undefined4 __thiscall FUN_006ace6a(void *this,undefined4 *param_1)

{
  undefined4 *this_00;
  undefined4 *puVar1;
  
  this_00 = (undefined4 *)((int)this + 0x14);
  FUN_006aa007(this_00);
  while( true ) {
    puVar1 = (undefined4 *)FUN_006aa01b((int)this_00);
    if (puVar1 == (undefined4 *)0x0) {
      return 0xfffffc19;
    }
    if (puVar1 == param_1) break;
    FUN_006aa00d((int)this_00);
  }
  FUN_006aa029(this_00,*(int **)((int)this + 0x1c),1);
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(1);
  }
  return 0;
}

