// FUN_0091015e at 0091015e

void __fastcall FUN_0091015e(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_c;
  undefined4 *local_8;
  
  *param_1 = &PTR_FUN_004526cc;
  puVar2 = param_1 + 0x65;
  iVar1 = 3;
  local_c = param_1;
  local_8 = param_1;
  do {
    if ((*(char *)(puVar2 + -3) == '\x06') || (*(char *)(puVar2 + -3) == '\x04')) {
      FUN_005431b5(*puVar2);
    }
    puVar2 = puVar2 + 4;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  if ((undefined4 *)param_1[0x6f] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x6f])(1);
  }
  if ((undefined4 *)param_1[0x70] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x70])(1);
  }
  if ((undefined4 *)param_1[0x71] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x71])(1);
  }
  if ((undefined4 *)param_1[0x72] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x72])(1);
  }
  if (*(char *)(param_1 + 0x73) != '\0') {
    local_c = (undefined4 *)param_1[6];
    local_8 = (undefined4 *)param_1[7];
    FUN_009801f2(param_1[4],1,&local_c);
  }
  if (param_1[0x74] != -1) {
    Ordinal_5251(param_1[0x74]);
  }
  FUN_0090d6c7();
  return;
}

