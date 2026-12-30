// FUN_007bfd4f at 007bfd4f

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_007bfd4f(int param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_10 [2];
  undefined4 uStack_8;
  
  uStack_8 = 0x7bfd5a;
  iVar4 = *(int *)(param_1 + 0xac);
  if (iVar4 == 0) {
    return 0;
  }
  if (param_4 != (undefined4 *)0x0) {
    FUN_007bfc70();
    *param_4 = 0;
    local_10[0] = *(undefined4 *)(param_1 + 0xa8);
    if (DAT_00a310f8 != 0) {
      iVar1 = FUN_0076601a(DAT_00a310f8,local_10);
      if (iVar1 < 0) {
        *param_4 = 0;
      }
      else {
        uVar2 = FUN_00765e8b(DAT_00a310f8,iVar1);
        *param_4 = uVar2;
      }
    }
  }
  if (param_2 == (int *)0x0) {
    return 0;
  }
  if (param_3 == (int *)0x0) {
    return 0;
  }
  uVar3 = *(uint *)(iVar4 + 0xc) & 0xc3f8000;
  if (uVar3 < 0x80001) {
    if (uVar3 == 0x80000) {
      iVar1 = 4;
    }
    else if (uVar3 == 0x8000) {
      iVar1 = 0;
    }
    else if (uVar3 == 0x10000) {
      iVar1 = 1;
    }
    else if (uVar3 == 0x20000) {
      iVar1 = 2;
    }
    else {
      if (uVar3 != 0x40000) goto LAB_007bfe69;
      iVar1 = 3;
    }
    goto LAB_007bfe07;
  }
  if (uVar3 == 0x200000) {
    iVar1 = FUN_00832faf();
LAB_007bfe0e:
    *param_2 = iVar1;
  }
  else {
    if (uVar3 == 0x4000000) {
      if (*(int *)(iVar4 + 0x1c) == 0x80) {
        iVar1 = 7;
      }
      else {
        if (*(int *)(iVar4 + 0x1c) != 0x100) goto LAB_007bfe69;
        iVar1 = 8;
      }
LAB_007bfe07:
      iVar1 = (&DAT_00a310cc)[iVar1];
      goto LAB_007bfe0e;
    }
    if (uVar3 == 0x8000000) {
      if (*(int *)(iVar4 + 0x1c) == 0x80) {
        iVar1 = 9;
      }
      else {
        if (*(int *)(iVar4 + 0x1c) != 0x100) goto LAB_007bfe69;
        iVar1 = 10;
      }
      goto LAB_007bfe07;
    }
LAB_007bfe69:
    *param_2 = 0;
  }
  uVar3 = *(uint *)(iVar4 + 0xc) & 0xc00000;
  if (uVar3 == 0x400000) {
    iVar4 = 0;
  }
  else {
    if (uVar3 != 0x800000) {
      *param_3 = 0;
      goto LAB_007bfe97;
    }
    iVar4 = 1;
  }
  *param_3 = (&DAT_00a310fc)[iVar4];
LAB_007bfe97:
  if ((*param_2 != 0) && (*param_3 != 0)) {
    return 1;
  }
  return 0;
}

