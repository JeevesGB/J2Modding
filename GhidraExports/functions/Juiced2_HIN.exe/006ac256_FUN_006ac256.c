// FUN_006ac256 at 006ac256

undefined4 __fastcall FUN_006ac256(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  FUN_006aceba(param_1);
  puVar1 = (undefined4 *)(param_1 + 0x3c);
  FUN_006aa007(puVar1);
  while (*(int *)(param_1 + 0x44) != 0) {
    piVar2 = (int *)FUN_006aa01b((int)puVar1);
    (**(code **)(*piVar2 + 0x18))();
    FUN_006aa00d((int)puVar1);
  }
  puVar1 = (undefined4 *)(param_1 + 0x4c);
  FUN_006aa007(puVar1);
  while (*(int *)(param_1 + 0x54) != 0) {
    iVar3 = FUN_006aa01b((int)puVar1);
    FUN_006b0904(iVar3);
    FUN_006aa00d((int)puVar1);
  }
  return 1;
}

