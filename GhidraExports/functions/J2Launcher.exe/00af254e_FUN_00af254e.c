// FUN_00af254e at 00af254e

undefined4 FUN_00af254e(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_c [4];
  undefined4 local_8;
  
  uVar1 = FUN_00614c80();
  iVar2 = FUN_0041f76d(uVar1,8,0,&local_8);
  if (iVar2 == 0) {
    iVar2 = thunk_FUN_006d4cd5();
    if (iVar2 == 0x3f0) {
      uVar1 = FUN_00688a90();
      iVar2 = FUN_0041eb85(uVar1,8,&local_8);
      if (iVar2 != 0) goto LAB_00af25b0;
    }
    return 0;
  }
LAB_00af25b0:
                    /* WARNING: Subroutine does not return */
  __break(local_8,2,0,0,local_c);
}

