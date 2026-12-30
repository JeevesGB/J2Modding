// FUN_0084ac7e at 0084ac7e

void FUN_0084ac7e(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00862cee(0x54);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)(puVar1 + 0x14) = 1;
  *(undefined1 *)((int)puVar1 + 0x51) = 0;
  return;
}

