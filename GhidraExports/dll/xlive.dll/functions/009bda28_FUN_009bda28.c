// FUN_009bda28 at 009bda28

void FUN_009bda28(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  byte *in_EAX;
  
  if (in_EAX != (byte *)0x0) {
    if (((*in_EAX & 0x80) != 0) && (in_EAX + 0xc != (byte *)0x0)) {
      puVar2 = *(undefined4 **)(in_EAX + 0xc);
      while (puVar2 != (undefined4 *)0x0) {
        if (puVar2 != (undefined4 *)0xfffffffc) {
          ASN1octetstring_free(puVar2 + 2);
        }
        puVar1 = (undefined4 *)*puVar2;
        ASN1Free(puVar2);
        puVar2 = puVar1;
      }
    }
    ASN1ztcharstring_free(*(undefined4 *)(in_EAX + 0x10));
    FUN_009bc49a();
    FUN_009bd03e(in_EAX + 0x1c);
    FUN_009bcb8d(in_EAX + 0x48);
  }
  return;
}

