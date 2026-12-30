// FUN_0095f1a8 at 0095f1a8

int __thiscall FUN_0095f1a8(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  undefined1 local_1c [24];
  
  iVar2 = FUN_0093eb31(param_2,DAT_00ab6104);
  if (iVar2 == 0) {
    iVar2 = -0x7fcffff6;
  }
  else {
    iVar3 = FUN_00953a20(iVar2);
    if (iVar3 == 0) {
      iVar2 = -0x7fcffff6;
    }
    else {
      uVar6 = DAT_00ab6180;
      uVar4 = FUN_0093eb98(param_2);
      iVar5 = FUN_0093eb31(uVar4,uVar6);
      if (iVar5 == 0) {
        iVar2 = FUN_00953989(iVar2);
        if ((iVar2 == 0) && (*(int *)(iVar3 + 0x28) == 0)) {
          piVar1 = param_1 + 7;
          *(undefined4 **)(iVar3 + 0x28) = param_1;
          if (*piVar1 == 0) {
            param_1[6] = iVar3;
          }
          else {
            *(int *)(*piVar1 + 0x20) = iVar3;
            *(int *)(iVar3 + 0x24) = *piVar1;
          }
          *piVar1 = iVar3;
          *(uint *)(iVar3 + 0xf0) = *(uint *)(iVar3 + 0xf0) | 2;
          FUN_0095a735();
          FUN_0095271b(param_2);
          puVar9 = local_1c;
          uVar6 = FUN_0093eb98(*param_1);
          iVar2 = FUN_009424db(uVar6,puVar9);
          if (-1 < iVar2) {
            iVar3 = FUN_00938c20();
            if (iVar3 == 0) {
              uVar6 = FUN_0093eb98(*param_1);
              uVar8 = 0;
              uVar7 = 1;
              uVar4 = FUN_0093eb98(param_2);
              iVar2 = FUN_00953604(uVar4,uVar7,uVar8,uVar6);
            }
            if (-1 < iVar2) {
              return iVar2;
            }
          }
          FUN_0095f04d(0);
        }
        else {
          iVar2 = -0x7ff8ffa9;
        }
      }
      else {
        iVar2 = FUN_009539a9(iVar3);
      }
    }
  }
  return iVar2;
}

