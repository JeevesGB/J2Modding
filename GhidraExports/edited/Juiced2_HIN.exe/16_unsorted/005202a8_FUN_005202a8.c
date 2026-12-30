// FUN_005202a8 at 005202a8

void FUN_005202a8(int param_1)

{
  int *piVar1;
  int extraout_EDX;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)FUN_00520c4d(*(int *)(DAT_007992bc + 0x54));
  iVar2 = extraout_EDX * 0x108 + *piVar1;
  iVar3 = 0;
  if (*(int *)(DAT_007a08e8 + 0x434) == 0) {
    FUN_0045eb9e((undefined4 *)(param_1 + 0xa4));
  }
  FUN_004f4bd8();
  *(int *)(DAT_007992a8 + 0x48) = iVar2;
  if ('\0' < *(char *)(iVar2 + 0x65)) {
    do {
      FUN_004f4c24(0);
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(char *)(iVar2 + 0x65));
  }
  FUN_004f495f();
  return;
}

