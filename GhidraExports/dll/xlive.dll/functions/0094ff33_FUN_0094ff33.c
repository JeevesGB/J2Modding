// FUN_0094ff33 at 0094ff33

void __thiscall FUN_0094ff33(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_2 >> 1;
  if ((param_2 & 4) == 0) {
    iVar1 = FUN_0094b770(*(undefined4 *)(param_1 + 0xa4),&param_2);
    if (iVar1 < *(int *)(param_1 + 0xb8) + -1) {
      iVar1 = *(int *)(*(int *)(param_1 + 0xbc) + 4 + iVar1 * 4) + -1;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x20);
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 0x20);
  }
  FUN_0094fcbd(iVar1,uVar2 & 1);
  return;
}

