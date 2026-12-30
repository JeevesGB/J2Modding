// FUN_006acc9a at 006acc9a

void __thiscall FUN_006acc9a(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  void *this_00;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 != (undefined4 *)0x0) {
    FUN_006aa007(param_1);
    puVar1 = (undefined4 *)((int)this + 0x48);
    FUN_006aa007(puVar1);
    iVar3 = *(int *)((int)this + 0x50);
    while (iVar3 != 0) {
      this_00 = _malloc(0xc);
      if (this_00 == (void *)0x0) {
        iVar3 = 0;
      }
      else {
        uVar2 = FUN_006aa01b((int)puVar1);
        iVar3 = FUN_006ac6d5(this_00,uVar2);
      }
      FUN_006a9fc6(param_1,iVar3);
      FUN_006aa00d((int)puVar1);
      iVar3 = *(int *)((int)this + 0x50);
    }
  }
  return;
}

