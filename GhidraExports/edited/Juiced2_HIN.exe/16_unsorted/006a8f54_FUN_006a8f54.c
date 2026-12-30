// FUN_006a8f54 at 006a8f54

void __fastcall FUN_006a8f54(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char *pcVar3;
  
  puVar1 = param_1 + 0x42;
  *param_1 = &PTR_FUN_006e0120;
  param_1[0x46] = 0;
  FUN_006aa007(puVar1);
  while (param_1[0x44] != 0) {
    puVar2 = (undefined4 *)FUN_006aa01b((int)puVar1);
    FUN_006a899c(param_1,puVar2);
  }
  puVar2 = param_1 + 0x3e;
  FUN_006aa007(puVar2);
  while (param_1[0x40] != 0) {
    pcVar3 = (char *)FUN_006aa01b((int)puVar2);
    FUN_006a8b89(param_1,pcVar3);
  }
  thunk_FUN_006aa08d(puVar1);
  thunk_FUN_006aa08d(puVar2);
  param_1[0x2d] = &PTR_FUN_006e0ac4;
  FUN_006a9ed3(param_1 + 0x2d);
  param_1[0x27] = &PTR_FUN_006e0ac4;
  FUN_006a9ed3(param_1 + 0x27);
  FUN_006a9ed3(param_1 + 0x1e);
  FUN_006abe07(param_1 + 0x12);
  FUN_006a9ed3(param_1 + 10);
  FUN_006acddc(param_1);
  return;
}

