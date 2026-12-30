// FUN_009bcba7 at 009bcba7

void FUN_009bcba7(void)

{
  int in_EAX;
  
  if (in_EAX != 0) {
    ASN1octetstring_free(in_EAX + 4);
  }
  return;
}

