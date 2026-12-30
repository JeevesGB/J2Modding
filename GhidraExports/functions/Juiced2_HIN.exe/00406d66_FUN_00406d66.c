// FUN_00406d66 at 00406d66

void FUN_00406d66(int param_1)

{
  int iVar1;
  int iVar2;
  int extraout_ECX;
  int extraout_EDX;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  int local_38 [4];
  int local_28 [4];
  int local_18 [5];
  
  if ((*(int *)(DAT_007a08e8 + 0x434) != 0) && (iVar2 = *(int *)(DAT_007a08e8 + 0x48), iVar2 != 0))
  {
    iVar1 = FUN_00408cd6();
    if ((iVar1 != 0) &&
       ((iVar2 = *(int *)(iVar2 + 0x28), *(int *)(iVar2 + 0x10) != 0 &&
        (*(int *)(DAT_007992a8 + 0x34) == 0)))) {
      if (*(int *)(extraout_EDX + 0x41c) == 6) {
        piVar3 = (int *)(param_1 + 0x504);
        if (*piVar3 == 1) {
          *piVar3 = -1;
          *(undefined4 *)(*(int *)(*(int *)(extraout_EDX + 0x48) + 0x28) + 0x10) = 0;
          *(undefined4 *)(DAT_007992b0 + 0x28) = 1;
          FUN_00401316(1,2);
        }
        else if (*piVar3 == 0) {
          *piVar3 = -1;
          *(undefined4 *)(*(int *)(extraout_EDX + 0x54) + 0x10) = 9;
          *(undefined4 *)(*(int *)(*(int *)(extraout_EDX + 0x48) + 0x28) + 0x10) = 0;
        }
        else {
          iVar2 = FUN_00550d20();
          if (iVar2 == 0) {
            FUN_0040c436(local_38);
            FUN_0040c436(local_28);
            FUN_0040c436(local_18);
            uVar8 = 1;
            piVar7 = local_38;
            piVar6 = local_28;
            piVar5 = local_18;
            uVar4 = 4;
            FUN_00408cd6();
            FUN_005513a0(uVar4,piVar5,piVar6,piVar7,piVar3,uVar8);
            if (local_18[0] != 0) {
              FUN_0056e3b0(local_18[0]);
            }
            if (local_28[0] != 0) {
              FUN_0056e3b0(local_28[0]);
            }
            if (local_38[0] != 0) {
              FUN_0056e3b0(local_38[0]);
            }
          }
        }
      }
      else {
        *(undefined4 *)(iVar2 + 0x10) = 0;
        FUN_00408cd6();
        iVar2 = FUN_00550d20();
        if (iVar2 != 0) {
          *(undefined4 *)(extraout_ECX + 0xbc) = 1;
        }
      }
    }
  }
  return;
}

