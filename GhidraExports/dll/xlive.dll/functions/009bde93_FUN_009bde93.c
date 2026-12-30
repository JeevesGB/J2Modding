// FUN_009bde93 at 009bde93

void FUN_009bde93(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  byte *in_EAX;
  
  if (in_EAX != (byte *)0x0) {
    FUN_009bcba7();
    if (in_EAX + 0x10 != (byte *)0x0) {
      puVar2 = *(undefined4 **)(in_EAX + 0x10);
      while (puVar2 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)*puVar2;
        ASN1Free(puVar2);
        puVar2 = puVar1;
      }
    }
    ASN1bitstring_free(in_EAX + 0x28);
    ASN1ztcharstring_free(*(undefined4 *)(in_EAX + 0x68));
    FUN_009bc49a();
    if ((*in_EAX & 0x10) != 0) {
      FUN_009bc344();
    }
    if (((*in_EAX & 8) != 0) && (in_EAX + 0x78 != (byte *)0x0)) {
      puVar2 = *(undefined4 **)(in_EAX + 0x78);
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

