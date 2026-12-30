// FUN_009be437 at 009be437

void FUN_009be437(void)

{
  byte *pbVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *in_EAX;
  
  if (in_EAX != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*in_EAX;
    while (puVar3 != (undefined4 *)0x0) {
      pbVar1 = (byte *)(puVar3 + 1);
      if (pbVar1 != (byte *)0x0) {
        FUN_009bcba7();
        if ((*pbVar1 & 0x80) != 0) {
          ASN1ztcharstring_free(puVar3[5]);
        }
        if ((*pbVar1 & 0x40) != 0) {
          FUN_009bc49a();
        }
        if ((*pbVar1 & 0x20) != 0) {
          ASN1bitstring_free(puVar3 + 8);
        }
        if ((*pbVar1 & 1) != 0) {
          ASN1ztcharstring_free(puVar3[0x18]);
        }
        if ((*(byte *)((int)puVar3 + 5) & 0x80) != 0) {
          FUN_009bc49a();
        }
        if ((*(byte *)((int)puVar3 + 5) & 0x40) != 0) {
          FUN_009bc344();
        }
      }
      puVar2 = (undefined4 *)*puVar3;
      ASN1Free(puVar3);
      puVar3 = puVar2;
    }
  }
  return;
}

