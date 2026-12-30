// FUN_009ab1c1 at 009ab1c1

void FUN_009ab1c1(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = LocalAlloc(0,0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = 1;
  }
  return;
}

