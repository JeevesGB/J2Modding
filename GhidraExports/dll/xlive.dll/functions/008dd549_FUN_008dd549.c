// FUN_008dd549 at 008dd549

int __thiscall FUN_008dd549(int *param_1,short param_2)

{
  short *_Src;
  int iVar1;
  int local_10;
  uint local_c;
  uint local_8;
  
  iVar1 = 0;
  local_c = 0;
  local_8 = 0;
  if (param_1[3] != 0) {
    local_10 = 0;
    do {
      _Src = (short *)(*param_1 + iVar1);
      if (*_Src != param_2) {
        if (local_8 != local_c) {
          memmove((void *)(local_10 + *param_1),_Src,0xa9);
        }
        local_c = local_c + 1;
        local_10 = local_10 + 0xa9;
      }
      local_8 = local_8 + 1;
      iVar1 = iVar1 + 0xa9;
    } while (local_8 < (uint)param_1[3]);
  }
  iVar1 = param_1[3];
  param_1[3] = local_c;
  return iVar1 - local_c;
}

