// FUN_009be0d1 at 009be0d1

void FUN_009be0d1(int param_1)

{
  if (param_1 != 0) {
    ASN1bitstring_free(param_1 + 8);
    FUN_009bd03e(param_1 + 0x10);
    FUN_009bcb8d(param_1 + 0x3c);
  }
  return;
}

