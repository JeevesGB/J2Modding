// FUN_00580420 at 00580420

void __thiscall FUN_00580420(void *this,int param_1)

{
  int *piVar1;
  uint uVar2;
  DWORD DVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar5 = *(int *)(param_1 + 0x178);
  if ((iVar5 == 0) || (*(int *)(iVar5 + 0x20) == 3)) {
    FUN_0058b130(this,param_1);
    puVar7 = (undefined4 *)(param_1 + 0x40);
    puVar8 = (undefined4 *)(param_1 + 0x180);
    for (iVar5 = 0x14; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    *(short *)(param_1 + 0x38) = *(short *)(param_1 + 0x3a);
    *(short *)(param_1 + 0x3a) = *(short *)(param_1 + 0x3a) + 1;
    piVar1 = (int *)(param_1 + 0x694);
    *(ushort *)(param_1 + 0xa4) = *(ushort *)(param_1 + 0x38);
    iVar6 = *(int *)(param_1 + 0x698) - *piVar1;
    iVar5 = iVar6 >> 0x1f;
    if (iVar6 / 0x4c + iVar5 == iVar5) {
      uVar2 = 0;
    }
    else {
      uVar2 = (uint)*(ushort *)*piVar1;
    }
    *(uint *)(param_1 + 0xa8) = uVar2 << 0x10 | (uint)*(ushort *)(param_1 + 0x38);
    DVar3 = GetTickCount();
    *(DWORD *)(param_1 + 0x658) = DVar3;
    *(undefined4 *)(param_1 + 0x65c) = 0;
    *(undefined4 *)(param_1 + 0x668) = 1;
    *(undefined4 *)(param_1 + 0x470) = 4;
    local_c = 0;
    local_10 = 0;
    local_8 = 0;
    FUN_00581fe0(param_1,*(ushort *)(param_1 + 0x38),&local_10,piVar1,0);
    FUN_00586d90();
    FUN_00585730();
    if (*(int *)(param_1 + 0x178) != 0) {
      FUN_0058e920(1);
      uVar2 = 0;
      if (*(int *)(param_1 + 0x458) != 0) {
        puVar4 = (undefined8 *)(param_1 + 0x358);
        do {
          *puVar4 = puVar4[-0x20];
          puVar4[1] = puVar4[-0x1f];
          uVar2 = uVar2 + 1;
          puVar4 = puVar4 + 2;
        } while (uVar2 < *(uint *)(param_1 + 0x458));
      }
      FUN_005853e0(param_1,0xffffffff,param_1 + 0x358,0x100,&LAB_00582700,param_1);
      FUN_00585530(0xffffffff,*(undefined4 *)(param_1 + 0xa8),*(int *)(param_1 + 0x458) << 4,1);
    }
    if (*(code **)(param_1 + 0x590) != (code *)0x0) {
      (**(code **)(param_1 + 0x590))(*(undefined4 *)(param_1 + 0x594));
      return;
    }
  }
  else {
    iVar6 = *(int *)(iVar5 + 0x40);
    *(undefined4 *)(iVar5 + 0x40) = 0;
    if (iVar6 != 0) {
      FUN_00584a90();
      if (**(int **)(param_1 + 8) != 0) {
        Ordinal_56(*(int **)(param_1 + 8) + 1);
        **(undefined4 **)(param_1 + 8) = 0;
      }
      *(undefined4 *)(param_1 + 0x46c) = 2;
    }
  }
  return;
}

