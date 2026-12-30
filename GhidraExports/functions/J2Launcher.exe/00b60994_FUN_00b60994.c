// FUN_00b60994 at 00b60994

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall
FUN_00b60994(ushort param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  ushort unaff_BX;
  undefined1 uStack_2b;
  undefined1 uStack_2a;
  undefined1 local_29;
  undefined1 uStack_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  undefined1 uStack_22;
  undefined1 local_21;
  undefined2 uStack_20;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  undefined1 local_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  char cStack_12;
  char cStack_11;
  
  if ((short)((unaff_BX & 3) - (param_1 & 3)) < 1) {
    iVar5 = *param_2 + -2;
    uStack_28 = (undefined1)iVar5;
    uStack_27 = (undefined1)((uint)iVar5 >> 8);
    uStack_26 = (undefined1)((uint)iVar5 >> 0x10);
    uVar3 = CONCAT13(uStack_16,CONCAT12(uStack_17,CONCAT11(local_18,uStack_19)));
    iVar4 = param_2[2] + -2;
    iVar5 = CONCAT13(uStack_26,CONCAT12(uStack_27,CONCAT11(uStack_28,local_29)));
  }
  else {
    iVar2 = FUN_00b559a4();
    uVar3 = iVar2 - 1;
    local_18 = (undefined1)uVar3;
    uStack_17 = (undefined1)(uVar3 >> 8);
    iVar5 = *(int *)(iVar2 + 0xbe);
    local_29 = (undefined1)iVar5;
    uStack_28 = (undefined1)((uint)iVar5 >> 8);
    uStack_27 = (undefined1)((uint)iVar5 >> 0x10);
    iVar4 = *(int *)(iVar2 + 0xb3) + -1;
    local_21 = (undefined1)iVar4;
    uStack_20 = (undefined2)((uint)iVar4 >> 8);
    if ((iVar4 != 0) && ((_DAT_0000ae98 & *(uint *)(iVar2 + 199)) == 0)) {
      iVar4 = FUN_00b5c044();
      uVar3 = CONCAT13(uStack_17,CONCAT12(local_18,CONCAT11(uStack_19,uStack_1a)));
      iVar5 = iVar4 + -1;
      iVar4 = iVar4 + -2;
      uStack_2a = (undefined1)iVar4;
      local_29 = (undefined1)((uint)iVar4 >> 8);
      uStack_28 = (undefined1)((uint)iVar4 >> 0x10);
      uStack_27 = (undefined1)((uint)iVar4 >> 0x18);
      iVar4 = CONCAT22(uStack_20,CONCAT11(local_21,uStack_22));
    }
    iVar4 = iVar4 + -1;
    if ((iVar4 != _DAT_0000ad78) && ((_DAT_0000ae69 & *(uint *)(uVar3 + 200)) == 0)) {
      iVar4 = FUN_00b5c304();
      uVar3 = CONCAT13(uStack_17,CONCAT12(local_18,CONCAT11(uStack_19,uStack_1a)));
      iVar5 = CONCAT13(uStack_27,CONCAT12(uStack_28,CONCAT11(local_29,uStack_2a)));
      iVar4 = iVar4 + -2;
    }
    if ((*(byte *)(uVar3 + 200) & 2) == 0) {
      *(uint *)(uVar3 + 200) = *(uint *)(uVar3 + 200) | 2;
      uVar3 = CONCAT13(uStack_17,CONCAT12(local_18,CONCAT11(uStack_19,uStack_1a)));
      iVar4 = iVar4 + -1;
      iVar5 = CONCAT13(uStack_27,CONCAT12(uStack_28,CONCAT11(local_29,uStack_2a)));
      cStack_12 = '\x01';
    }
  }
  if (uVar3 < 0x100) {
    if (*(int *)(iVar5 + 0x10c) < 2) {
      uVar6 = *(byte *)(*(int *)(iVar5 + 0x140) + uVar3 * 2) & 1;
    }
    else {
      iVar5 = FUN_00b60c24();
      uVar3 = CONCAT13(local_18,CONCAT12(uStack_19,CONCAT11(uStack_1a,uStack_1b)));
      uVar6 = iVar5 - 1;
      iVar5 = CONCAT13(uStack_28,CONCAT12(local_29,CONCAT11(uStack_2a,uStack_2b)));
    }
    if (uVar6 == 0) {
      if (cStack_11 != '\0') {
        *(uint *)(uVar3 + 200) = *(uint *)(uVar3 + 200) & 0xfffffffd;
      }
      return uVar3 - 2;
    }
    uVar7 = (uint)*(byte *)(*(int *)(iVar5 + 0x148) + uVar3);
    if (uVar6 != 1) {
      *(uint *)(uVar3 + 200) = *(uint *)(uVar3 + 200) & 0xfffffffd;
      return uVar7 - 2;
    }
    goto LAB_00b60c13;
  }
  if (iVar4 < 2) {
LAB_00b60b43:
    puVar8 = (undefined4 *)FUN_00b55484();
    *puVar8 = 0x2a;
    param_3._3_1_ = (char)uVar3;
  }
  else {
    iVar5 = FUN_00b5edd4();
    if (iVar5 == 0) goto LAB_00b60b43;
    param_3._3_1_ = (char)(uVar3 >> 8);
  }
  iVar5 = FUN_00b5fbe4();
  if (iVar5 == 1) {
    if (cStack_12 != '\0') {
      puVar1 = (uint *)(CONCAT13(uStack_17,CONCAT12(local_18,CONCAT11(uStack_19,uStack_1a))) + 200);
      *puVar1 = *puVar1 & 0xfffffffd;
    }
    return uVar3 - 2;
  }
  if (iVar5 == 2) {
    uVar7 = (uint)param_5._2_1_;
  }
  else {
    uVar7 = (uint)CONCAT11(param_5._2_1_,param_5._3_1_);
  }
  if (cStack_12 != '\0') {
    uVar7 = uVar7 - 1;
    puVar1 = (uint *)(CONCAT13(uStack_17,CONCAT12(local_18,CONCAT11(uStack_19,uStack_1a))) + 200);
    *puVar1 = *puVar1 & 0xfffffffd;
  }
LAB_00b60c13:
  return uVar7 - 2;
}

