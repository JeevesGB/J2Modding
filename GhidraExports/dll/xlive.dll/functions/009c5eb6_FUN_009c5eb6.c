// FUN_009c5eb6 at 009c5eb6

int __fastcall FUN_009c5eb6(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_009c5e40(L"FadeOut",L"FadeOutEnd");
  if (iVar1 < 0) {
    FUN_009c5693(*(undefined4 *)(param_1 + 4),0,0);
    FUN_009c5544();
  }
  else {
    *(undefined4 *)(param_1 + 8) = 4;
  }
  return iVar1;
}

