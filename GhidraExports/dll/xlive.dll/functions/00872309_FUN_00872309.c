// FUN_00872309 at 00872309

void FUN_00872309(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0087146d(1,0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)((int)puVar1 + 0x15) = 0;
  *(undefined1 *)(puVar1 + 5) = 1;
  return;
}

