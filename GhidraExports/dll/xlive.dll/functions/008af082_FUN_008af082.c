// FUN_008af082 at 008af082

undefined4 __thiscall FUN_008af082(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_3 = 0;
  iVar1 = *param_2;
  uVar2 = 0;
  if ((iVar1 == *(int *)(param_1 + 0x38)) || (iVar1 == *(int *)(param_1 + 0x44))) {
    FUN_008aed45();
  }
  else if (iVar1 == *(int *)(param_1 + 0x3c)) {
    uVar2 = FUN_008b2aed(*(undefined4 *)(param_1 + 4),0,0x408,0,0);
  }
  else {
    if (iVar1 != *(int *)(param_1 + 0x40)) {
      return 0;
    }
    uVar2 = FUN_008a39e0(*(undefined4 *)(param_1 + 4),L"TermsOfUse.xur",0,0);
  }
  *param_3 = 1;
  return uVar2;
}

