// FUN_0084a251 at 0084a251

int FUN_0084a251(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  uint *unaff_retaddr;
  undefined1 auStack_20 [12];
  int local_14 [3];
  int iStack_8;
  undefined8 *puStack_4;
  
  piVar1 = param_1;
  iVar2 = (**(code **)(*param_1 + 4))(local_14,0x14,&param_1);
  if (-1 < iVar2) {
    if (iStack_8 != 0x14) {
      return -0x7fafffbd;
    }
    FUN_0085d037(auStack_20);
    iVar2 = FUN_00845026();
    if (iVar2 == 0) {
      uVar5 = 0;
    }
    else {
      iVar2 = FUN_00845026();
      if (iVar2 == 2) {
        uVar5 = FUN_0085d05c();
        uVar5 = uVar5 | 0x80510000;
      }
      else {
        uVar5 = 0x8050000e;
      }
      iVar2 = FUN_0085d067();
      if (0 < iVar2) {
        iVar3 = FUN_00862cee(iVar2 + 1);
        if (iVar3 != 0) {
          iVar4 = (**(code **)(*piVar1 + 4))(iVar3,iVar2,&iStack_8);
          if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00862d11(iVar3);
          }
          if (local_14[0] != iVar2) {
                    /* WARNING: Subroutine does not return */
            FUN_00862d11(iVar3);
          }
          *(undefined1 *)(iVar3 + iVar2) = 0;
          (**(code **)(*(int *)(DAT_00a63f48 + 4) + 0x18))(0,iVar3);
                    /* WARNING: Subroutine does not return */
          FUN_00862d11(iVar3);
        }
      }
    }
    if (unaff_retaddr != (uint *)0x0) {
      *unaff_retaddr = uVar5;
    }
    if (puStack_4 != (undefined8 *)0x0) {
      uVar6 = FUN_0085d072();
      *puStack_4 = uVar6;
    }
    iVar2 = 0;
  }
  return iVar2;
}

