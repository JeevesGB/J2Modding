// FUN_008a541f at 008a541f

void __fastcall FUN_008a541f(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int local_8;
  
  *param_1 = &PTR_FUN_0044b048;
  param_1[4] = &PTR_LAB_0044b078;
  if (param_1[0x1f9] != 0) {
    FUN_008a5288();
    if ((undefined4 *)param_1[0x1f9] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x1f9])(1);
    }
    param_1[0x1f9] = 0;
  }
  puVar2 = (undefined4 *)param_1[0x1fa];
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)(1);
    param_1[0x1fa] = 0;
  }
  if ((int *)param_1[0x1fb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1fb] + 0x58))();
    if ((undefined4 *)param_1[0x1fb] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x1fb])(1);
    }
    param_1[0x1fb] = 0;
  }
  if ((int *)param_1[0x1fc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1fc] + 0x58))();
    if ((undefined4 *)param_1[0x1fc] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x1fc])(1);
    }
    param_1[0x1fc] = 0;
  }
  if ((int *)param_1[0x1fd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1fd] + 0x58))();
    if ((undefined4 *)param_1[0x1fd] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x1fd])(1);
    }
    param_1[0x1fd] = 0;
  }
  if ((int *)param_1[0x1fe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1fe] + 0xc))();
    if ((undefined4 *)param_1[0x1fe] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x1fe])(1);
    }
    param_1[0x1fe] = 0;
  }
  if (param_1[0x1ff] != 0) {
    FUN_008a1c79(1);
    param_1[0x1ff] = 0;
  }
  if ((int *)param_1[0x200] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x200] + 0xc))();
    if ((undefined4 *)param_1[0x200] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x200])(1);
    }
    param_1[0x200] = 0;
  }
  if ((int *)param_1[0x201] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x201] + 0xc))();
    if ((undefined4 *)param_1[0x201] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x201])(1);
    }
    param_1[0x201] = 0;
  }
  if (param_1[0x202] != 0) {
    FUN_008a1c9a(1);
    param_1[0x202] = 0;
  }
  if ((int *)param_1[0x203] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x203] + 0xc))();
    if ((undefined4 *)param_1[0x203] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x203])(1);
    }
    param_1[0x203] = 0;
  }
  if (param_1[0x204] != 0) {
    FUN_008a1cbb(1);
    param_1[0x204] = 0;
  }
  if (param_1[0x205] != 0) {
    FUN_008a534c();
    if ((undefined4 *)param_1[0x205] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x205])(1);
    }
    param_1[0x205] = 0;
  }
  if (param_1[0x206] != 0) {
    FUN_008a1cdc(1);
    param_1[0x206] = 0;
  }
  if (param_1[0x207] != 0) {
    FUN_009cd52c();
    param_1[0x207] = 0;
  }
  if (param_1[0x208] != 0) {
    FUN_008a1cfd(1);
    param_1[0x208] = 0;
  }
  FUN_0087cfb6();
  if (param_1[0x252] != 0) {
    FUN_005431b5(param_1[0x252]);
  }
  iVar1 = param_1[0x1f1];
  if (iVar1 != 0) {
    FUN_00945542(iVar1);
    param_1[0x1f1] = 0;
  }
  iVar1 = param_1[0x1f2];
  if (iVar1 != 0) {
    Ordinal_5251(iVar1);
    param_1[0x1f2] = 0;
  }
  puVar2 = param_1 + 0x256;
  local_8 = 0x1d;
  do {
    FUN_005431b5(*puVar2);
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  FUN_009ca0fd();
  FUN_009c9fcd();
  DAT_00a7b31c = 0;
  FUN_009c9f38();
  FUN_0087cfb6();
  FUN_0087cfb6();
  FUN_008760de();
  param_1[4] = &PTR_FUN_00403c48;
  *param_1 = &PTR_FUN_0043ddfc;
  return;
}

