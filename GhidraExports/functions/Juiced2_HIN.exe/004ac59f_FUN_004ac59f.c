// FUN_004ac59f at 004ac59f

undefined4 FUN_004ac59f(int *param_1,uint *param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  int unaff_ESI;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(unaff_ESI + 0x7c) - *(int *)(unaff_ESI + 0x78) >> 2 != 0) {
    do {
      bVar1 = FUN_0046aa20(*(int **)(*(int *)(unaff_ESI + 0x78) + uVar2 * 4),param_1);
      if (CONCAT31(extraout_var,bVar1) != 0) {
        *param_2 = uVar2;
        return 1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)(unaff_ESI + 0x7c) - *(int *)(unaff_ESI + 0x78) >> 2));
  }
  *param_2 = 0xffffffff;
  return 0;
}

