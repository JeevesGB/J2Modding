// FUN_009bb37e at 009bb37e

int __fastcall FUN_009bb37e(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_20c [128];
  int local_c;
  uint local_8;
  
  param_1[0x103] = (int)(param_1 + 2);
  iVar2 = FUN_009bae86(0);
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar2 = FUN_009bae86(0);
  if (iVar2 < 0) {
    return iVar2;
  }
  cVar1 = (char)param_1[0x105];
  if (cVar1 == '!') {
    iVar2 = FUN_009bae86(0);
    if (iVar2 < 0) {
      return iVar2;
    }
    if ((char)param_1[0x105] == '-') {
      iVar2 = FUN_009bae86(0);
      if (iVar2 < 0) {
        return iVar2;
      }
      if ((char)param_1[0x105] == '-') {
        iVar2 = FUN_009bb019();
        goto joined_r0x009bb69a;
      }
    }
    else if ((char)param_1[0x105] == '[') {
      iVar2 = FUN_009bae86(0);
      if (iVar2 < 0) {
        return iVar2;
      }
      if ((char)param_1[0x105] == 'C') {
        iVar2 = FUN_009bae86(0);
        if (iVar2 < 0) {
          return iVar2;
        }
        if ((char)param_1[0x105] == 'D') {
          iVar2 = FUN_009bae86(0);
          if (iVar2 < 0) {
            return iVar2;
          }
          if ((char)param_1[0x105] == 'A') {
            iVar2 = FUN_009bae86(0);
            if (iVar2 < 0) {
              return iVar2;
            }
            if ((char)param_1[0x105] == 'T') {
              iVar2 = FUN_009bae86(0);
              if (iVar2 < 0) {
                return iVar2;
              }
              if ((char)param_1[0x105] == 'A') {
                iVar2 = FUN_009bae86(0);
                if (iVar2 < 0) {
                  return iVar2;
                }
                if ((char)param_1[0x105] == '[') {
                  iVar2 = FUN_009baed8();
                  goto joined_r0x009bb69a;
                }
              }
            }
          }
        }
      }
    }
LAB_009bb649:
    iVar2 = -0x7ff8fff5;
  }
  else {
    if (cVar1 == '/') {
      iVar2 = param_1[0x103];
      iVar3 = FUN_009bb2d3();
      if (iVar3 < 0) {
        return iVar3;
      }
      iVar2 = (**(code **)(*param_1 + 8))(iVar2,param_1[0x103] - iVar2);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = thunk_FUN_009bb072();
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = FUN_009bae86(0);
      if (iVar2 < 0) {
        return iVar2;
      }
      if ((char)param_1[0x105] != '>') goto LAB_009bb649;
    }
    else if (cVar1 == '?') {
      do {
        iVar2 = FUN_009bae86(0);
        if (iVar2 < 0) {
          return iVar2;
        }
      } while ((char)param_1[0x105] != '>');
    }
    else {
      local_c = param_1[0x103];
      local_8 = 0;
      param_1[0x104] = 1;
      iVar2 = FUN_009bb2d3();
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar3 = param_1[0x103] - local_c;
      iVar2 = thunk_FUN_009bb072();
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = FUN_009bae86(0);
      if (iVar2 < 0) {
        return iVar2;
      }
      if ((char)param_1[0x105] != '>') {
        piVar4 = local_20c;
        do {
          if ((char)param_1[0x105] == '/') goto LAB_009bb62f;
          param_1[0x104] = 1;
          if (0x1f < local_8) goto LAB_009bb649;
          *piVar4 = param_1[0x103];
          iVar2 = FUN_009bb2d3();
          if (iVar2 < 0) {
            return iVar2;
          }
          piVar4[1] = param_1[0x103] - *piVar4;
          iVar2 = thunk_FUN_009bb072();
          if (iVar2 < 0) {
            return iVar2;
          }
          iVar2 = FUN_009bae86(0);
          if (iVar2 < 0) {
            return iVar2;
          }
          if ((char)param_1[0x105] != '=') goto LAB_009bb649;
          iVar2 = thunk_FUN_009bb072();
          if (iVar2 < 0) {
            return iVar2;
          }
          piVar4[2] = param_1[0x103];
          iVar2 = FUN_009bb244();
          if (iVar2 < 0) {
            return iVar2;
          }
          local_8 = local_8 + 1;
          piVar4[3] = param_1[0x103] - piVar4[2];
          piVar4 = piVar4 + 4;
          iVar2 = thunk_FUN_009bb072();
          if (iVar2 < 0) {
            return iVar2;
          }
          iVar2 = FUN_009bae86(0);
          if (iVar2 < 0) {
            return iVar2;
          }
        } while ((char)param_1[0x105] != '>');
      }
      if ((char)param_1[0x105] == '/') {
LAB_009bb62f:
        iVar2 = FUN_009bae86(0);
        if (iVar2 < 0) {
          return iVar2;
        }
        if ((char)param_1[0x105] != '>') goto LAB_009bb649;
        iVar2 = (**(code **)*param_1)(local_c,iVar3,local_20c,local_8);
        if (iVar2 < 0) {
          return iVar2;
        }
        iVar2 = (**(code **)(*param_1 + 8))(local_c,iVar3);
      }
      else {
        iVar2 = (**(code **)*param_1)(local_c,iVar3,local_20c,local_8);
      }
joined_r0x009bb69a:
      if (iVar2 < 0) {
        return iVar2;
      }
    }
    iVar2 = 0;
  }
  return iVar2;
}

