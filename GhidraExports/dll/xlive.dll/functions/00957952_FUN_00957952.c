// FUN_00957952 at 00957952

void FUN_00957952(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_1 == 0) {
    return;
  }
  iVar1 = param_1[2];
  if (param_1[1] == iVar1) {
    return;
  }
  if (iVar1 == 2) {
    param_1[1] = 2;
    *(undefined1 *)(param_1 + 3) = 0;
    uVar2 = 2;
  }
  else {
    if (iVar1 == 1) {
      if ((char)param_1[3] == '\0') {
        return;
      }
      param_1[1] = 1;
      uVar2 = 1;
    }
    else {
      if (iVar1 != 0) {
        return;
      }
      if ((char)param_1[3] == '\0') {
        return;
      }
      param_1[1] = 0;
      uVar2 = 0;
    }
    *(undefined1 *)(param_1 + 3) = 1;
  }
  FUN_00916cbd(*param_1,uVar2);
  return;
}

