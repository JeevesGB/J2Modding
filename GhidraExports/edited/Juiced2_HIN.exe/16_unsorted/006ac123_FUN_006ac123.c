// FUN_006ac123 at 006ac123

undefined4 __thiscall FUN_006ac123(void *this,undefined4 param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)((int)this + 0x3c);
  FUN_006aa007(puVar1);
  while (*(int *)((int)this + 0x44) != 0) {
    piVar2 = (int *)FUN_006aa01b((int)puVar1);
    (**(code **)(*piVar2 + 8))(param_1);
    FUN_006aa00d((int)puVar1);
  }
  return 1;
}

