// FUN_00409b54 at 00409b54

void FUN_00409b54(void)

{
  int iVar1;
  int *unaff_ESI;
  
  if (*(int *)(DAT_007a08e8 + 0x48) == 0) {
    *unaff_ESI = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(DAT_007a08e8 + 0x48) + 0x58);
    *unaff_ESI = iVar1;
    if (iVar1 != 0) {
      FUN_0056f0c0();
    }
  }
  return;
}

