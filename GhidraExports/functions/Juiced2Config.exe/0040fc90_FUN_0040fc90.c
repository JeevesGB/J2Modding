// FUN_0040fc90 at 0040fc90

void __cdecl FUN_0040fc90(uint param_1)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             ((&DAT_00418040)[(int)param_1 >> 5] + 0xc + (param_1 & 0x1f) * 0x38));
  return;
}

