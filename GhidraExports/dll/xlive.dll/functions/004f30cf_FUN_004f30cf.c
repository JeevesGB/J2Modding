// FUN_004f30cf at 004f30cf

uint FUN_004f30cf(int param_1,int param_2,int param_3,uint param_4,int param_5,int param_6)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined1 local_5;
  
  iVar6 = param_2 - *(int *)(param_6 + 0x20);
  param_1 = param_1 - *(int *)(param_6 + 0x28);
  local_5 = 0;
  uVar2 = param_1 - iVar6;
  if ((param_1 == 0) && (iVar6 == 0)) {
    uVar2 = uVar2 & 0xffffff00;
  }
  else {
    iVar6 = *(int *)(param_6 + 8);
    iVar3 = *(int *)(param_6 + 0xc);
    while (iVar6 != 0) {
      puVar5 = (uint *)(iVar3 + param_2);
      uVar8 = *puVar5;
      uVar4 = uVar8 * 0x1000 - param_5;
      uVar8 = uVar8 >> 0x14;
      iVar6 = iVar6 + -1;
      if (uVar8 < 3) {
        param_6 = 8;
      }
      else {
        param_6 = uVar8 * 2 + 4;
      }
      iVar3 = iVar3 + param_6;
      if ((uVar4 < param_4) && (puVar5 = puVar5 + 1, uVar8 != 0)) {
        local_5 = 1;
        do {
          uVar1 = (ushort)*puVar5 >> 0xc;
          piVar7 = (int *)(((ushort)*puVar5 & 0xfff) + uVar4 + param_3);
          if (uVar1 == 1) {
            if (param_1 != 0) {
              *piVar7 = *piVar7 + param_1;
            }
          }
          else if ((uVar1 == 2) && (uVar2 != 0)) {
            *piVar7 = *piVar7 + uVar2;
          }
          uVar8 = uVar8 - 1;
          puVar5 = (uint *)((int)puVar5 + 2);
        } while (uVar8 != 0);
      }
    }
    uVar2 = CONCAT31((int3)((uint)iVar3 >> 8),local_5);
  }
  return uVar2;
}

