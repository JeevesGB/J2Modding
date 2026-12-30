// FUN_00954f87 at 00954f87

void FUN_00954f87(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  wchar_t *pwVar3;
  wchar_t *pwVar4;
  int local_8;
  
  local_8 = 0;
  FUN_0093aea2(param_1,&local_8);
  if (local_8 != 0) {
    if (*param_2 == 0) {
      iVar1 = FUN_0093acd6(param_1);
    }
    else {
      iVar1 = param_2[1];
    }
    if (param_3 == 0) {
      if (*param_2 == 0) {
        FUN_00954a3a(param_1,param_2);
      }
      else {
        FUN_009387e0(param_1,param_2[1]);
      }
    }
    else {
      iVar2 = FUN_0095324e(param_1);
      if (iVar2 == 0) {
        pwVar4 = L"EndPressDisable";
        pwVar3 = L"PressDisable";
      }
      else if (iVar1 == 0) {
        pwVar4 = L"EndNormalPress";
        pwVar3 = L"NormalPress";
      }
      else {
        pwVar4 = L"EndPress";
        pwVar3 = L"Press";
      }
      FUN_0093aff3(param_1,pwVar3,pwVar4,0,0);
    }
  }
  return;
}

