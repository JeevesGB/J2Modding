// FUN_006ae4ff at 006ae4ff

undefined4 __thiscall FUN_006ae4ff(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    FUN_006a9f13((int)this,-500);
  }
  else {
    puVar1 = (undefined4 *)((int)this + 0x1c);
    FUN_006aa007(puVar1);
    while (*(int *)((int)this + 0x24) != 0) {
      iVar2 = FUN_006aa01b((int)puVar1);
      if (param_1 == iVar2) {
        uVar3 = FUN_006aa01b((int)puVar1);
        return uVar3;
      }
      FUN_006aa00d((int)puVar1);
    }
  }
  return 0;
}

