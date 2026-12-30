// FUN_006a889f at 006a889f

undefined4 __thiscall FUN_006a889f(void *this,char *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_006a9ef1(param_1);
  if (iVar2 == 0) {
    FUN_006a9f13((int)this,-300);
  }
  else {
    _strlen(param_1);
    puVar1 = (undefined4 *)((int)this + 0x108);
    FUN_006aa007(puVar1);
    while (*(int *)((int)this + 0x110) != 0) {
      iVar2 = FUN_006aa01b((int)puVar1);
      iVar2 = FUN_006abc23(param_1,*(char **)(iVar2 + 0x38));
      if (iVar2 == 0) {
        uVar3 = FUN_006aa01b((int)puVar1);
        return uVar3;
      }
      FUN_006aa00d((int)puVar1);
    }
  }
  return 0;
}

