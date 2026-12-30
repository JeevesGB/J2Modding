// FUN_0049713a at 0049713a

void __fastcall FUN_0049713a(void *param_1)

{
  int iVar1;
  int in_EAX;
  void *this;
  
  FUN_004970f0(param_1,*(int *)(in_EAX + 0x14) - 1);
  if (*(int *)(in_EAX + 0x40) != 0) {
    FUN_0048ded6(this,1);
    iVar1 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x88) + 0x38) + 0x10);
    if (iVar1 != 0) {
      FUN_004935c5(iVar1,(int *)(in_EAX + 0x40));
    }
  }
  return;
}

