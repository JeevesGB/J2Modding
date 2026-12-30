// FUN_0087fad4 at 0087fad4

void __fastcall FUN_0087fad4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((*(int *)(*(int *)(param_1 + 0x10) + 0x10) == *(int *)(param_1 + 4)) &&
     (*(int *)(*(int *)(param_1 + 0x10) + 0xc) == 0)) {
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  *(int *)(param_1 + 0x20) = iVar1;
  if (iVar1 != 0) {
    uVar2 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x5e);
    FUN_0087adab(uVar2);
    uVar2 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0xf);
    FUN_0087adbc(uVar2);
  }
  return;
}

