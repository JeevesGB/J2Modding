// FUN_0048de82 at 0048de82

void FUN_0048de82(void)

{
  int iVar1;
  uint uVar2;
  int unaff_ESI;
  
  if (((*(int *)(unaff_ESI + 0x3c) == 0) && (*(int *)(DAT_007a08e8 + 0x418) != 1)) &&
     (*(int *)(unaff_ESI + 0x38) != -1)) {
    uVar2 = (uint)(*(int *)(unaff_ESI + 0x38) == 1);
    iVar1 = FUN_00467afb();
    FUN_0048bed3(*(int *)(iVar1 + 0x270),uVar2);
    FUN_00420333(*(int *)(DAT_007a08e8 + 0x48),0,1,0);
    *(undefined4 *)(unaff_ESI + 0x3c) = 1;
  }
  return;
}

