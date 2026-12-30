// FUN_006b2a96 at 006b2a96

void __fastcall FUN_006b2a96(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)(param_1 + 0x6c);
  FUN_006aa007(puVar1);
  while (*(int *)(param_1 + 0x74) != 0) {
    piVar2 = (int *)FUN_006aa01b((int)puVar1);
    (**(code **)(*piVar2 + 0x18))();
    FUN_006aa00d((int)puVar1);
  }
  return;
}

