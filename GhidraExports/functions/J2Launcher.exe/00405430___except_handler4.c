// __except_handler4 at 00405430

/* Library Function - Single Match
    __except_handler4
   
   Library: Visual Studio 2005 Release */

uint __except_handler4(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int unaff_retaddr;
  undefined4 uStack_14;
  int *local_8;
  undefined4 local_4;
  
  piVar6 = (int *)(*(uint *)(param_2 + 8) ^ DAT_00440430);
  uStack_14 = (uint)(uint3)uStack_14;
  iVar1 = param_2 + 0x10;
  if (*piVar6 != -2) {
    FUN_00403596();
  }
  FUN_00403596();
  if ((*(byte *)(param_1 + 1) & 0x66) == 0) {
    local_8 = param_1;
    local_4 = param_3;
    *(int ***)(param_2 + -4) = &local_8;
    iVar5 = *(int *)(param_2 + 0xc);
    if (*(int *)(param_2 + 0xc) == -2) {
      return uStack_14;
    }
    do {
      iVar2 = piVar6[iVar5 * 3 + 4];
      if (piVar6[iVar5 * 3 + 5] != 0) {
        iVar3 = _EH4_CallFilterFunc(piVar6[iVar5 * 3 + 5],iVar1);
        uStack_14 = CONCAT13(1,(uint3)uStack_14);
        if (iVar3 < 0) goto LAB_004054db;
        if (0 < iVar3) {
          if (((*param_1 == -0x1f928c9d) && (DAT_00443368 != (code *)0x0)) &&
             (iVar3 = FUN_00407702(&DAT_00443368), iVar3 != 0)) {
            (*DAT_00443368)(param_1,1);
          }
          thunk_FUN_0103a00e();
          if (*(int *)(param_2 + 0xc) != iVar5) {
            thunk_FUN_00e1d008(iVar1,&DAT_00440430);
            param_2 = unaff_retaddr;
          }
          *(int *)(param_2 + 0xc) = iVar2;
          if (*piVar6 != -2) {
            FUN_00403596();
          }
          FUN_00403596();
          uVar4 = _EH4_TransferToHandler((piVar6 + iVar5 * 3 + 4)[2],iVar1);
          return uVar4;
        }
      }
      iVar5 = iVar2;
    } while (iVar2 != -2);
    if (uStack_14._3_1_ == '\0') {
      return uStack_14;
    }
  }
  else {
    if (*(int *)(param_2 + 0xc) == -2) {
      return uStack_14;
    }
    thunk_FUN_00e1d008(iVar1,&DAT_00440430);
  }
LAB_004054db:
  if (*piVar6 != -2) {
    FUN_00403596();
  }
  FUN_00403596();
  return uStack_14;
}

