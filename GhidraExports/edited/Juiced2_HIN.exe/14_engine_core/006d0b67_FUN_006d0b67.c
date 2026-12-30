// FUN_006d0b67 at 006d0b67

void FUN_006d0b67(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if ((HANDLE)param_1[2] != (HANDLE)0xffffffff) {
      CloseHandle((HANDLE)param_1[2]);
      param_1[2] = -1;
    }
    if ((HANDLE)param_1[9] != (HANDLE)0x0) {
      CloseHandle((HANDLE)param_1[9]);
      param_1[9] = 0;
    }
    FUN_006d15ca(param_1);
    FUN_0052d16b((int)param_1);
  }
  return;
}

