// FUN_0085bb1a at 0085bb1a

void FUN_0085bb1a(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00862cee(0x138);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)(puVar1 + 0x4d) = 1;
  *(undefined1 *)((int)puVar1 + 0x135) = 0;
  return;
}

