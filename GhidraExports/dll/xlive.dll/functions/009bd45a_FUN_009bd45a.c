// FUN_009bd45a at 009bd45a

void FUN_009bd45a(byte *param_1)

{
  if (param_1 != (byte *)0x0) {
    ASN1bitstring_free(param_1 + 4);
    FUN_009bcba7();
    ASN1ztcharstring_free(*(undefined4 *)(param_1 + 0x18));
    FUN_009bc49a();
    if (param_1 != (byte *)0xffffffdc) {
      ASN1octetstring_free(param_1 + 0x28);
    }
    if ((*param_1 & 0x20) != 0) {
      FUN_009bc344();
    }
    if ((*param_1 & 0x10) != 0) {
      FUN_009bc344();
    }
  }
  return;
}

