// FUN_00896f56 at 00896f56

undefined4 __thiscall FUN_00896f56(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int **)(param_1 + 8) == (int *)0x0) {
    *param_3 = 0;
    uVar2 = 0;
  }
  else {
    iVar1 = *(int *)(**(int **)(param_1 + 8) + param_2 * 4);
    if ((*(int *)(*(int *)(iVar1 + 0xc) + 0x24) == 0) || (*(int *)(*(int *)(iVar1 + 8) + 0x20) != 0)
       ) {
      uVar2 = *(undefined4 *)(DAT_00a799b4 + 0x58);
    }
    else {
      uVar2 = *(undefined4 *)(DAT_00a799b4 + 0x58);
    }
    uVar2 = FUN_009c15ca(param_3,uVar2,0);
  }
  return uVar2;
}

