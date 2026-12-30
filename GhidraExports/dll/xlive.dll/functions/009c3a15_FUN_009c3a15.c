// FUN_009c3a15 at 009c3a15

int __thiscall FUN_009c3a15(int param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  
  iVar1 = FUN_009c3ce4();
  if (iVar1 == -0x7ffffff6) {
    if (*(int *)(param_1 + 0x14) == 0) {
      FUN_0094a43a(*(undefined4 *)(param_1 + 4),0,*(undefined4 *)(param_1 + 0xc));
    }
    FUN_009c396c(&param_2);
    iVar1 = -0x7ffffff6;
  }
  else {
    FUN_009c38dc(param_2,iVar1);
    if (param_3 != '\0') {
      FUN_009c3a76();
    }
  }
  return iVar1;
}

