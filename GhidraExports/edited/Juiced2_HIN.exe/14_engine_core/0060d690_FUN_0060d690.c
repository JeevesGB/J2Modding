// FUN_0060d690 at 0060d690

void FUN_0060d690(void)

{
  int *piVar1;
  int unaff_ESI;
  
  piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
  (**(code **)(*piVar1 + 400))
            (piVar1,0,*(undefined4 *)(*(int *)(unaff_ESI + 8) + 8),0,
             *(undefined4 *)(unaff_ESI + 0x4c));
  DAT_0079e748 = unaff_ESI;
  return;
}

