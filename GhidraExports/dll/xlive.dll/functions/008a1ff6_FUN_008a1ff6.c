// FUN_008a1ff6 at 008a1ff6

void FUN_008a1ff6(int param_1,uint param_2,int param_3)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0;
  iVar4 = 0;
  uVar2 = 1;
  do {
    if (param_2 <= uVar2) {
      return;
    }
    if (*(short *)(param_1 + iVar4 * 2) == 0x2d) {
      iVar4 = iVar4 + 1;
      uVar2 = uVar2 + 1;
    }
    else {
      uVar1 = FUN_008a1fa6(param_1,iVar4);
      *(undefined1 *)(uVar3 + param_3) = uVar1;
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 2;
      uVar2 = uVar2 + 2;
    }
  } while (uVar3 < 0x10);
  return;
}

