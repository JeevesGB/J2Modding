// FUN_008bd530 at 008bd530

void __thiscall FUN_008bd530(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = *(int *)(param_1 + 0x50c);
  iVar1 = iVar2 + -1;
  if ((iVar2 != 0) && (*(int *)(param_1 + 0x404 + iVar2 * 8) == 6)) {
    for (piVar3 = (int *)(param_1 + 0x40c + iVar1 * 8); *piVar3 == 6; piVar3 = piVar3 + -2) {
      iVar1 = iVar1 + -1;
    }
    *(undefined4 *)(param_1 + 0x408 + iVar2 * 8) = *(undefined4 *)(param_1 + 0x410 + iVar1 * 8);
    *(undefined4 *)(param_1 + 0x40c + *(int *)(param_1 + 0x50c) * 8) =
         *(undefined4 *)(param_1 + 0x40c + (iVar1 + 1) * 8);
    iVar2 = iVar1 + 1;
  }
  *(undefined4 *)(param_1 + 0x408 + iVar2 * 8) = param_2;
  *(undefined4 *)(param_1 + 0x40c + iVar2 * 8) = param_3;
  *(int *)(param_1 + 0x50c) = *(int *)(param_1 + 0x50c) + 1;
  return;
}

