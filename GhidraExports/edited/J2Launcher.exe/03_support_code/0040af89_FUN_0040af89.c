// FUN_0040af89 at 0040af89

void FUN_0040af89(uint param_1)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             ((&DAT_00443380)[(int)param_1 >> 5] + 0xc + (param_1 & 0x1f) * 0x28));
  return;
}

