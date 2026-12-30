// FUN_006b2f52 at 006b2f52

int __fastcall FUN_006b2f52(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)(param_1 + 0x6c);
  FUN_006aa007(puVar1);
  while( true ) {
    if (*(int *)(param_1 + 0x74) == 0) {
      return 0;
    }
    piVar2 = (int *)FUN_006aa01b((int)puVar1);
    iVar3 = (**(code **)(*piVar2 + 0x10))();
    if (iVar3 != 0) break;
    FUN_006aa00d((int)puVar1);
  }
  return iVar3;
}

