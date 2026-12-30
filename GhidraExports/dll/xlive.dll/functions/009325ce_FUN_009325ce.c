// FUN_009325ce at 009325ce

void FUN_009325ce(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x124);
  if (iVar1 != 0) {
    FUN_00936e40(iVar1);
    *(int *)(param_1 + 0x124) = 0;
  }
  FUN_00934043(param_1 + 0x180);
  iVar1 = *(int *)(param_1 + 0x198);
  if (iVar1 != 0) {
    FUN_00936e40(iVar1);
    *(int *)(param_1 + 0x198) = 0;
    *(undefined4 *)(param_1 + 0x19c) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x128);
  if (iVar1 != 0) {
    FUN_00936e40(iVar1);
    *(int *)(param_1 + 0x128) = 0;
    *(undefined4 *)(param_1 + 300) = 0;
  }
  return;
}

