// FUN_00bb5c78 at 00bb5c78

/* WARNING: Removing unreachable block (ram,0x00bb5e38) */
/* WARNING: Removing unreachable block (ram,0x00bb5e73) */
/* WARNING: Removing unreachable block (ram,0x00bb5ece) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_00bb5c78(int param_1,byte *param_2)

{
  undefined4 uVar1;
  int in_EAX;
  uint uVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  undefined4 *puVar6;
  undefined2 *puVar7;
  uint uVar8;
  bool bVar9;
  undefined1 uStack_29;
  undefined2 uStack_28;
  undefined1 uStack_26;
  undefined1 uStack_25;
  int iStack_22;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  undefined2 local_18;
  undefined1 uStack_16;
  char cStack_11;
  
  uVar2 = in_EAX - 5;
  puVar7 = (undefined2 *)(param_1 + -1);
  if ((in_EAX != 7) && (in_EAX != 7)) {
    if (*param_2 != 0) {
      if (puVar7 == (undefined2 *)0x0) {
        iVar4 = FUN_00bacad8();
        puVar5 = (ushort *)(iVar4 + -1);
        local_18 = SUB42(puVar5,0);
        uVar1 = *(undefined4 *)(iVar4 + 0xbe);
        uStack_29 = (undefined1)uVar1;
        uStack_28 = (undefined2)((uint)uVar1 >> 8);
        uStack_26 = (undefined1)((uint)uVar1 >> 0x18);
        iVar3 = *(int *)(iVar4 + 0xb3) + -1;
        iStack_22._1_3_ = (undefined3)iVar3;
        if ((iVar3 != 0) && ((_DAT_0000ccac & *(uint *)(iVar4 + 199)) == 0)) {
          iVar3 = FUN_00bb3178();
          puVar5 = (ushort *)CONCAT22(local_18,CONCAT11(uStack_19,uStack_1a));
          uStack_29 = (undefined1)((uint)(iVar3 + -1) >> 8);
          uStack_28 = (undefined2)((uint)(iVar3 + -1) >> 0x10);
          iVar3 = iStack_22;
        }
        if ((iVar3 + -1 != _DAT_0000cb8f) && ((_DAT_0000cc80 & *(uint *)(puVar5 + 100)) == 0)) {
          FUN_00bb3438();
          puVar5 = (ushort *)CONCAT22(local_18,CONCAT11(uStack_19,uStack_1a));
        }
        if ((puVar5[100] & 2) == 0) {
          *(uint *)(puVar5 + 100) = *(uint *)(puVar5 + 100) | 2;
          puVar5 = (ushort *)CONCAT22(local_18,CONCAT11(uStack_19,uStack_1a));
        }
      }
      else {
        iVar3 = *(int *)(param_1 + -2) + -2;
        uStack_28 = (undefined2)iVar3;
        uStack_26 = (undefined1)((uint)iVar3 >> 0x10);
        uStack_25 = (undefined1)((uint)iVar3 >> 0x18);
        puVar5 = (ushort *)CONCAT13(uStack_16,CONCAT21(local_18,uStack_19));
      }
      if (*(int *)(CONCAT13(uStack_26,CONCAT21(uStack_28,uStack_29)) + 0x14) == 0) {
        if (puVar5 != (ushort *)0x0) {
          *puVar5 = (ushort)*param_2;
        }
        if (cStack_11 != '\0') {
          *(uint *)(puVar5 + 100) = *(uint *)(puVar5 + 100) & 0xfffffffd;
        }
        return -3;
      }
      iVar3 = FUN_00bb5f08();
      if (iVar3 == 0) {
        iVar3 = (*_DAT_000032b1)();
        if (iVar3 != 0) {
          return 0;
        }
        goto LAB_00bb5e26;
      }
      iVar3 = iVar3 + -1;
      iVar4 = *(int *)(CONCAT13(uStack_26,CONCAT21(uStack_28,uStack_29)) + 0x10c);
      uVar8 = iVar4 + 1;
      bVar9 = uVar8 == 0;
      if ((int)uVar8 < 2) {
LAB_00bb5e14:
        puVar5 = (ushort *)(uVar8 + 0x10c);
        *puVar5 = *puVar5 + (ushort)bVar9 * (((short)iVar3 - 1U & 3) - (*puVar5 & 3));
        if ((uVar2 < iVar3 - 2U) || (param_2[1] == 0)) {
LAB_00bb5e26:
          puVar6 = (undefined4 *)FUN_00bac5b8();
          *puVar6 = 0x2a;
          return -5;
        }
      }
      else {
        uVar8 = iVar4 + 2;
        bVar9 = uVar2 < uVar8;
        if ((int)uVar2 < (int)uVar8) goto LAB_00bb5e14;
        iVar3 = (*_DAT_00003365)();
        bVar9 = false;
        if (iVar3 == 0) {
          iVar3 = -1;
          uVar8 = CONCAT13(uStack_25,CONCAT12(uStack_26,uStack_28));
          goto LAB_00bb5e14;
        }
        uVar8 = CONCAT13(uStack_25,CONCAT12(uStack_26,uStack_28));
      }
      iVar3 = *(int *)(uVar8 + 0x10c);
      goto LAB_00bb5caf;
    }
    if (puVar7 != (undefined2 *)0x0) {
      *puVar7 = 0;
    }
  }
  iVar3 = 0;
LAB_00bb5caf:
  return iVar3 + -4;
}

