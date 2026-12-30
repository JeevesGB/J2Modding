// FUN_00697bf0 at 00697bf0

void * FUN_00697bf0(size_t param_1)

{
  void *_Dst;
  int unaff_EDI;
  
  if (*(uint *)(unaff_EDI + 0x90) < *(int *)(unaff_EDI + 0x8c) + param_1) {
    FUN_00619650("Out of data space");
  }
  _Dst = (void *)(*(int *)(unaff_EDI + 0x88) + *(int *)(unaff_EDI + 0x8c));
  *(size_t *)(unaff_EDI + 0x8c) = *(int *)(unaff_EDI + 0x8c) + param_1;
  _memset(_Dst,0,param_1);
  return _Dst;
}

