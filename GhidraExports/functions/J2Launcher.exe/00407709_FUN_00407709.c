// FUN_00407709 at 00407709

void FUN_00407709(void)

{
  int iVar1;
  int unaff_EBP;
  undefined8 uVar2;
  
  thunk_FUN_00cfe320();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  uVar2 = thunk_FUN_00cfd830(0x400000);
  iVar1 = (int)((ulonglong)uVar2 >> 0x20);
  if ((int)uVar2 != 0) {
    iVar1 = thunk_FUN_00cfdca0(iVar1,*(int *)(unaff_EBP + 8) - iVar1);
    if (iVar1 != 0) {
      *(undefined4 *)(unaff_EBP + -4) = 0xfffffffe;
      goto LAB_00407768;
    }
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xfffffffe;
LAB_00407768:
  FUN_00405415();
  return;
}

