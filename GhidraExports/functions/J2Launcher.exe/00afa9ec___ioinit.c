// __ioinit at 00afa9ec

/* Library Function - Single Match
    __ioinit
   
   Library: Visual Studio 2003 Release */

int __cdecl __ioinit(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  byte *unaff_EBX;
  uint uVar6;
  undefined4 unaff_EBP;
  byte *pbVar7;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int iVar8;
  int *piVar9;
  int *in_stack_ffffffb8;
  int local_44 [11];
  short sStack_16;
  int *piStack_14;
  
  puVar3 = _malloc(0x480);
  if (puVar3 == (undefined4 *)0x0) {
    return -1;
  }
  DAT_004241b0 = 0x20;
  DAT_004241c0 = puVar3;
  for (; puVar3 < DAT_004241c0 + 0x120; puVar3 = puVar3 + 9) {
    *puVar3 = 0xffffffff;
    puVar3[2] = 0;
    *(undefined1 *)(puVar3 + 1) = 0;
    *(undefined1 *)((int)puVar3 + 5) = 10;
  }
  piVar9 = local_44;
  FUN_00616416(piVar9);
  if ((sStack_16 != 0) && (piStack_14 != (int *)0x0)) {
    iVar8 = *piStack_14;
    pbVar7 = (byte *)(piStack_14 + 1);
    unaff_EBX = pbVar7 + iVar8;
    if (0x7ff < iVar8) {
      iVar8 = 0x800;
    }
    iVar5 = iVar8;
    if (DAT_004241b0 < iVar8) {
      puVar3 = &DAT_004241c4;
      do {
        puVar4 = _malloc(0x480);
        iVar5 = DAT_004241b0;
        if (puVar4 == (undefined4 *)0x0) break;
        DAT_004241b0 = DAT_004241b0 + 0x20;
        *puVar3 = puVar4;
        puVar2 = puVar4;
        for (; puVar4 < puVar2 + 0x120; puVar4 = puVar4 + 9) {
          *puVar4 = 0xffffffff;
          puVar4[2] = 0;
          *(undefined1 *)(puVar4 + 1) = 0;
          *(undefined1 *)((int)puVar4 + 5) = 10;
          puVar2 = (undefined4 *)*puVar3;
        }
        puVar3 = puVar3 + 1;
        iVar5 = iVar8;
      } while (DAT_004241b0 < iVar8);
    }
    uVar6 = 0;
    if (0 < iVar5) {
      do {
        if (((*(int *)unaff_EBX != -1) && ((*pbVar7 & 1) != 0)) &&
           (((*pbVar7 & 8) != 0 || (iVar8 = FUN_006d4e72(*(int *)unaff_EBX), iVar8 != 0)))) {
          puVar3 = (undefined4 *)((int)(&DAT_004241c0)[(int)uVar6 >> 5] + (uVar6 & 0x1f) * 0x24);
          *puVar3 = *(undefined4 *)unaff_EBX;
          *(byte *)(puVar3 + 1) = *pbVar7;
          iVar8 = ___crtInitCritSecAndSpinCount(puVar3 + 3,4000);
          if (iVar8 == 0) {
            return -1;
          }
          puVar3[2] = puVar3[2] + 1;
        }
        unaff_EBX = unaff_EBX + 4;
        uVar6 = uVar6 + 1;
        pbVar7 = pbVar7 + 1;
      } while ((int)uVar6 < iVar5);
    }
  }
  iVar8 = 0;
  do {
    piVar1 = DAT_004241c0 + iVar8 * 9;
    if (*piVar1 == -1) {
      *(undefined1 *)(piVar1 + 1) = 0x81;
      if (iVar8 == 0) {
        iVar5 = -10;
      }
      else {
        iVar5 = -0xb - (uint)(iVar8 != 1);
      }
      iVar5 = FUN_00608410(iVar5,piVar9,unaff_EDI,unaff_ESI,unaff_EBP,unaff_EBX,in_stack_ffffffb8);
      if (iVar5 != -1) {
        in_stack_ffffffb8 = (int *)0xafab88;
        local_44[0] = iVar5;
        uVar6 = FUN_006d4e72();
        if (uVar6 != 0) {
          *piVar1 = iVar5;
          if ((uVar6 & 0xff) == 2) {
            *(byte *)(piVar1 + 1) = *(byte *)(piVar1 + 1) | 0x40;
          }
          else if ((uVar6 & 0xff) == 3) {
            *(byte *)(piVar1 + 1) = *(byte *)(piVar1 + 1) | 8;
          }
          in_stack_ffffffb8 = piVar1 + 3;
          local_44[0] = 4000;
          unaff_EBX = (byte *)0xafabb5;
          iVar5 = ___crtInitCritSecAndSpinCount();
          if (iVar5 == 0) {
            return -1;
          }
          piVar1[2] = piVar1[2] + 1;
          goto LAB_00afabca;
        }
      }
      *(byte *)(piVar1 + 1) = *(byte *)(piVar1 + 1) | 0x40;
    }
    else {
      *(byte *)(piVar1 + 1) = *(byte *)(piVar1 + 1) | 0x80;
    }
LAB_00afabca:
    iVar8 = iVar8 + 1;
    if (2 < iVar8) {
      FUN_00696f80(DAT_004241b0);
      return 0;
    }
  } while( true );
}

