// FUN_008fb774 at 008fb774

void FUN_008fb774(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)FUN_008fb59e(param_1);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = 4;
    *(undefined4 *)(puVar1 + 100) = param_3;
    puVar1[0x5c] = 0x10;
    puVar1[0x5d] = 0x10;
    *(undefined4 *)(puVar1 + 0x5e) = param_2;
    puVar1[0x60] = 0x20c;
  }
  return;
}

