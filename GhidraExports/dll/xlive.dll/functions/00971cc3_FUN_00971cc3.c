// FUN_00971cc3 at 00971cc3

undefined4 FUN_00971cc3(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  wchar_t *pwVar3;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    uVar2 = 0x80070057;
  }
  else {
    iVar1 = FUN_008851c8();
    if (iVar1 == 2) {
      pwVar3 = L"production";
    }
    else {
      pwVar3 = L"INT";
    }
    uVar2 = FID_conflict__StringCchCopyW_12(param_1,param_2,pwVar3);
  }
  return uVar2;
}

