// FUN_009bf342 at 009bf342

void FUN_009bf342(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != 0) {
    if ((undefined4 *)(param_1 + 8) != (undefined4 *)0x0) {
      puVar2 = *(undefined4 **)(param_1 + 8);
      while (puVar2 != (undefined4 *)0x0) {
        FUN_009bd03e(puVar2 + 1);
        puVar1 = (undefined4 *)*puVar2;
        ASN1Free(puVar2);
        puVar2 = puVar1;
      }
    }
    FUN_009bcb8d(param_1 + 0xc);
  }
  return;
}

