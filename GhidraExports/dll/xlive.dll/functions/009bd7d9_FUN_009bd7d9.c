// FUN_009bd7d9 at 009bd7d9

void FUN_009bd7d9(byte *param_1)

{
  if (param_1 != (byte *)0x0) {
    ASN1ztcharstring_free(*(undefined4 *)(param_1 + 8));
    FUN_009bc49a();
    if (((*param_1 & 0x80) != 0) && (param_1 != (byte *)0xffffffec)) {
      ASN1octetstring_free(param_1 + 0x18);
    }
    if ((*param_1 & 0x40) != 0) {
      FUN_009bcba7();
    }
    if ((*param_1 & 0x10) != 0) {
      FUN_009bc344();
    }
  }
  return;
}

