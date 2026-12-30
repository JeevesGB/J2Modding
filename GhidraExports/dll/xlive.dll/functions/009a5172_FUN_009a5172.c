// FUN_009a5172 at 009a5172

undefined4
FUN_009a5172(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5,
            uint param_6)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int extraout_ECX;
  
  if (((undefined4 *)(param_1 + param_6))[1] == 0x10) {
    iVar3 = FUN_009a515f(*(undefined4 *)(param_1 + param_6));
    if (iVar3 == 0) {
      iVar3 = -0x7ff8f99a;
      goto LAB_009a5219;
    }
    iVar3 = *(int *)(extraout_ECX + 0xc);
    if (iVar3 == 1) {
                    /* WARNING: Subroutine does not return */
      FUN_004d436c(*(undefined4 *)(extraout_ECX + 8),param_3,param_4,param_5 + 1,param_6 - 4);
    }
    if (iVar3 == 2) {
                    /* WARNING: Subroutine does not return */
      FUN_004d436c(*(undefined4 *)(extraout_ECX + 8),param_3,param_4,param_5 + 1,param_6 - 4);
    }
    if (iVar3 == -0x3fffff) {
      iVar3 = FUN_009d1c92(*(undefined4 *)(extraout_ECX + 8),param_3,param_4,param_5 + 1,param_6 - 4
                          );
      goto LAB_009a5219;
    }
    iVar3 = -0x7fffbfff;
  }
  else {
    iVar3 = -0x7ff8fa4a;
LAB_009a5219:
    if (iVar3 == 0) goto LAB_009a5230;
  }
  uVar1 = param_6;
  piVar2 = param_5;
  if (param_5 != (int *)0x0) {
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *(undefined1 *)piVar2 = 0;
      piVar2 = (int *)((int)piVar2 + 1);
    }
  }
LAB_009a5230:
  if (3 < param_6) {
    *param_5 = iVar3;
  }
  return 0;
}

