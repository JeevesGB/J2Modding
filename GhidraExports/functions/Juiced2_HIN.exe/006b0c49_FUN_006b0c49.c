// FUN_006b0c49 at 006b0c49

void __fastcall FUN_006b0c49(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_006e0f2c;
  if (param_1[0x1b] != 0) {
    (*(code *)PTR__free_007651b8)(param_1[0x1b]);
    param_1[0x1b] = 0;
  }
  if (param_1[0x1c] != 0) {
    (*(code *)PTR__free_007651b8)(param_1[0x1c]);
    param_1[0x1c] = 0;
  }
  puVar1 = param_1 + 10;
  FUN_006aa007(puVar1);
  while (param_1[0xc] != 0) {
    puVar2 = (undefined4 *)FUN_006aa01b((int)puVar1);
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(1);
    }
    FUN_006aa00d((int)puVar1);
  }
  FUN_006aa08d(puVar1);
  FUN_006b07fb(param_1,1);
  thunk_FUN_006aa08d(puVar1);
  FUN_006acddc(param_1);
  return;
}

