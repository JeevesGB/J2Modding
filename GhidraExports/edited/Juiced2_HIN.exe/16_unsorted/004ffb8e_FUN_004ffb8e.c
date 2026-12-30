// FUN_004ffb8e at 004ffb8e

undefined1 * FUN_004ffb8e(undefined1 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  
  puVar2 = (undefined1 *)FUN_004ffd0d((undefined4 *)(param_1 + 0x10));
  uVar1 = *param_1;
  *(undefined4 *)(puVar2 + 8) = 0;
  *(undefined4 *)(puVar2 + 0xc) = 0;
  *puVar2 = uVar1;
  *(undefined1 **)(puVar2 + 4) = param_2;
  if (*(undefined1 **)(param_1 + 0xc) != (undefined1 *)0x0) {
    puVar3 = FUN_004ffb8e(*(undefined1 **)(param_1 + 0xc),puVar2);
    *(undefined1 **)(puVar2 + 0xc) = puVar3;
  }
  param_2 = puVar2;
  for (puVar3 = *(undefined1 **)(param_1 + 8); puVar3 != (undefined1 *)0x0;
      puVar3 = *(undefined1 **)(puVar3 + 8)) {
    puVar4 = (undefined1 *)FUN_004ffd0d((undefined4 *)(puVar3 + 0x10));
    uVar1 = *puVar3;
    *(undefined4 *)(puVar4 + 8) = 0;
    *(undefined4 *)(puVar4 + 0xc) = 0;
    *puVar4 = uVar1;
    *(undefined1 **)(param_2 + 8) = puVar4;
    *(undefined1 **)(puVar4 + 4) = param_2;
    if (*(undefined1 **)(puVar3 + 0xc) != (undefined1 *)0x0) {
      puVar5 = FUN_004ffb8e(*(undefined1 **)(puVar3 + 0xc),puVar4);
      *(undefined1 **)(puVar4 + 0xc) = puVar5;
    }
    param_2 = puVar4;
  }
  return puVar2;
}

