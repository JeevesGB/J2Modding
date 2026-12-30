// FUN_00949419 at 00949419

void FUN_00949419(void)

{
  void *in_EAX;
  int unaff_ESI;
  size_t unaff_EDI;
  
  *(void **)(unaff_ESI + 0x10) = in_EAX;
  memset(in_EAX,0,unaff_EDI);
  *(size_t *)(unaff_ESI + 0xc) = unaff_EDI;
  return;
}

