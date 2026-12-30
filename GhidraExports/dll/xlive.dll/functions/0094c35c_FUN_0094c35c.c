// FUN_0094c35c at 0094c35c

void __fastcall FUN_0094c35c(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x118);
  if (iVar1 != 0) {
    FUN_00945542(iVar1);
    *(int *)(param_1 + 0x118) = 0;
  }
  FUN_00936e40(*(undefined4 *)(param_1 + 0x130));
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(undefined4 *)(param_1 + 0x130) = 0;
  return;
}

