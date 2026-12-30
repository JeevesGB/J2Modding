// FUN_006adfb5 at 006adfb5

undefined4 __thiscall FUN_006adfb5(void *this,int param_1)

{
  undefined4 *this_00;
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 == 0) {
    FUN_006a9f13((int)this,-600);
  }
  else {
    this_00 = (undefined4 *)((int)this + 0x50);
    FUN_006aa007(this_00);
    while (*(int *)((int)this + 0x58) != 0) {
      piVar1 = (int *)FUN_006aa01b((int)this_00);
      if (*piVar1 == param_1) {
        uVar2 = FUN_006aa01b((int)this_00);
        (*(code *)PTR__free_007651b8)(uVar2);
        FUN_006aa029(this_00,*(int **)((int)this + 0x58),1);
        iVar3 = FUN_006ac0e8(*(void **)((int)this + 0x18),param_1);
        if (iVar3 != 0) {
          FUN_006ade08(iVar3);
        }
        return 1;
      }
      FUN_006aa00d((int)this_00);
    }
  }
  return 0;
}

