// FUN_004db3c6 at 004db3c6

int __thiscall FUN_004db3c6(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_004db397(param_2,param_3);
  uVar2 = 0;
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x10) == 0) {
      iVar1 = -0x7fffbffb;
    }
    else if (param_3 != 0) {
      do {
        if (*(int *)(param_2 + uVar2 * 4) == 1) {
          *(undefined4 *)(param_1 + 0x14) = 1;
        }
        if (*(int *)(param_2 + uVar2 * 4) == 2) {
          *(undefined4 *)(param_1 + 0x18) = 1;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < param_3);
    }
  }
  return iVar1;
}

