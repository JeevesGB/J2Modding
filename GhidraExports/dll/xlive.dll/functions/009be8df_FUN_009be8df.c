// FUN_009be8df at 009be8df

void FUN_009be8df(byte *param_1)

{
  if (param_1 != (byte *)0x0) {
    FUN_009be437();
    if (((*param_1 & 0x10) != 0) && (param_1 != (byte *)0xffffffe0)) {
      ASN1octetstring_free(param_1 + 0x24);
    }
    if (((*param_1 & 8) != 0) && (param_1 != (byte *)0xffffffd4)) {
      ASN1octetstring_free(param_1 + 0x30);
    }
  }
  return;
}

