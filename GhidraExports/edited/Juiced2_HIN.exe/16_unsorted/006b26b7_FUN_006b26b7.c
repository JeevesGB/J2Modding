// FUN_006b26b7 at 006b26b7

void __fastcall FUN_006b26b7(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = param_1 + 0x1c;
  *param_1 = &PTR_FUN_006e1030;
  FUN_006aa007(puVar1);
  while (param_1[0x1e] != 0) {
    puVar2 = (undefined4 *)FUN_006aa01b((int)puVar1);
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(1);
    }
    FUN_006aa00d((int)puVar1);
  }
  FUN_006aa08d(puVar1);
  thunk_FUN_006aa08d(puVar1);
  FUN_006adee9(param_1);
  return;
}

