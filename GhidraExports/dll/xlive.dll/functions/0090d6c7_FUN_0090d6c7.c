// FUN_0090d6c7 at 0090d6c7

void __fastcall FUN_0090d6c7(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_004525e0;
  puVar2 = param_1 + 0xb;
  iVar1 = 0x13;
  do {
    if ((*(char *)(puVar2 + -3) == '\x06') || (*(char *)(puVar2 + -3) == '\x04')) {
      FUN_005431b5(*puVar2);
    }
    puVar2 = puVar2 + 4;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  if ((undefined4 *)param_1[0x5a] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x5a])(1);
  }
  if ((undefined4 *)param_1[0x5b] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x5b])(1);
  }
  if ((undefined4 *)param_1[0x5c] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x5c])(1);
  }
  if ((undefined4 *)param_1[0x5d] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x5d])(1);
  }
  if ((undefined4 *)param_1[0x5e] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x5e])(1);
  }
  puVar2 = (undefined4 *)param_1[0x5f];
  if (puVar2 != (undefined4 *)0x0) {
    if (puVar2[-1] == 0) {
      FUN_005431b5(puVar2 + -1);
    }
    else {
      (**(code **)*puVar2)(3);
    }
  }
  if ((undefined4 *)param_1[0x60] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x60])(1);
  }
  RemoveAll();
  return;
}

