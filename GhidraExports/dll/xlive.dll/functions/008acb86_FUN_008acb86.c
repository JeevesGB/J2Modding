// FUN_008acb86 at 008acb86

int __thiscall FUN_008acb86(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_008ac7f5();
  if ((-1 < iVar1) && (iVar1 = FUN_008ac63c(*param_2), -1 < iVar1)) {
    if (*(int *)(param_1 + 0x9c) == 4) {
      uVar2 = FUN_009cfaa7(0,*(undefined4 *)(param_1 + 0x90));
      FUN_00883e75(*(undefined4 *)(param_1 + 0x8c),uVar2);
    }
    else {
      iVar1 = FUN_00543191(0xd6c);
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_009c9339(0x4000);
      }
      *(int *)(param_1 + 0xa0) = iVar1;
      if (iVar1 == 0) {
        iVar1 = -0x7ff8fff2;
      }
      else {
        iVar1 = FUN_008ac49e(*(undefined4 *)(param_1 + 0x90));
        if (-1 < iVar1) {
          if (*(int *)(param_1 + 0x9c) == 1) {
            FUN_008ac741();
          }
          else if (*(int *)(param_1 + 0x94) != 0) {
            iVar3 = FUN_00543191(0xd6c);
            if (iVar3 == 0) {
              iVar3 = 0;
            }
            else {
              iVar3 = FUN_009c9339(0x2000);
            }
            *(int *)(param_1 + 0xa4) = iVar3;
            if (iVar3 != 0) {
              FUN_008ac4ff(0);
            }
          }
        }
      }
    }
  }
  return iVar1;
}

