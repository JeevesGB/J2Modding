// FUN_004012fd at 004012fd

void FUN_004012fd(void)

{
  int iVar1;
  int *unaff_ESI;
  
  iVar1 = *(int *)(DAT_007a08e8 + 0x404);
  *unaff_ESI = iVar1;
  if (iVar1 != 0) {
    FUN_0056f0c0();
  }
  return;
}

