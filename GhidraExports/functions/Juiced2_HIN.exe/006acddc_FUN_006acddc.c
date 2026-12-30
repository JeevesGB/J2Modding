// FUN_006acddc at 006acddc

void __fastcall FUN_006acddc(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = param_1 + 5;
  *param_1 = &PTR_FUN_006e0ab8;
  FUN_006aa007(puVar1);
  while( true ) {
    puVar2 = (undefined4 *)FUN_006aa01b((int)puVar1);
    if (puVar2 == (undefined4 *)0x0) break;
    FUN_006aa890(puVar2);
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(1);
    }
    FUN_006aa00d((int)puVar1);
  }
  FUN_006aa08d(puVar1);
  thunk_FUN_006aa08d(puVar1);
  FUN_006a9ed3(param_1);
  return;
}

