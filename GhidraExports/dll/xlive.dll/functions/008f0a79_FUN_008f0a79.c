// FUN_008f0a79 at 008f0a79

void FUN_008f0a79(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_008f0d48(0,0x238,0x5254454e);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_0044f740;
    puVar1[0x1c] = 0;
    puVar1[0x1d] = 0;
    iVar2 = FUN_008f0740(param_1);
    if (iVar2 < 0) {
      *puVar1 = &PTR_FUN_0044f740;
      FUN_008caa29(puVar1);
      puVar1 = (undefined4 *)0x0;
    }
    else {
      FUN_008eece5(1);
    }
  }
  *param_2 = puVar1;
  return;
}

