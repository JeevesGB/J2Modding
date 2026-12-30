// FUN_004fd689 at 004fd689

void FUN_004fd689(void)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  
  iVar2 = FUN_004f6235(DAT_007992a4,0);
  if ((iVar2 != 0) && (*(int *)(DAT_007a08e8 + 0x41c) == 6)) {
    if ((*(int *)(DAT_007a08e8 + 0x434) != 0) &&
       (bVar1 = FUN_004c6e86(), CONCAT31(extraout_var,bVar1) == 0)) {
      return;
    }
    FUN_004fd7be();
    FUN_004fd6db();
    FUN_004fd91b();
    FUN_004fda6b();
  }
  return;
}

