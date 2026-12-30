// FUN_006beb0d at 006beb0d

void __cdecl FUN_006beb0d(uint param_1)

{
  if ((0x7654b7 < param_1) && (param_1 < 0x765719)) {
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xffff7fff;
    FUN_006c5df5(((int)(param_1 - 0x7654b8) >> 5) + 0x10);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  return;
}

