// FUN_0045b8ec at 0045b8ec

void FUN_0045b8ec(void)

{
  int *piVar1;
  int unaff_ESI;
  int iVar2;
  
  piVar1 = (int *)(unaff_ESI + 0x220);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 < 0) {
    *(undefined4 *)(unaff_ESI + 0x220) = 0;
  }
  if ((*(int **)(unaff_ESI + 0x27c) != (int *)0x0) && (*(int *)(unaff_ESI + 8) == 0)) {
    (**(code **)(**(int **)(unaff_ESI + 0x27c) + 4))();
    iVar2 = (*(int *)(*(int *)(unaff_ESI + 0x1a8) + 0x10e4) << 0xe) >> 0x1c;
    if (*(int *)(unaff_ESI + 0x218) < iVar2) {
      (**(code **)(**(int **)(unaff_ESI + 0x27c) + 8))();
      *(undefined4 *)(unaff_ESI + 0x220) = 2;
    }
    else if (iVar2 < *(int *)(unaff_ESI + 0x218)) {
      (**(code **)(**(int **)(unaff_ESI + 0x27c) + 0xc))();
    }
    *(int *)(unaff_ESI + 0x218) = iVar2;
  }
  return;
}

