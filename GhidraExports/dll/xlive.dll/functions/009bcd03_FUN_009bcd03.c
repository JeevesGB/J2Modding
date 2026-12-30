// FUN_009bcd03 at 009bcd03

void FUN_009bcd03(byte *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (((param_1 != (byte *)0x0) && ((*param_1 & 0x80) != 0)) && (param_1 + 4 != (byte *)0x0)) {
    puVar2 = *(undefined4 **)(param_1 + 4);
    while (puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      ASN1Free(puVar2);
      puVar2 = puVar1;
    }
  }
  return;
}

