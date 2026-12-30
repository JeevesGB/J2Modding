// FUN_0040b796 at 0040b796

void __fastcall FUN_0040b796(int param_1)

{
  int iVar1;
  
  FUN_0040c215();
  if (*(int *)(DAT_007a08e8 + 0x48) == 0) {
    return;
  }
  if (*(int *)(*(int *)(DAT_007a08e8 + 0x3dc) + 0x139a4) != 0) {
    return;
  }
  iVar1 = *(int *)(DAT_007a08e8 + 0x41c);
  *(int *)(param_1 + 0x50) = iVar1;
  if (iVar1 == *(int *)(param_1 + 0x4c)) {
    if (*(int *)(param_1 + 0x98) != 0) {
      return;
    }
  }
  else {
    if (*(int *)(param_1 + 0x4c) == 6) {
      *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x20) = 0;
    }
    *(undefined4 *)(param_1 + 0x98) = 0;
  }
  switch(iVar1) {
  case 0:
  case 2:
  case 4:
  case 5:
  case 7:
  case 8:
  case 9:
    if ((*(int *)(param_1 + 0x30) == 0) || (*(int *)(param_1 + 0x18) == 0)) break;
  case 6:
    FUN_0040bc5f();
    break;
  case 1:
  case 3:
    FUN_0040b830(param_1);
  }
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x50);
  return;
}

