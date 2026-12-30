// FUN_004e2dfb at 004e2dfb

void FUN_004e2dfb(DWORD param_1,uint *param_2,DWORD *param_3,int param_4)

{
  *param_2 = param_1;
  if (0 < (int)param_1) {
    param_1 = param_1 & 0xffff | 0x80070000;
  }
  *param_3 = param_1;
  SetLastError(param_1);
  if (param_4 != 0) {
    *(DWORD *)(param_4 + 0x18) = *param_3;
  }
  return;
}

