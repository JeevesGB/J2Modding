// FUN_009bd03e at 009bd03e

void FUN_009bd03e(byte *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != (byte *)0x0) {
    ASN1ztcharstring_free(*(undefined4 *)(param_1 + 8));
    FUN_009bc49a();
    FUN_009bcb8d(param_1 + 0x14);
    if (((*param_1 & 0x80) != 0) && (param_1 + 0x28 != (byte *)0x0)) {
      puVar2 = *(undefined4 **)(param_1 + 0x28);
      while (puVar2 != (undefined4 *)0x0) {
        if (puVar2 != (undefined4 *)0xfffffffc) {
          ASN1octetstring_free(puVar2 + 2);
        }
        puVar1 = (undefined4 *)*puVar2;
        ASN1Free(puVar2);
        puVar2 = puVar1;
      }
    }
  }
  return;
}

