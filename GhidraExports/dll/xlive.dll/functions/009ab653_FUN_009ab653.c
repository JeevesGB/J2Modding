// FUN_009ab653 at 009ab653

bool __thiscall FUN_009ab653(int *param_1,int *param_2,uint param_3,int *param_4,int param_5)

{
  int iVar1;
  DWORD dwErrCode;
  
  if (param_3 == 1) {
    if (param_2 != (int *)0x0) {
      if (param_5 != 4) goto LAB_009ab72b;
      iVar1 = *param_4;
      param_2[2] = -1;
      param_2[1] = iVar1;
LAB_009ab73c:
      dwErrCode = 0;
      goto LAB_009ab73e;
    }
  }
  else {
    if (param_3 == 0xc) {
      if (param_2 == (int *)0x0) goto LAB_009ab6fa;
      if (*param_2 != 2) {
        dwErrCode = 0x2ef2;
        goto LAB_009ab73e;
      }
      if (param_5 == 4) {
        dwErrCode = FUN_009ad404(*param_4);
        goto LAB_009ab73e;
      }
LAB_009ab72b:
      dwErrCode = 0x57;
      goto LAB_009ab73e;
    }
    if (param_3 != 0x3f) {
      if (0x58 < param_3) {
        if (param_3 < 0x5b) goto LAB_009ab696;
        if (param_3 == 100) {
          dwErrCode = 0x2eeb;
          goto LAB_009ab73e;
        }
      }
      dwErrCode = 0x2ee9;
      goto LAB_009ab73e;
    }
LAB_009ab696:
    if (param_2 != (int *)0x0) {
      if (*param_2 != 1) {
        dwErrCode = ((*param_2 != 5) - 1 & 0xffffd114) + 0x2ef2;
        goto LAB_009ab73e;
      }
      if (param_2[3] == *param_1) {
        if (param_5 == 4) {
          if (param_3 == 0x3f) {
            dwErrCode = FUN_009ac20e(*param_4);
            goto LAB_009ab73e;
          }
          if (param_3 == 0x59) {
            param_2[0x171] = *param_4;
          }
          else {
            param_2[0x172] = *param_4;
          }
          goto LAB_009ab73c;
        }
        goto LAB_009ab72b;
      }
    }
  }
LAB_009ab6fa:
  dwErrCode = 6;
LAB_009ab73e:
  SetLastError(dwErrCode);
  return dwErrCode == 0;
}

