// FUN_0088a7e0 at 0088a7e0

void FUN_0088a7e0(void)

{
  void *in_EAX;
  int unaff_ESI;
  size_t unaff_EDI;
  
  *(void **)(unaff_ESI + 0xc) = in_EAX;
  memset(in_EAX,0,unaff_EDI);
  *(size_t *)(unaff_ESI + 8) = unaff_EDI;
  return;
}

