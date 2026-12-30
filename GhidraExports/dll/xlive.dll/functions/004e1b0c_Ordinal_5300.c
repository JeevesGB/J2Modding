// Ordinal_5300 at 004e1b0c

/* WARNING: Unable to track spacebase fully for stack */

uint Ordinal_5300(uint param_1,uint param_2,undefined4 param_3,uint param_4,int param_5,int param_6,
                 int param_7,undefined4 *param_8)

{
  byte *pbVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  DWORD DVar7;
  char *pcVar8;
  char extraout_CL;
  undefined4 extraout_ECX;
  char extraout_DH;
  undefined4 unaff_EBX;
  int iVar9;
  undefined1 *puVar10;
  int *piVar11;
  int *piVar12;
  int unaff_EDI;
  char cVar13;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  uint local_14;
  undefined4 *local_10;
  int local_c;
  uint local_8;
  
                    /* 0xe1b0c  5300   */
  if (((3 < param_2) || (param_6 == 0)) || (cVar13 = '\0', param_5 == 0)) {
    return 0x57;
  }
  uVar4 = FUN_009484d8();
  puVar3 = param_8;
  iVar9 = CONCAT31((int3)((uint)uVar4 >> 8),(char)uVar4 + extraout_DH + cVar13) * -0x71;
  *(undefined4 *)(unaff_EDI + -0x50) = extraout_ECX;
  if (param_8 != (undefined4 *)0x0) {
    *(undefined4 *)(iVar9 + -4) = 1;
    *(undefined4 *)(iVar9 + -8) = 0x4e1b4f;
    iVar5 = FUN_005388b3();
    if (iVar5 < 0) {
      *(undefined4 *)(iVar9 + -4) = 0x15;
      goto LAB_004e1b67;
    }
    *(undefined4 *)(iVar9 + -4) = 0;
    *(undefined4 *)(iVar9 + -8) = 0;
    *(uint *)(iVar9 + -0xc) = param_2;
    *(undefined4 *)(iVar9 + -0x10) = 0x4e1b61;
    iVar5 = FUN_00538809();
    if (iVar5 != 0) {
      *puVar3 = 0xffffffff;
      *(undefined4 *)(iVar9 + -4) = unaff_EBX;
      if ((((((param_1 & 0xffffe040) != 0) || (((param_1 & 8) != 0 && ((param_1 & 0x20) == 0)))) ||
           (((param_1 & 0x10) != 0 && ((param_1 & 4) == 0)))) ||
          ((((param_1 & 0x10) != 0 && ((param_1 & 0x20) == 0)) ||
           (((param_1 & 1) != 0 && ((param_1 & 0x2c) == 0)))))) ||
         (((param_1 & 0xf80) != 0 &&
          (((param_1 & 10) == 0 ||
           (((((param_1 & 2) == 0 && ((param_1 & 8) != 0)) &&
             ((param_1 & 0xf80) != (param_1 & 0x400))) ||
            (((param_1 & 0x200) != 0 && ((param_1 & 0x800) != 0)))))))))) {
        *(undefined4 *)(iVar9 + -8) = 0x57;
        return *(uint *)(iVar9 + -8);
      }
      *(undefined4 **)(iVar9 + -8) = puVar3;
      *(undefined4 *)(iVar9 + -0xc) = 0x4e1be8;
      uVar6 = FUN_00548684();
      if (uVar6 != 0) {
        return uVar6;
      }
      param_8 = (undefined4 *)0x0;
      *(undefined4 ***)(iVar9 + -8) = &param_8;
      *(undefined4 *)(iVar9 + -0xc) = *puVar3;
      *(undefined4 *)(iVar9 + -0x10) = 0x4e1c00;
      uVar6 = FUN_005486c1();
      if (uVar6 != 0) {
        return uVar6;
      }
      local_10 = (undefined4 *)param_2;
      local_14 = param_4;
      local_18 = param_3;
      local_c = param_6;
      local_8 = param_5;
      *(undefined4 *)(iVar9 + -8) = 0x1c;
      local_20 = param_8;
      *(undefined4 **)(iVar9 + -0xc) = &local_20;
      *(int *)(iVar9 + -0x10) = param_7;
      local_1c = param_1;
      *(undefined4 *)(iVar9 + -0x14) = 0xb0010;
      *(undefined4 *)(iVar9 + -0x18) = 0xfb;
      *(undefined4 *)(iVar9 + -0x1c) = 0x4e1c49;
      iVar5 = FUN_005386f9();
      puVar10 = (undefined1 *)(iVar9 + -4);
      piVar11 = (int *)(iVar9 + -4);
      if (-1 < iVar5) {
        if (param_7 == 0) {
          puVar10 = (undefined1 *)(iVar9 + -8);
          *(undefined4 *)(iVar9 + -8) = 0x4e1c76;
          DVar7 = GetLastError();
          if ((DVar7 != 0) && ((DVar7 & 0xffff) != 0x490)) goto LAB_004e1c4d;
          uVar6 = DVar7 & 0xffff;
          piVar11 = (int *)puVar10;
        }
        else {
          uVar6 = 0x3e5;
        }
        if (uVar6 == 0x3e5) {
          return 0x3e5;
        }
        piVar11[-1] = 0x4e1c95;
        pcVar8 = (char *)FUN_004ca823();
        cVar13 = *pcVar8;
        *pcVar8 = *pcVar8 + (char)pcVar8;
        if (!SCARRY1(cVar13,(char)pcVar8)) {
          pbVar1 = (byte *)(puVar3 + 4);
          bVar2 = extraout_CL - 1U & 7;
          *pbVar1 = *pbVar1 >> bVar2 | *pbVar1 << 8 - bVar2;
          piVar11[-1] = 0x4e1cac;
          Ordinal_5251();
          *puVar3 = 0;
          return uVar6;
        }
        piVar11[-1] = 0x4e1d03;
        uVar6 = FUN_005486c1();
        if (uVar6 == 0) {
          local_14 = param_2;
          local_c = param_3;
          piVar11[1] = 0x10;
          local_8 = param_4;
          *piVar11 = (int)&local_14;
          piVar11[-1] = param_5;
          local_10 = puVar3;
          piVar11[-2] = 0xb0018;
          piVar11[-3] = 0xfb;
          piVar11[-4] = 0x4e1d36;
          iVar5 = FUN_005386f9();
          piVar12 = piVar11 + 2;
          if (iVar5 < 0) {
            uVar6 = 0x65b;
            piVar12 = piVar11 + 2;
          }
          else if (param_5 == 0) {
            piVar12 = piVar11 + 1;
            piVar11[1] = 0x4e1d4d;
            DVar7 = GetLastError();
            uVar6 = -(uint)(DVar7 != 0) & 0x65b;
          }
          else {
            uVar6 = 0x3e5;
          }
          *(uint *)((int)piVar12 + -4) = param_2;
          *(undefined4 *)((int)piVar12 + -8) = 0x4e1d68;
          FUN_004fe720();
        }
        return uVar6;
      }
LAB_004e1c4d:
                    /* WARNING: Subroutine does not return */
      *(undefined **)(puVar10 + -4) = &UNK_004e1c52;
      FUN_0090bb64();
    }
  }
  *(undefined4 *)(iVar9 + -4) = 0x57;
LAB_004e1b67:
  return *(uint *)(iVar9 + -4);
}

