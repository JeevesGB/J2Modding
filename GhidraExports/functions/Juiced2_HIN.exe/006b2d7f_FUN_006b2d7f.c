// FUN_006b2d7f at 006b2d7f

void __fastcall FUN_006b2d7f(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = param_1 + 0x1b;
  *param_1 = &PTR_FUN_006e10a8;
  FUN_006aa007(puVar1);
  while (param_1[0x1d] != 0) {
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

