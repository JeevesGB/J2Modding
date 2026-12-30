// FUN_006ac0e8 at 006ac0e8

undefined4 __thiscall FUN_006ac0e8(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)((int)this + 0x4c);
  FUN_006aa007(puVar1);
  while( true ) {
    if (*(int *)((int)this + 0x54) == 0) {
      return 0;
    }
    iVar2 = FUN_006aa01b((int)puVar1);
    if (*(int *)(iVar2 + 0x3c) == param_1) break;
    FUN_006aa00d((int)puVar1);
  }
  uVar3 = FUN_006aa01b((int)puVar1);
  return uVar3;
}

