// FUN_009564d6 at 009564d6

void __thiscall FUN_009564d6(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  wchar_t *pwVar3;
  wchar_t *pwVar4;
  int local_8;
  
  local_8 = 0;
  FUN_0093aea2(*param_1,&local_8);
  if (local_8 != 0) {
    uVar1 = FUN_0093eb98(*param_1);
    iVar2 = FUN_0095324e(uVar1);
    if (param_3 == 0) {
      FUN_009387a0(*param_1);
    }
    else {
      if (param_3 == 1) {
        if (iVar2 != 0) {
          FUN_009549ab(*param_1,param_2,L"ScrollMore",L"EndScrollMore",L"ScrollMoreHover",
                       L"EndScrollMoreHover",L"ScrollMoreKillHover",L"EndScrollMoreKillHover",1);
          return;
        }
        pwVar4 = L"EndScrollMoreDisable";
        pwVar3 = L"ScrollMoreDisable";
      }
      else {
        if (param_3 != 2) {
          return;
        }
        if (iVar2 == 0) {
          return;
        }
        pwVar4 = L"EndScrolling";
        pwVar3 = L"Scrolling";
      }
      FUN_0093aff3(*param_1,pwVar3,pwVar4,0,0);
    }
  }
  return;
}

