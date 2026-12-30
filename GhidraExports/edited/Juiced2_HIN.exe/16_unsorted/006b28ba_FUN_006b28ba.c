// FUN_006b28ba at 006b28ba

void __fastcall FUN_006b28ba(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)(param_1 + 0x70);
  FUN_006aa007(puVar1);
  while (*(int *)(param_1 + 0x78) != 0) {
    piVar2 = (int *)FUN_006aa01b((int)puVar1);
    (**(code **)(*piVar2 + 0x14))();
    FUN_006aa00d((int)puVar1);
  }
  return;
}

