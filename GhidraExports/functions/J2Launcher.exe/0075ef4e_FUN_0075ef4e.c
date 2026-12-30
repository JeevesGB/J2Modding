// FUN_0075ef4e at 0075ef4e

undefined4 *
FUN_0075ef4e(int param_1,undefined4 param_2,int param_3,uint *param_4,int param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar2 = param_3;
  if ((((param_3 != 0) && (param_5 != 0)) && (0 < param_6)) &&
     (puVar3 = (undefined4 *)FUN_005d9d78(1,0x14), puVar3 != (undefined4 *)0x0)) {
    uVar4 = FUN_00476598(param_3,0x28);
    *puVar3 = uVar4;
    iVar5 = FUN_0075f169(param_2,param_5,param_6,*(undefined4 *)(param_3 + 0xc));
    puVar3[1] = iVar5 + param_1;
    puVar3[4] = *(undefined4 *)(param_3 + 0x10);
    puVar3[2] = *(undefined4 *)(param_3 + 0x14);
    iVar5 = FUN_0075f169(param_2,param_5,param_6,*(undefined4 *)(param_3 + 0x1c));
    iVar6 = FUN_0075f169(param_2,param_5,param_6,*(undefined4 *)(param_3 + 0x20));
    iVar7 = FUN_0075f169(param_2,param_5,param_6,*(undefined4 *)(param_3 + 0x24));
    iVar8 = FUN_005d9d78(puVar3[2],0x14);
    puVar3[3] = iVar8;
    if (iVar8 != 0) {
      param_3 = 0;
      if (0 < (int)puVar3[2]) {
        iVar8 = 0;
        do {
          *(undefined4 *)(iVar8 + puVar3[3]) = *(undefined4 *)(iVar5 + param_1 + param_3 * 4);
          uVar1 = *(uint *)(iVar5 + param_1 + param_3 * 4);
          if (((param_4 == (uint *)0x0) || (uVar1 < *param_4)) || (param_4[1] + *param_4 <= uVar1))
          {
            uVar4 = 0;
          }
          else {
            uVar4 = 1;
          }
          *(undefined4 *)(puVar3[3] + 0x10 + iVar8) = uVar4;
          *(short *)(puVar3[3] + 0xc + iVar8) = (short)param_3;
          *(undefined4 *)(puVar3[3] + 4 + iVar8) = 0;
          *(undefined4 *)(puVar3[3] + 8 + iVar8) = 0;
          param_3 = param_3 + 1;
          iVar8 = iVar8 + 0x14;
        } while (param_3 < (int)puVar3[2]);
      }
      iVar5 = 0;
      if (*(int *)(iVar2 + 0x18) < 1) {
        return puVar3;
      }
      do {
        *(undefined4 *)(puVar3[3] + 4 + (uint)*(ushort *)(iVar7 + param_1 + iVar5 * 2) * 0x14) =
             *(undefined4 *)(iVar6 + param_1 + iVar5 * 4);
        iVar8 = FUN_0075f169(param_2,param_5,param_6,*(undefined4 *)(iVar6 + param_1 + iVar5 * 4));
        uVar4 = FUN_004765cf(iVar8 + param_1);
        iVar8 = iVar5 * 2;
        iVar5 = iVar5 + 1;
        *(undefined4 *)(puVar3[3] + 8 + (uint)*(ushort *)(iVar7 + param_1 + iVar8) * 0x14) = uVar4;
      } while (iVar5 < *(int *)(iVar2 + 0x18));
      return puVar3;
    }
  }
  return (undefined4 *)0x0;
}

