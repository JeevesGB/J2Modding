// FUN_006a8ab0 at 006a8ab0

undefined4 __thiscall FUN_006a8ab0(void *this,char *param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_1 != (char *)0x0) {
    _strlen(param_1);
    puVar1 = (undefined4 *)((int)this + 0xf8);
    FUN_006aa007(puVar1);
    while (*(int *)((int)this + 0x100) != 0) {
      pcVar2 = (char *)FUN_006aa01b((int)puVar1);
      iVar3 = FUN_006abc23(param_1,pcVar2);
      if (iVar3 == 0) {
        uVar4 = FUN_006aa01b((int)puVar1);
        return uVar4;
      }
      FUN_006aa00d((int)puVar1);
    }
  }
  return 0;
}

