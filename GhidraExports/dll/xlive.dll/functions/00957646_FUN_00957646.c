// FUN_00957646 at 00957646

void FUN_00957646(undefined4 param_1,int param_2,int param_3,int *param_4,int *param_5)

{
  int *piVar1;
  wchar_t *local_c;
  wchar_t *local_8;
  
  piVar1 = param_4;
  *param_4 = -1;
  *param_5 = -1;
  param_4 = (int *)0xffffffff;
  local_8 = L"Normal";
  local_c = L"EndNormal";
  if (param_3 == 0) {
    if (param_2 == 0) {
      FUN_00939b63(param_1,L"NormalDisable",&param_4);
      if (-1 < (int)param_4) {
        local_8 = L"NormalDisable";
        local_c = L"EndNormalDisable";
      }
    }
  }
  else {
    local_8 = L"Focus";
    local_c = L"EndFocus";
    if (param_2 == 0) {
      FUN_00939b63(param_1,L"FocusDisable",&param_4);
      if (-1 < (int)param_4) {
        local_8 = L"FocusDisable";
        local_c = L"EndFocusDisable";
      }
    }
  }
  FUN_00939b63(param_1,local_8,piVar1);
  FUN_00939b63(param_1,local_c,param_5);
  if ((*piVar1 < 0) || (*param_5 < 0)) {
    FUN_00939b63(param_1,L"Normal",piVar1);
    FUN_00939b63(param_1,L"EndNormal",param_5);
  }
  return;
}

