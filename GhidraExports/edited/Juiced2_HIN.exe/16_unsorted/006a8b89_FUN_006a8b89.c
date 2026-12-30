// FUN_006a8b89 at 006a8b89

undefined4 __thiscall FUN_006a8b89(void *this,char *param_1)

{
  undefined4 *this_00;
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  _strlen(param_1);
  this_00 = (undefined4 *)((int)this + 0xf8);
  FUN_006aa007(this_00);
  while( true ) {
    if (*(int *)((int)this + 0x100) == 0) {
      return 0;
    }
    pcVar1 = (char *)FUN_006aa01b((int)this_00);
    iVar2 = FUN_006abc23(param_1,pcVar1);
    if (iVar2 == 0) break;
    FUN_006aa00d((int)this_00);
  }
  uVar3 = FUN_006aa01b((int)this_00);
  (*(code *)PTR__free_007651b8)(uVar3);
  FUN_006aa029(this_00,*(int **)((int)this + 0x100),1);
  return 1;
}

