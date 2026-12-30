// FUN_009bf851 at 009bf851

void FUN_009bf851(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  byte *unaff_EBX;
  
  if (unaff_EBX != (byte *)0x0) {
    if (((*unaff_EBX & 0x80) != 0) && (unaff_EBX + 0xc != (byte *)0x0)) {
      puVar2 = *(undefined4 **)(unaff_EBX + 0xc);
      while (puVar2 != (undefined4 *)0x0) {
        if (puVar2 != (undefined4 *)0xfffffffc) {
          ASN1octetstring_free(puVar2 + 2);
        }
        puVar1 = (undefined4 *)*puVar2;
        ASN1Free(puVar2);
        puVar2 = puVar1;
      }
    }
    FUN_009bef21();
    return;
  }
  return;
}

