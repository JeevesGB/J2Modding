// FUN_0097a5a8 at 0097a5a8

void __thiscall FUN_0097a5a8(int param_1,undefined4 *param_2,undefined4 param_3)

{
  char cVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  cVar1 = '\x01';
  puVar3 = *(undefined4 **)(param_1 + 4);
  puVar4 = (undefined4 *)(*(undefined4 **)(param_1 + 4))[1];
  while (*(char *)((int)puVar4 + 0x31) == '\0') {
    cVar1 = FUN_0097a2ad(param_3,puVar4 + 3);
    puVar3 = puVar4;
    if (cVar1 == '\0') {
      puVar4 = (undefined4 *)puVar4[2];
    }
    else {
      puVar4 = (undefined4 *)*puVar4;
    }
  }
  if (cVar1 != '\0') {
    if (puVar3 == (undefined4 *)**(int **)(param_1 + 4)) {
      cVar1 = '\x01';
      goto LAB_0097a5fb;
    }
    FUN_0097a220();
  }
  cVar2 = FUN_0097a2ad(puVar3 + 3,param_3);
  if (cVar2 == '\0') {
    *param_2 = puVar3;
    *(undefined1 *)(param_2 + 1) = 0;
    return;
  }
LAB_0097a5fb:
  puVar3 = (undefined4 *)FUN_0097a441(&param_3,cVar1,puVar3,param_3);
  *param_2 = *puVar3;
  *(undefined1 *)(param_2 + 1) = 1;
  return;
}

