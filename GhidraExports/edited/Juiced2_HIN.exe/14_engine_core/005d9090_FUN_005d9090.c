// FUN_005d9090 at 005d9090

void __fastcall FUN_005d9090(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  int *apiStack_10 [3];
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x30) + 4) + -0x30 + param_1) =
       IJETMaterialDesc::vftable;
  if (*(int *)(param_1 + -0x18) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + -0x18));
    *(undefined4 *)(param_1 + -0x18) = 0;
  }
  iVar2 = (**(code **)(**(int **)(param_1 + -0x28) + 4))(*(undefined4 *)(param_1 + -0x2c));
  uVar3 = *(uint *)(iVar2 + 0x14);
  uVar5 = 0;
  if (uVar3 != 0) {
    do {
      if (*(int *)(*(int *)(param_1 + -0x1c) + uVar5 * 4) != 0) {
        FUN_0056e3b0(*(int *)(*(int *)(param_1 + -0x1c) + uVar5 * 4));
        *(undefined4 *)(*(int *)(param_1 + -0x1c) + uVar5 * 4) = 0;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar3);
  }
  if (*(int *)(param_1 + -0x1c) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + -0x1c));
    *(undefined4 *)(param_1 + -0x1c) = 0;
  }
  if (*(int *)(param_1 + -0x24) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + -0x24));
    *(undefined4 *)(param_1 + -0x24) = 0;
  }
  if (*(int *)(param_1 + -0x20) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + -0x20));
    *(undefined4 *)(param_1 + -0x20) = 0;
  }
  iVar2 = *(int *)(param_1 + -0x28);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x28) = 0;
  }
  if (*(int *)(param_1 + -0x14) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + -0x14));
  }
  iVar2 = *(int *)(param_1 + -0x10);
  if (iVar2 != 0) {
    bVar6 = DAT_007a0b9c != 0;
    if (bVar6) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar2 == 0) {
      if (bVar6) {
        LeaveCriticalSection(DAT_007abfa0);
        return;
      }
    }
    else {
      bVar7 = DAT_007a0b9c != 0;
      if (bVar7) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar4 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar4,(int *)apiStack_10,iVar2);
      if (bVar7) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*apiStack_10[0] + 0x30))(iVar2);
      FUN_00574ba0();
      if (bVar6) {
        LeaveCriticalSection(DAT_007abfa0);
      }
    }
  }
  return;
}

