// FUN_007f6892 at 007f6892

undefined4 * FUN_007f6892(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *local_8;
  
  puVar1 = operator_new(0xc);
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined2 *)(puVar1 + 1) = 0;
    puVar1[2] = 0;
    *puVar1 = 0;
    puVar2 = puVar1;
  }
  local_8 = puVar2;
  FUN_007f6852(&local_8);
  return puVar2;
}

