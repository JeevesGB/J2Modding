// FUN_00983121 at 00983121

HRESULT FUN_00983121(undefined1 *param_1,uint param_2,undefined4 *param_3,uint *param_4,uint param_5
                    ,char *param_6)

{
  int iVar1;
  va_list unaff_EBX;
  STRSAFE_LPCSTR unaff_EDI;
  uint uVar2;
  uint local_10;
  undefined1 *local_c;
  HRESULT local_8;
  
  iVar1 = 0;
  if ((param_5 & 0x100) == 0) {
    iVar1 = FUN_00982b04(param_1,0x7fffffff);
  }
  else if (((param_1 == (undefined1 *)0x0) && (param_2 != 0)) || (0x7fffffff < param_2)) {
    iVar1 = -0x7ff8ffa9;
  }
  if (iVar1 < 0) {
    return iVar1;
  }
  local_c = param_1;
  local_10 = param_2;
  if (((param_5 & 0x100) != 0) && (param_6 == (char *)0x0)) {
    param_6 = "";
  }
  local_8 = 0;
  if ((param_5 & 0xffffe000) == 0) {
    if (param_2 == 0) {
      uVar2 = param_2;
      if (*param_6 == '\0') goto LAB_009831e4;
      local_8 = (-(uint)(param_1 != (undefined1 *)0x0) & 0x23) + 0x80070057;
    }
    else {
      local_10 = 0;
      local_8 = FID_conflict_StringVPrintfWorkerA
                          ((STRSAFE_LPSTR)&local_10,(size_t)param_6,(size_t *)&stack0x0000001c,
                           unaff_EDI,unaff_EBX);
      uVar2 = param_2 - local_10;
      param_1 = param_1 + local_10;
      local_10 = uVar2;
      local_c = param_1;
      if (-1 < local_8) {
        if (((param_5 & 0x200) != 0) && (1 < uVar2)) {
          memset(param_1 + 1,param_5 & 0xff,uVar2 - 1);
        }
        goto LAB_009831e4;
      }
    }
  }
  else {
    local_8 = -0x7ff8ffa9;
    if (param_2 != 0) {
      *param_1 = 0;
    }
  }
  if (((param_5 & 0x1c00) != 0) && (param_2 != 0)) {
    FUN_00982b7c(&local_c,param_5);
  }
  param_1 = local_c;
  uVar2 = local_10;
  if ((local_8 < 0) && (local_8 != -0x7ff8ff86)) {
    return local_8;
  }
LAB_009831e4:
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = param_1;
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = uVar2;
  }
  return local_8;
}

