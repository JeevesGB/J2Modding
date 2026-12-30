// FUN_00926ed1 at 00926ed1

undefined4 __thiscall FUN_00926ed1(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  uVar1 = param_2 & 0x8000007f;
  if ((int)uVar1 < 0) {
    uVar1 = (uVar1 - 1 | 0xffffff80) + 1;
  }
  if (uVar1 != 0) {
    param_2 = param_2 + (0x80 - uVar1);
  }
  uVar1 = param_3 & 0x80000007;
  if ((int)uVar1 < 0) {
    uVar1 = (uVar1 - 1 | 0xfffffff8) + 1;
  }
  if (uVar1 != 0) {
    param_3 = param_3 + (8 - uVar1);
  }
  if ((*(uint *)(param_1 + 0xc) < param_2) || (*(uint *)(param_1 + 0x10) < param_3)) {
    iVar3 = FUN_00936e15(8);
    if (iVar3 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_009266fe(param_2,param_3,0);
    }
    if (piVar4 == (int *)0x0) {
      uVar2 = 0x8007000e;
    }
    else {
      iVar3 = *piVar4;
      *piVar4 = 0;
      if (iVar3 == 0) {
        piVar5 = (int *)FUN_00926d8a(piVar4);
        if (piVar5 != (int *)0x0) {
          iVar3 = *piVar5;
          *piVar5 = 0;
          if (iVar3 != 0) {
            FUN_00926875(1);
            FUN_00926852(1);
            return 0x80004005;
          }
          if (*(int *)(param_1 + 0x14) != 0) {
            FUN_00926852(1);
          }
          if (*(int *)(param_1 + 0x18) != 0) {
            FUN_00926875(1);
          }
          *(uint *)(param_1 + 0xc) = param_2;
          *(uint *)(param_1 + 0x10) = param_3;
          *(int **)(param_1 + 0x14) = piVar5;
          *(int **)(param_1 + 0x18) = piVar4;
          return 0;
        }
        uVar2 = 0x8007000e;
      }
      else {
        uVar2 = 0x80004005;
      }
      FUN_00926875(1);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

