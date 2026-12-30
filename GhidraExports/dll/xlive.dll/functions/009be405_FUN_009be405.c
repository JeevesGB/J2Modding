// FUN_009be405 at 009be405

void FUN_009be405(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*param_1;
    while (puVar2 != (undefined4 *)0x0) {
      FUN_009bd03e(puVar2 + 1);
      puVar1 = (undefined4 *)*puVar2;
      ASN1Free(puVar2);
      puVar2 = puVar1;
    }
  }
  return;
}

