// FUN_009c5ef2 at 009c5ef2

int __fastcall FUN_009c5ef2(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_009c5e40(L"FadeIn",L"FadeInEnd");
  if (iVar1 < 0) {
    FUN_009c5544();
  }
  else {
    *(undefined4 *)(param_1 + 8) = 5;
  }
  return iVar1;
}

