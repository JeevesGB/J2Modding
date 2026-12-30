// FUN_004a9897 at 004a9897

void FUN_004a9897(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = param_1;
  FUN_004a9947();
  FUN_004c0b34();
  FUN_004c05fd();
  piVar1 = (int *)(param_1 + 0x70);
  uVar2 = 0;
  if ((*(int *)(param_1 + 0x74) - *piVar1) / 0x4c != 0) {
    param_1 = 0;
    do {
      FUN_0049d8fa(*piVar1 + param_1);
      param_1 = param_1 + 0x4c;
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)((*(int *)(iVar3 + 0x74) - *piVar1) / 0x4c));
  }
  FUN_004c075f();
  FUN_004c068f();
  iVar3 = 0;
  if (0 < (int)(*(int *)(param_2 + 0xf0) - *(int *)(param_2 + 0xec) & 0xfffffffcU)) {
    do {
      FUN_0047f22c(*(int *)(*(int *)(param_2 + 0xec) + iVar3 * 4) + 0x5c);
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_2 + 0xf0) - *(int *)(param_2 + 0xec) >> 2);
  }
  return;
}

