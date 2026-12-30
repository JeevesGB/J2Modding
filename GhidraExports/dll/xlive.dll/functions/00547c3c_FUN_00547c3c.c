// FUN_00547c3c at 00547c3c

void FUN_00547c3c(undefined4 *param_1)

{
  if ((LPCVOID)param_1[3] != (LPCVOID)0x0) {
    UnmapViewOfFile((LPCVOID)param_1[3]);
    param_1[3] = 0;
  }
  if (param_1[2] != 0) {
    Ordinal_5251(param_1[2]);
    param_1[2] = 0;
  }
  if (param_1[1] != -1) {
    Ordinal_5251(param_1[1]);
    param_1[1] = 0xffffffff;
  }
  *param_1 = 0;
  return;
}

