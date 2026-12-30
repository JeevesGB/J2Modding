// FUN_00b58034 at 00b58034

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_00b58034(void)

{
  code *pcVar1;
  int iVar2;
  undefined1 *puVar3;
  int extraout_ECX;
  undefined4 unaff_EBX;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 auStack_29 [32];
  undefined1 *local_9;
  
  local_9 = auStack_29;
  puVar4 = (undefined1 *)0xffffffff;
  puVar6 = (undefined1 *)0x0;
  _DAT_0000002f = unaff_EBX;
  do {
    *(undefined4 *)(puVar4 + -4) = 0xb5806f;
    iVar2 = FUN_00b5d0a4();
    pcVar1 = _DAT_0000a0cd;
    puVar3 = (undefined1 *)(iVar2 + -2);
    if ((puVar3 != (undefined1 *)0x0) || (_DAT_0001422b == 0)) break;
    puVar5 = puVar4 + -4;
    *(undefined4 *)(puVar4 + -4) = 0xb58087;
    (*pcVar1)();
    puVar3 = puVar6 + 1000;
    puVar4 = puVar5 + 2;
    puVar6 = puVar3;
    if (_DAT_00014213 <= puVar3 && extraout_ECX != -2) {
      puVar6 = puVar5 + 2;
    }
  } while (puVar6 != puVar5 + 2);
  return puVar3 + -5;
}

