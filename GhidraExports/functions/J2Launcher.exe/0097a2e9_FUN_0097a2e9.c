// FUN_0097a2e9 at 0097a2e9

undefined4 * __thiscall FUN_0097a2e9(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)(*(undefined4 **)(param_1 + 4))[1];
  puVar4 = *(undefined4 **)(param_1 + 4);
  while (puVar3 = puVar1, *(char *)((int)puVar3 + 0x31) == '\0') {
    cVar2 = FUN_0097a2ad(puVar3 + 3,param_2);
    if (cVar2 == '\0') {
      puVar1 = (undefined4 *)*puVar3;
      puVar4 = puVar3;
    }
    else {
      puVar1 = (undefined4 *)puVar3[2];
    }
  }
  return puVar4;
}

