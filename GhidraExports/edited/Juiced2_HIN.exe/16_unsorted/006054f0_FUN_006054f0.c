// FUN_006054f0 at 006054f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_006054f0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  undefined4 *puVar7;
  uint unaff_EDI;
  uint uVar8;
  float fStack_60;
  int *piStack_5c;
  undefined4 *puStack_58;
  int *piStack_54;
  undefined1 *puStack_50;
  int *piStack_4c;
  int local_3c;
  undefined1 auStack_38 [12];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (DAT_0079c7ec == 0) {
    if (DAT_007a0d50 != DAT_007d472c) {
      DAT_007a0d50 = DAT_007d472c;
      piStack_4c = (int *)0x60552a;
      FUN_005da930();
    }
    if (*(int *)(DAT_007d472c + 0x1b0) == 0) {
      piStack_4c = (int *)0x605630;
      FUN_0057c8d0();
      piStack_4c = (int *)0x605637;
      FUN_006194a0();
      piStack_4c = (int *)0x60563e;
      FUN_0059f710();
      piStack_4c = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
      puStack_50 = (undefined1 *)0x605658;
      iVar6 = (**(code **)(*piStack_4c + 0xa4))();
      if (iVar6 == 0) {
        puStack_50 = *(undefined1 **)(param_1 + 8);
        if (*(float *)(puStack_50 + 0x2c) == 0.0) {
          piStack_54 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
        }
        else {
          piStack_54 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
          puStack_50 = puStack_50 + 0x18;
        }
        puStack_58 = (undefined4 *)0x6056a3;
        (**(code **)(*piStack_54 + 0xbc))();
        puStack_58 = (undefined4 *)0x6056af;
        puVar7 = (undefined4 *)FUN_0057c8d0();
        puStack_58 = (undefined4 *)0x6056b8;
        unaff_EDI = (**(code **)(*(int *)*puVar7 + 0x28))();
        fStack_60 = 8.847332e-39;
        FUN_0059f710();
        goto LAB_006056c3;
      }
    }
    else {
      piStack_4c = (int *)0x60554a;
      FUN_0057c8d0();
      piStack_4c = (int *)0x605551;
      FUN_006194a0();
      piStack_4c = (int *)0x605558;
      FUN_0059f710();
      piStack_4c = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
      puStack_50 = (undefined1 *)0x605571;
      iVar6 = (**(code **)(*piStack_4c + 0xa4))();
      if (iVar6 == 0) {
        iVar6 = *(int *)(param_1 + 8);
        if (*(float *)(iVar6 + 0x2c) != 0.0) {
          iVar6 = iVar6 + 0x18;
        }
        puStack_50 = auStack_38;
        piStack_54 = &local_3c;
        puStack_58 = (undefined4 *)0x6055a9;
        (**(code **)**(undefined4 **)(DAT_007d472c + 0x1a8))();
        uStack_2c = 0;
        uStack_28 = 0;
        uStack_1c = *(undefined4 *)(iVar6 + 0x10);
        uStack_18 = *(undefined4 *)(iVar6 + 0x14);
        piStack_5c = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
        puStack_58 = &uStack_2c;
        fStack_60 = 8.847047e-39;
        (**(code **)(*piStack_5c + 0xbc))();
        fStack_60 = 8.847074e-39;
        puVar7 = (undefined4 *)FUN_0057c8d0();
        fStack_60 = 8.847087e-39;
        (**(code **)(*(int *)*puVar7 + 0x28))();
        fStack_60 = 8.847096e-39;
        FUN_0059f710();
LAB_006056c3:
        piVar2 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
        fStack_60 = 0.0;
        uVar8 = DAT_0076991c;
        if ((*(byte *)(param_1 + 0xc) & 1) == 0) {
          uVar8 = unaff_EDI | 1;
        }
        (**(code **)(*piVar2 + 0xac))(piVar2,0,0,uVar8,*(undefined4 *)(param_1 + 0x10),0);
        iVar6 = *(int *)(param_1 + 8);
        if (*(float *)(iVar6 + 0x2c) == 0.0) {
          fStack_60 = (float)*(int *)(iVar6 + 8);
          if (*(int *)(iVar6 + 8) < 0) {
            fStack_60 = fStack_60 + 4.2949673e+09;
          }
          iVar3 = *(int *)(iVar6 + 0xc);
          iVar1 = *(int *)(iVar6 + 0xc);
        }
        else {
          fStack_60 = (float)*(int *)(iVar6 + 0x20);
          if (*(int *)(iVar6 + 0x20) < 0) {
            fStack_60 = fStack_60 + 4.2949673e+09;
          }
          iVar3 = *(int *)(iVar6 + 0x24);
          iVar1 = iVar3;
        }
        fStack_60 = 2.0 / fStack_60;
        fVar4 = (float)iVar1;
        if (iVar3 < 0) {
          fVar4 = fVar4 + 4.2949673e+09;
        }
        piStack_5c = (int *)(-2.0 / fVar4);
        puStack_58 = (undefined4 *)0x0;
        piStack_54 = (int *)0x0;
        if (*(float *)(iVar6 + 0x2c) == 0.0) {
          puStack_50 = (undefined1 *)0xbf800000;
          piStack_4c = (int *)0x3f800000;
        }
        else {
          piVar2 = *(int **)(param_1 + 8);
          fVar4 = (float)*piVar2;
          if (*piVar2 < 0) {
            fVar4 = fVar4 + 4.2949673e+09;
          }
          fVar5 = (float)piVar2[6];
          if (piVar2[6] < 0) {
            fVar5 = fVar5 + 4.2949673e+09;
          }
          puStack_50 = (undefined1 *)((fVar4 - fVar5) * fStack_60 - 1.0);
          fVar4 = (float)piVar2[1];
          if (piVar2[1] < 0) {
            fVar4 = fVar4 + 4.2949673e+09;
          }
          fVar5 = (float)piVar2[7];
          if (piVar2[7] < 0) {
            fVar5 = fVar5 + 4.2949673e+09;
          }
          piStack_4c = (int *)((fVar4 - fVar5) * (float)piStack_5c + 1.0);
        }
        FUN_005d75c0(&fStack_60);
        _DAT_007b1d60 = fStack_60;
        _DAT_007b1d64 = (float)piStack_5c;
        _DAT_007b1d68 = puStack_58;
        _DAT_007b1d6c = piStack_54;
        _DAT_007b1d70 = (float)puStack_50;
        _DAT_007b1d74 = (float)piStack_4c;
        _DAT_007b1d78 = 0;
        DAT_0079c7ec = param_1;
        _DAT_007b1d7c = 0x3f800000;
        return 1;
      }
    }
  }
  return 0;
}

