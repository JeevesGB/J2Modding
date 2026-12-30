// FUN_008e6ed1 at 008e6ed1

undefined4 FUN_008e6ed1(int param_1,undefined4 *param_2,uint param_3,int param_4,uint *param_5)

{
  ushort uVar1;
  ushort *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  
  uVar4 = param_3;
  puVar3 = param_2;
  if (param_2[0xc] == 1) {
    uVar11 = param_2[0x11];
    uVar6 = (uint)*(ushort *)(param_2 + 0x10);
  }
  else {
    uVar11 = 0;
    uVar6 = 0;
  }
  uVar21 = 0;
  uVar20 = param_2[0xe];
  uVar19 = param_2[0xd];
  uVar16 = 0;
  uVar7 = (uint)*(byte *)(param_2 + 10);
  uVar15 = param_2[9];
  uVar8 = (uint)*(byte *)(param_2 + 7);
  uVar14 = param_2[8];
  uVar13 = param_2[5];
  uVar12 = 0x3fff;
  uVar17 = param_1;
  uVar18 = param_3;
  uVar5 = FUN_008ec31e(*param_2,param_2[1]);
  iVar9 = FUN_0097cd69(*puVar3,puVar3[1],uVar5,uVar12,uVar13,uVar8,uVar14,uVar15,uVar7,uVar6,uVar11,
                       uVar16,uVar17,uVar18,uVar19,uVar20,uVar21);
  puVar2 = (ushort *)puVar3[0xe];
  if (iVar9 == 0) {
    uVar1 = *puVar2;
    if (uVar1 == 0) {
      *param_5 = 0;
      uVar11 = 0x80070012;
    }
    else {
      uVar6 = (uint)uVar1;
      param_1 = uVar4 * 0x68 + param_4;
      if (uVar4 < uVar6) {
LAB_008e6fa5:
        uVar11 = 0x8000ffff;
      }
      else {
        if (uVar4 <= uVar6) {
          uVar6 = uVar4;
        }
        iVar9 = 0;
        param_3 = 0;
        if (uVar6 != 0) {
          param_2 = (undefined4 *)param_4;
          do {
            iVar10 = *(int *)(puVar2 + 1) + iVar9;
            if ((*(char *)(iVar10 + 0x55) == '\0') || (*(int *)(iVar10 + 0x56) == 0))
            goto LAB_008e6fa5;
            FUN_008e6dd0(iVar10,param_2,&param_1);
            param_3 = param_3 + 1;
            param_2 = (undefined4 *)((int)param_2 + 0x68);
            iVar9 = iVar9 + 0x5a;
          } while (param_3 < uVar6);
        }
        *param_5 = uVar6;
        uVar11 = 0;
      }
    }
  }
  else {
    *param_5 = 0;
    uVar11 = Ordinal_1082(0);
  }
  return uVar11;
}

