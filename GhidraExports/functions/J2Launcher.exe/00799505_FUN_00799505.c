// FUN_00799505 at 00799505

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00799505(void)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_ECX;
  int unaff_EBP;
  
  FUN_005d811c();
  if (*(int *)(unaff_EBP + 8) != 0) {
    iVar1 = thunk_FUN_004e284b(*(undefined4 *)(unaff_EBP + 8));
    if (iVar1 == 0) {
      uVar2 = (*DAT_00cc7492)();
      uVar2 = FUN_00489380(unaff_EBP + -0x1410,s_70017FD4FC85A313DBFFE108ED826C48_00c89200,uVar2);
      *(undefined4 *)(unaff_EBP + -4) = 0;
      FUN_004e1a9a(uVar2);
      if (*(int *)(unaff_EBP + -0x10) != 0) {
        _free(*(void **)(unaff_EBP + -0x10));
      }
      uVar2 = 0;
      goto LAB_0079957d;
    }
  }
  if (*(void **)(extraout_ECX + 8) != (void *)0x0) {
    _free(*(void **)(extraout_ECX + 8));
    *(undefined4 *)(extraout_ECX + 8) = 0;
  }
  *(undefined4 *)(extraout_ECX + 4) = 0;
  uVar2 = 1;
LAB_0079957d:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar2;
}

