// FUN_009bef21 at 009bef21

void FUN_009bef21(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  byte *in_EAX;
  
  if (in_EAX != (byte *)0x0) {
    ASN1bitstring_free(in_EAX + 4);
    if ((*in_EAX & 0x80) != 0) {
      FUN_009bc49a();
    }
    ASN1ztcharstring_free(*(undefined4 *)(in_EAX + 0x14));
    if ((*in_EAX & 0x40) != 0) {
      FUN_009bc49a();
    }
    if (in_EAX + 0x50 != (byte *)0x0) {
      puVar2 = *(undefined4 **)(in_EAX + 0x50);
      while (puVar2 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)*puVar2;
        ASN1Free(puVar2);
        puVar2 = puVar1;
      }
    }
    if ((*in_EAX & 8) != 0) {
      FUN_009bc344();
    }
    if ((*in_EAX & 4) != 0) {
      FUN_009bcb8d(in_EAX + 0x58);
    }
    if (((*in_EAX & 2) != 0) && (in_EAX + 0x6c != (byte *)0x0)) {
      puVar2 = *(undefined4 **)(in_EAX + 0x6c);
      while (puVar2 != (undefined4 *)0x0) {
        FUN_009bd03e(puVar2 + 1);
        puVar1 = (undefined4 *)*puVar2;
        ASN1Free(puVar2);
        puVar2 = puVar1;
      }
    }
  }
  return;
}

