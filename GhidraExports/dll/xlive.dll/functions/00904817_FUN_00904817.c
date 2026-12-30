// FUN_00904817 at 00904817

void __thiscall FUN_00904817(int param_1,int param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if (param_3 != *(int *)(param_2 + 0xe8)) {
    return;
  }
  *(int *)(param_2 + 0xac) = *(int *)(param_2 + 0xac) + 0x20000;
  *(int *)(param_2 + 0xe8) = param_3 + 1;
  FUN_008f30c1(0x20,1);
  FUN_008f31fd(param_2,*(undefined4 *)(param_2 + 0x34),0,0);
  bVar1 = *(byte *)(param_2 + 0xa0);
  if (bVar1 < 3) {
    return;
  }
  if (bVar1 < 5) {
    FUN_008f30c1(1,1);
    *(undefined1 *)(param_2 + 0xa0) = 9;
    return;
  }
  if (bVar1 == 5) {
    if (*(int **)(param_2 + 0x48) == (int *)(param_2 + 0x48)) {
      *(undefined1 *)(param_2 + 0xa0) = 7;
      return;
    }
  }
  else if (bVar1 != 6) {
    if (bVar1 != 8) {
      return;
    }
    goto LAB_00904894;
  }
  *(undefined1 *)(param_2 + 0xa0) = 8;
LAB_00904894:
  uVar2 = (uint)*(byte *)(*(int *)(param_2 + 8) * 0x40 + 0xa1f + param_1) * 10 +
          *(int *)(param_1 + 0x48);
  if ((*(uint *)(param_2 + 0xb8) == 0) || (uVar2 < *(uint *)(param_2 + 0xb8))) {
    uVar3 = FUN_008fe61f(param_2 + 0x8c,uVar2 - *(int *)(param_1 + 0x48));
    *(undefined4 *)(param_2 + 0xb8) = uVar3;
  }
  return;
}

