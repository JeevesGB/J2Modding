// FUN_00507029 at 00507029

DWORD __thiscall FUN_00507029(int param_1,HWND param_2,short *param_3,undefined2 *param_4)

{
  BOOL BVar1;
  DWORD DVar2;
  tagRECT local_1c;
  int local_c;
  int local_8;
  
  local_1c.left = 0;
  local_8 = 0;
  local_c = 0;
  local_1c.top = 0;
  local_1c.right = 0;
  local_1c.bottom = 0;
  BVar1 = GetClientRect(param_2,&local_1c);
  if (BVar1 == 0) {
    DVar2 = GetLastError();
    if (0 < (int)DVar2) {
      DVar2 = DVar2 & 0xffff | 0x80070000;
    }
  }
  else {
    DVar2 = FUN_00920170(*(undefined4 *)(param_1 + 0xc),&local_8,&local_c);
    if (-1 < (int)DVar2) {
      *param_4 = (short)((uint)(*param_3 * local_8) / (uint)local_1c.right);
      param_4[1] = (short)((uint)(param_3[1] * local_c) / (uint)local_1c.bottom);
      DVar2 = 0;
    }
  }
  return DVar2;
}

