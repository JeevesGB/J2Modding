// FUN_006adee9 at 006adee9

void __fastcall FUN_006adee9(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  *param_1 = &PTR_FUN_006e0b8c;
  if (param_1[5] != 0) {
    (*(code *)PTR__free_007651b8)(param_1[5]);
    param_1[5] = 0;
  }
  puVar1 = param_1 + 0x14;
  FUN_006aa007(puVar1);
  while (param_1[0x16] != 0) {
    uVar3 = FUN_006aa01b((int)puVar1);
    (*(code *)PTR__free_007651b8)(uVar3);
    FUN_006aa00d((int)puVar1);
  }
  FUN_006aa08d(puVar1);
  puVar2 = param_1 + 7;
  FUN_006aa007(puVar2);
  while (param_1[9] != 0) {
    iVar4 = FUN_006aa01b((int)puVar2);
    *(undefined4 *)(iVar4 + 8) = 0;
    FUN_006aa00d((int)puVar2);
  }
  FUN_006aa08d(puVar2);
  thunk_FUN_006aa08d(puVar1);
  thunk_FUN_006aa08d(puVar2);
  FUN_006a9ed3(param_1);
  return;
}

