// FUN_006ac66e at 006ac66e

undefined4 __thiscall FUN_006ac66e(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)((int)this + 0x4c);
  FUN_006aa007(puVar1);
  while (*(int *)((int)this + 0x54) != 0) {
    iVar2 = FUN_006aa01b((int)puVar1);
    if (((iVar2 != 0) && (*(int *)(iVar2 + 0x3c) != 0)) &&
       (*(int *)(*(int *)(iVar2 + 0x38) + 0x14) == param_1)) {
      FUN_006ac123(this,*(int *)(iVar2 + 0x3c));
    }
    FUN_006aa00d((int)puVar1);
  }
  return 1;
}

