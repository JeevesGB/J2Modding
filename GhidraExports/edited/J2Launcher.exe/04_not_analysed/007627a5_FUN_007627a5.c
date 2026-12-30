// FUN_007627a5 at 007627a5

void FUN_007627a5(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_007626f4();
  iVar3 = *(int *)(iVar2 + 0x184);
  if (iVar3 == 0) {
    iVar3 = 0xf;
  }
  piVar1 = (int *)(iVar2 + 0x84 + iVar3 * 4);
  if ((*piVar1 != 0) && ((*(byte *)(iVar2 + 0xc4 + iVar3 * 4) & 1) != 0)) {
    FUN_0076374b(*piVar1);
    *piVar1 = 0;
  }
  *piVar1 = param_1;
  *(undefined4 *)(iVar2 + 0xc4 + iVar3 * 4) = param_2;
  return;
}

