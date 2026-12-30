// FUN_00698de0 at 00698de0

void __fastcall FUN_00698de0(undefined4 *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  undefined2 *puVar4;
  
  if (param_1[2] == 0) {
    FUN_00619c20("(");
    pcVar2 = FUN_0061a380((undefined1 *)0x0,0);
    FUN_00619c20(")");
    pcVar3 = pcVar2;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    *param_1 = FUN_00698de0;
    pcVar3 = FUN_00697bf0((size_t)(pcVar3 + (2 - (int)(pcVar2 + 1))));
    param_1[1] = pcVar3;
    do {
      cVar1 = *pcVar2;
      *pcVar3 = cVar1;
      pcVar2 = pcVar2 + 1;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    puVar4 = (undefined2 *)(param_1[1] + -1);
    do {
      pcVar3 = (char *)((int)puVar4 + 1);
      puVar4 = (undefined2 *)((int)puVar4 + 1);
    } while (*pcVar3 != '\0');
    *puVar4 = 10;
  }
  else if (param_1[2] == 1) {
    if (param_1[1] != 0) {
      FUN_004320d2();
    }
    param_1[2] = 3;
    return;
  }
  return;
}

