// FUN_009bc344 at 009bc344

void FUN_009bc344(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *in_EAX;
  
  if (in_EAX != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*in_EAX;
    while (puVar2 != (undefined4 *)0x0) {
      if (puVar2 != (undefined4 *)0xfffffffc) {
        ASN1octetstring_free(puVar2 + 2);
      }
      puVar1 = (undefined4 *)*puVar2;
      ASN1Free(puVar2);
      puVar2 = puVar1;
    }
  }
  return;
}

