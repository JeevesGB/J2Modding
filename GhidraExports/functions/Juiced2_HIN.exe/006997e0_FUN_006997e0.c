// FUN_006997e0 at 006997e0

void __fastcall FUN_006997e0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  byte *pbVar5;
  int iVar6;
  int *piVar7;
  float fVar8;
  int *local_c;
  
  if (param_1[2] == 0) {
    *param_1 = FUN_006997e0;
    piVar4 = FUN_00697bf0(0xc);
    param_1[1] = piVar4;
    piVar4[1] = 0;
    FUN_00619c20("(");
    pbVar5 = FUN_0061a380((undefined1 *)0x0,0);
    FUN_0069a1e0(pbVar5);
    FUN_00619910();
    iVar6 = _strncmp(DAT_007897b4,",",1);
    if (iVar6 == 0) {
      FUN_00619820();
      FUN_00619910();
      iVar6 = _strncmp(DAT_007897b4,"looped",6);
      if (iVar6 == 0) {
        FUN_00619820();
        piVar4[1] = 1;
      }
    }
    iVar2 = 0x3f800000;
    piVar4[2] = 0x3f800000;
    FUN_00619910();
    iVar6 = _strncmp(DAT_007897b4,",",1);
    if (iVar6 == 0) {
      FUN_00619820();
      FUN_00619db0();
      piVar4[2] = iVar2;
    }
    FUN_00619c20(")");
    piVar7 = (int *)FUN_0067e870(0x7c7764,0);
    iVar6 = *piVar7;
    if (iVar6 != *piVar4) {
      if (iVar6 != 0) {
        InterlockedIncrement((LONG *)(iVar6 + 4));
      }
      piVar1 = (int *)*piVar4;
      *piVar4 = *piVar7;
      if ((piVar1 != (int *)0x0) &&
         (uVar3 = InterlockedDecrement(piVar1 + 1), (uVar3 & 0x3fff) == 0)) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    if (local_c == (int *)0x0) {
      return;
    }
    uVar3 = InterlockedDecrement(local_c + 1);
    if ((uVar3 & 0x3fff) != 0) {
      return;
    }
    if (0x4000 < (uVar3 & 0x7ffc000)) {
      (**(code **)(*local_c + 0xc))();
    }
  }
  else {
    if (param_1[2] != 1) {
      return;
    }
    iVar6 = *(int *)(DAT_007a1034 + 0x84);
    if (iVar6 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar6 + 4) + 4) + iVar6 + 8));
      piVar4 = (int *)param_1[1];
      piVar7 = (int *)*piVar4;
      fVar8 = (float)piVar4[2];
      if (piVar7 != (int *)0x0) {
        InterlockedIncrement(piVar7 + 1);
      }
      iVar2 = FUN_0068c080(iVar6,piVar7,fVar8);
      if (iVar2 != 0) {
        *(int *)(iVar2 + 0x18) = piVar4[1];
      }
    }
    param_1[2] = 3;
    if (iVar6 == 0) {
      return;
    }
    piVar4 = (int *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 4 + iVar6);
    uVar3 = InterlockedDecrement(piVar4 + 1);
    if ((uVar3 & 0x3fff) != 0) {
      return;
    }
    if (0x4000 < (uVar3 & 0x7ffc000)) {
      (**(code **)(*piVar4 + 0xc))();
      FUN_0056f130();
      return;
    }
  }
  FUN_0056f130();
  return;
}

