// FUN_0076a0d7 at 0076a0d7

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_0076a0d7(void)

{
  int iVar1;
  int iVar2;
  undefined4 local_1c [5];
  undefined4 uStack_8;
  
  uStack_8 = 0x76a0e2;
  iVar2 = 0;
  if (DAT_00a2f76c != 0) {
    local_1c[0] = FUN_0076618e();
    iVar2 = FUN_00769c04(DAT_00a2f76c,local_1c);
    if (iVar2 != 0) {
      iVar1 = *(int *)(iVar2 + 0x10);
      if (iVar1 != 0) {
        *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
        FUN_00769b8a(DAT_00a2f76c,iVar1);
      }
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + -1;
      if (*(int *)(iVar2 + 0x14) < 1) {
        *(undefined4 *)(iVar2 + 0x10) = 0;
        if (iVar1 != 0) {
          *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + -1;
        }
        FUN_0076374b(iVar2);
      }
    }
  }
  return iVar2;
}

