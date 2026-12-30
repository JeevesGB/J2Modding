// FUN_0057fa40 at 0057fa40

undefined4 __fastcall FUN_0057fa40(uint param_1)

{
  uint _Size;
  int extraout_ECX;
  int unaff_ESI;
  void *unaff_EDI;
  
  if (((unaff_EDI != (void *)0x0) &&
      (param_1 < (uint)(*(int *)(unaff_ESI + 0x20) - *(int *)(unaff_ESI + 0x1c) >> 2))) &&
     (*(int *)(*(int *)(unaff_ESI + 0x1c) + param_1 * 4) == *(int *)(unaff_ESI + 0x18))) {
    _Size = FUN_0057f910(param_1);
    _memcpy(unaff_EDI,(void *)(extraout_ECX * 0x400 + *(int *)(unaff_ESI + 0xc)),_Size);
    return 1;
  }
  return 0;
}

