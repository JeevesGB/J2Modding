// FUN_00489228 at 00489228

void FUN_00489228(void)

{
  char *in_EAX;
  
  if (in_EAX != (char *)0x0) {
    for (; *in_EAX != '\0'; in_EAX = in_EAX + 1) {
      _tolower((int)*in_EAX);
    }
  }
  return;
}

