// FUN_0080fd40 at 0080fd40

int FUN_0080fd40(void)

{
  short sVar1;
  ushort uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int iVar6;
  int *extraout_ECX;
  uint uVar7;
  int unaff_EBP;
  char *pcVar8;
  undefined1 auStack_94 [52];
  
  FUN_005d811c();
  puVar3 = *(undefined4 **)(unaff_EBP + 8);
  *(undefined4 *)(unaff_EBP + -0x2c) = *puVar3;
  *(undefined4 *)(unaff_EBP + -0x28) = puVar3[1];
  *(undefined1 **)(unaff_EBP + 8) = auStack_94;
  uVar7 = 0;
  *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(unaff_EBP + 0xc);
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  FUN_004e1cbf(*(undefined4 *)(unaff_EBP + 0xc));
  uVar4 = FUN_0080e750(unaff_EBP + -0x60);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  uVar4 = FUN_0082a00d(uVar4);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(unaff_EBP + -0x14) = uVar4;
  FUN_0061e278();
  do {
    if ((uint)(extraout_ECX[1] + extraout_ECX[2]) <= (int)puVar3 + uVar7) goto LAB_0080feba;
    iVar6 = *(int *)(unaff_EBP + -0x10);
    pbVar5 = (byte *)((int)puVar3 + iVar6);
    *pbVar5 = *pbVar5 ^ (char)(uVar7 % *(uint *)(unaff_EBP + -0x14)) +
                        *(char *)((int)uVar7 % 4 + -0x18 + unaff_EBP);
    uVar7 = iVar6 + 1;
    *(uint *)(unaff_EBP + -0x10) = uVar7;
  } while (uVar7 < 0x40);
  sVar1 = *(short *)(puVar3 + 10);
  if ((sVar1 != 0) && (*(undefined4 *)(unaff_EBP + 8) = 0, sVar1 != 0)) {
    pbVar5 = (byte *)((int)puVar3 + uVar7);
    *(byte **)(unaff_EBP + -0x20) = pbVar5;
    do {
      if ((byte *)(extraout_ECX[1] + extraout_ECX[2]) <= pbVar5) goto LAB_0080feba;
      pbVar5 = *(byte **)(unaff_EBP + -0x20);
      iVar6 = *(int *)(unaff_EBP + -0x10);
      *pbVar5 = *pbVar5 ^ (char)(uVar7 % *(uint *)(unaff_EBP + -0x14)) +
                          *(char *)((int)uVar7 % 4 + -0x18 + unaff_EBP);
      *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + 1;
      uVar2 = *(ushort *)(puVar3 + 10);
      uVar7 = iVar6 + 1;
      pbVar5 = pbVar5 + 1;
      *(uint *)(unaff_EBP + -0x10) = uVar7;
      *(byte **)(unaff_EBP + -0x20) = pbVar5;
    } while (*(int *)(unaff_EBP + 8) < (int)(uint)uVar2);
  }
  sVar1 = *(short *)(puVar3 + 0xc);
  if (sVar1 != 0) {
    *(undefined4 *)(unaff_EBP + 8) = 0;
    if (sVar1 != 0) {
      pbVar5 = (byte *)((int)puVar3 + uVar7);
      *(byte **)(unaff_EBP + -0x20) = pbVar5;
      do {
        if ((byte *)(extraout_ECX[1] + extraout_ECX[2]) <= pbVar5) goto LAB_0080feba;
        pbVar5 = *(byte **)(unaff_EBP + -0x20);
        iVar6 = *(int *)(unaff_EBP + -0x10);
        *pbVar5 = *pbVar5 ^ (char)(uVar7 % *(uint *)(unaff_EBP + -0x14)) +
                            *(char *)((int)uVar7 % 4 + -0x18 + unaff_EBP);
        uVar2 = *(ushort *)(puVar3 + 0xc);
        *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + 1;
        uVar7 = iVar6 + 1;
        pbVar5 = pbVar5 + 1;
        *(uint *)(unaff_EBP + -0x10) = uVar7;
        *(byte **)(unaff_EBP + -0x20) = pbVar5;
      } while (*(int *)(unaff_EBP + 8) < (int)((uint)uVar2 * 8));
    }
    uVar4 = FUN_00808400(puVar3);
    *(undefined4 *)(unaff_EBP + -0x20) = 0;
    if (*(short *)(puVar3 + 0xc) != 0) {
      *(undefined4 *)(unaff_EBP + -0x1c) = uVar4;
      do {
        sVar1 = **(short **)(unaff_EBP + -0x1c);
        *(undefined4 *)(unaff_EBP + 8) = 0;
        if (sVar1 != 0) {
          pbVar5 = (byte *)((int)puVar3 + uVar7);
          *(byte **)(unaff_EBP + -0x24) = pbVar5;
          do {
            if ((byte *)(extraout_ECX[1] + extraout_ECX[2]) <= pbVar5) goto LAB_0080feba;
            pbVar5 = *(byte **)(unaff_EBP + -0x24);
            iVar6 = *(int *)(unaff_EBP + -0x10);
            *pbVar5 = *pbVar5 ^ (char)(uVar7 % *(uint *)(unaff_EBP + -0x14)) +
                                *(char *)((int)uVar7 % 4 + -0x18 + unaff_EBP);
            *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + 1;
            uVar2 = **(ushort **)(unaff_EBP + -0x1c);
            uVar7 = iVar6 + 1;
            pbVar5 = pbVar5 + 1;
            *(uint *)(unaff_EBP + -0x10) = uVar7;
            *(byte **)(unaff_EBP + -0x24) = pbVar5;
          } while (*(int *)(unaff_EBP + 8) < (int)(uint)uVar2);
        }
        uVar2 = *(ushort *)(puVar3 + 0xc);
        *(int *)(unaff_EBP + -0x20) = *(int *)(unaff_EBP + -0x20) + 1;
        *(int *)(unaff_EBP + -0x1c) = *(int *)(unaff_EBP + -0x1c) + 8;
      } while (*(int *)(unaff_EBP + -0x20) < (int)(uint)uVar2);
    }
  }
  FUN_0080af70(uVar7);
  iVar6 = FUN_0080a3b0(puVar3);
  if ((*(uint *)(unaff_EBP + 0xc) == (*(uint *)(unaff_EBP + -0x28) ^ *(uint *)(unaff_EBP + -0x2c)))
     || (*(int *)(unaff_EBP + 0xc) == iVar6)) {
    if (*(undefined4 **)(unaff_EBP + 0x10) != (undefined4 *)0x0) {
      **(undefined4 **)(unaff_EBP + 0x10) = 1;
    }
  }
  else {
    if (extraout_ECX[0x6db] != 0) {
      *(undefined4 *)extraout_ECX[5] = 0x2a;
      *(undefined4 *)extraout_ECX[6] = 0;
      iVar6 = *extraout_ECX;
      pcVar8 = s_70014A4F0016EDEB61CBF2B9C333DF37_00c918b8;
      goto LAB_0080ff76;
    }
    if (*(undefined4 **)(unaff_EBP + 0x10) != (undefined4 *)0x0) {
      **(undefined4 **)(unaff_EBP + 0x10) = 0;
    }
  }
LAB_0080ffa7:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar6;
LAB_0080feba:
  if (extraout_ECX[0x6db] != 0) {
    *(undefined4 *)extraout_ECX[5] = 0x2a;
    *(undefined4 *)extraout_ECX[6] = 0;
    iVar6 = *extraout_ECX;
    pcVar8 = s_700149858FCB1C5E87BA6A4D15663CAE_00c91850;
LAB_0080ff76:
    (**(code **)(iVar6 + 8))(pcVar8);
                    /* WARNING: Subroutine does not return */
    _exit(1);
  }
  if (*(undefined4 **)(unaff_EBP + 0x10) != (undefined4 *)0x0) {
    **(undefined4 **)(unaff_EBP + 0x10) = 0;
  }
  iVar6 = 0;
  goto LAB_0080ffa7;
}

