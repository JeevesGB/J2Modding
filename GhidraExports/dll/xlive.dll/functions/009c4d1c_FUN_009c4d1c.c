// FUN_009c4d1c at 009c4d1c

int __fastcall FUN_009c4d1c(int param_1)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 0x51) = 0;
  iVar1 = FUN_00543191(0xc38);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_00983374();
  }
  *(int *)(param_1 + 0x44) = iVar1;
  if (iVar1 == 0) {
    iVar1 = -0x7ff8fff2;
  }
  else {
    iVar1 = FUN_009833df(*(undefined4 *)(param_1 + 0x40),-(*(char *)(param_1 + 0x3d) != '\0') & 2,
                         *(undefined4 *)(param_1 + 0x38),0,0,0,0,*(undefined4 *)(param_1 + 0x48),
                         *(undefined4 *)(param_1 + 0x4c),0);
    if (-1 < iVar1) {
      iVar1 = -0x7ffffff6;
    }
  }
  return iVar1;
}

