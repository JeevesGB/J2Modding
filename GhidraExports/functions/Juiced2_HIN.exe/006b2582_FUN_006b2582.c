// FUN_006b2582 at 006b2582

void __fastcall FUN_006b2582(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)(param_1 + 0xd4);
  FUN_006aa007(puVar1);
  while (*(int *)(param_1 + 0xdc) != 0) {
    puVar2 = (undefined4 *)FUN_006aa01b((int)puVar1);
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(1);
    }
    FUN_006aa00d((int)puVar1);
  }
  FUN_006aa08d(puVar1);
  return;
}

