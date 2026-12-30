// FUN_006abf33 at 006abf33

undefined4 __fastcall FUN_006abf33(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)(param_1 + 0x3c);
  FUN_006aa007(puVar1);
  while (*(int *)(param_1 + 0x44) != 0) {
    puVar2 = (undefined4 *)FUN_006aa01b((int)puVar1);
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(1);
    }
    FUN_006aa00d((int)puVar1);
  }
  FUN_006aa08d(puVar1);
  puVar1 = (undefined4 *)(param_1 + 0x4c);
  FUN_006aa007(puVar1);
  while (*(int *)(param_1 + 0x54) != 0) {
    puVar2 = (undefined4 *)FUN_006aa01b((int)puVar1);
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(1);
    }
    FUN_006aa00d((int)puVar1);
  }
  FUN_006aa08d(puVar1);
  puVar1 = (undefined4 *)(param_1 + 0x5c);
  FUN_006aa007(puVar1);
  while (*(int *)(param_1 + 100) != 0) {
    puVar2 = (undefined4 *)FUN_006aa01b((int)puVar1);
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(1);
    }
    FUN_006aa00d((int)puVar1);
  }
  FUN_006aa08d(puVar1);
  FUN_006aa08d((undefined4 *)(param_1 + 0x28));
  return 1;
}

