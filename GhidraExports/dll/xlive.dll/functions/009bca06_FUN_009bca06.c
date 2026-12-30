// FUN_009bca06 at 009bca06

void FUN_009bca06(byte *param_1)

{
  if (param_1 != (byte *)0x0) {
    if ((*param_1 & 0x20) != 0) {
      ASN1ztcharstring_free(*(undefined4 *)(param_1 + 0x38));
    }
    if ((*param_1 & 0x10) != 0) {
      FUN_009bc49a();
    }
    ASN1ztcharstring_free(*(undefined4 *)(param_1 + 0x44));
    FUN_009bc49a();
    if ((*param_1 & 8) != 0) {
      ASN1charstring_free(param_1 + 0x50);
    }
    if ((*param_1 & 4) != 0) {
      ASN1octetstring_free(param_1 + 0x58);
    }
  }
  return;
}

