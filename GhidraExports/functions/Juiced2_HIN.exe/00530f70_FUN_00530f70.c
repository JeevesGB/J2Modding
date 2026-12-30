// FUN_00530f70 at 00530f70

undefined4 * FUN_00530f70(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined8 uVar12;
  longlong lVar13;
  int *local_c;
  undefined4 *puStack_8;
  
  piVar1 = *(int **)(param_1 + 0x1d8);
  local_c = *(int **)**(undefined4 **)(param_1 + 0x1b8);
  uVar12 = (**(code **)(*piVar1 + 0x24))();
  lVar13 = __allmul((uint)uVar12,(int)((ulonglong)uVar12 >> 0x20),1000,0);
  uVar12 = (**(code **)(*piVar1 + 0x28))();
  uVar12 = __aulldiv((uint)lVar13,(uint)((ulonglong)lVar13 >> 0x20),(uint)uVar12,
                     (uint)((ulonglong)uVar12 >> 0x20));
  puVar10 = (undefined4 *)uVar12;
  *(undefined8 *)(param_1 + 0x1a0) = uVar12;
  if (local_c != (int *)**(int **)(param_1 + 0x1b8)) {
    do {
      fVar8 = DAT_0078b774;
      piVar1 = (int *)*local_c;
      iVar2 = local_c[2];
      uVar9 = *(int *)(param_1 + 0x1a0) - *(int *)(iVar2 + 0x18c);
      *(uint *)(iVar2 + 400) = uVar9;
      if (((uVar9 < *(uint *)(iVar2 + 0x194)) &&
          (*(uint *)(iVar2 + 0x174) < *(uint *)(iVar2 + 0x19c))) &&
         (uVar9 < *(uint *)(iVar2 + 0x198))) {
        iVar11 = *(int *)(iVar2 + 0x1a0) * uVar9;
        fVar7 = (float)iVar11;
        if (iVar11 < 0) {
          fVar7 = fVar7 + 4.2949673e+09;
        }
        puStack_8 = (undefined4 *)(longlong)ROUND(fVar7 * fVar8);
        *(undefined4 **)(iVar2 + 0x174) = puStack_8;
        if (*(int *)(iVar2 + 0x178) == 0) {
LAB_0053107b:
          if ((*(byte *)(iVar2 + 0x1ec) & 8) == 0) {
            puVar10 = (undefined4 *)FUN_00536c40(iVar2);
          }
          else {
            puVar10 = (undefined4 *)FUN_00530eb0();
          }
        }
        else {
          *(uint *)(iVar2 + 0x174) = (uint)puStack_8 % *(uint *)(iVar2 + 0x19c);
          puVar10 = (undefined4 *)FUN_00536c40(iVar2);
        }
      }
      else {
        if (*(int *)(iVar2 + 0x178) == 0) goto LAB_0053107b;
        iVar11 = (uVar9 - *(uint *)(iVar2 + 0x194)) * *(int *)(iVar2 + 0x1a0);
        fVar7 = (float)iVar11;
        if (iVar11 < 0) {
          fVar7 = fVar7 + 4.2949673e+09;
        }
        uVar9 = *(uint *)(iVar2 + 0x19c);
        puStack_8 = (undefined4 *)(longlong)ROUND(fVar7 * fVar8);
        *(undefined4 **)(iVar2 + 0x174) = puStack_8;
        puVar10 = puStack_8;
        if (uVar9 != 0) {
          puVar10 = (undefined4 *)((uint)puStack_8 / uVar9);
          *(uint *)(iVar2 + 0x174) = (uint)puStack_8 % uVar9;
        }
        puVar3 = *(undefined4 **)(param_1 + 0x1b4);
        if (puVar3 != *(undefined4 **)(iVar2 + 0x130)) {
          piVar4 = *(int **)(iVar2 + 0x134);
          piVar5 = *(int **)*puVar3;
          piVar6 = (int *)*piVar4;
          if ((piVar5 != piVar4) && (piVar5 != piVar6)) {
            *(int **)piVar6[1] = piVar5;
            *(int **)piVar4[1] = piVar6;
            *(int **)piVar5[1] = piVar4;
            iVar11 = piVar5[1];
            piVar5[1] = piVar6[1];
            piVar6[1] = piVar4[1];
            piVar4[1] = iVar11;
          }
          *(undefined4 **)(iVar2 + 0x130) = puVar3;
          puVar10 = (undefined4 *)*puVar3;
          *(undefined4 *)(iVar2 + 0x134) = *puVar10;
        }
      }
      local_c = piVar1;
    } while (piVar1 != (int *)**(int **)(param_1 + 0x1b8));
  }
  return puVar10;
}

