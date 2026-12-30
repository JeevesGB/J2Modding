// FUN_006beaa3 at 006beaa3

void __cdecl FUN_006beaa3(uint param_1)

{
  if ((0x7654b7 < param_1) && (param_1 < 0x765719)) {
    __lock(((int)(param_1 - 0x7654b8) >> 5) + 0x10);
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x8000;
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  return;
}

