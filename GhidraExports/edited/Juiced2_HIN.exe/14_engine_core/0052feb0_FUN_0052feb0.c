// FUN_0052feb0 at 0052feb0

void FUN_0052feb0(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  
  bVar3 = DAT_007a0ad4 != 0;
  *param_1 = CJETSndPlayerMgr::vftable;
  if (bVar3) {
    piVar2 = *(int **)*DAT_007a0ae8;
    piVar1 = DAT_007a0ae8;
    if (piVar2 != (int *)*DAT_007a0ae8) {
      do {
        if ((undefined4 *)piVar2[2] != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)piVar2[2])(1);
          piVar1 = DAT_007a0ae8;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)*piVar1);
    }
    FUN_0052fff0(piVar1);
    if (*piVar1 != 0) {
      FUN_0056e3b0(*piVar1);
    }
    FUN_0056e3b0((int)piVar1);
    DAT_007a0ae8 = (int *)0x0;
    DAT_007a0ae4 = 0;
  }
  *param_1 = jet::public_interface::IInterface::vftable;
  return;
}

