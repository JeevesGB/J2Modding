// FUN_00991289 at 00991289

void __thiscall FUN_00991289(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_009902f0(*(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 8),
                       *(undefined4 *)(param_2 + 0xc));
  if (iVar1 != 0) {
    FUN_0098d471(param_1);
  }
  if (*(char *)(param_2 + 0x1c) == '\0') {
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + -1;
  }
  else {
    *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + -1;
  }
  if ((((*(uint *)(param_1 + 0x58) & 1) != 0) && ((*(uint *)(param_1 + 0x58) & 8) != 0)) &&
     (*(int *)(param_1 + 0x5c) != 0)) {
    *(undefined1 *)(param_1 + 0x80) = 1;
  }
  if (iVar1 != 0) {
    FUN_0098e5a1();
  }
  FUN_009909a8(1);
  return;
}

