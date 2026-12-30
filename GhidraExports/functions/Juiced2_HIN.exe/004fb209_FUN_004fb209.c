// FUN_004fb209 at 004fb209

void FUN_004fb209(void)

{
  int iVar1;
  float fVar2;
  int in_EAX;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  uint *puVar8;
  uint local_38 [4];
  uint local_28 [4];
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar1 = (int)*(float *)(in_EAX + 8) * 0x80 + 8 + DAT_007992a4;
  local_8 = (int)*(float *)(in_EAX + 0xc) * 0x80 + 8 + DAT_007992a4;
  if ((*(int *)(*(int *)(iVar1 + 0x10) + 4) == 1) || (*(int *)(*(int *)(local_8 + 0x10) + 4) == 1))
  {
    FUN_004f5cbc((int *)(DAT_007992b0 + 4));
  }
  fVar2 = *(float *)(in_EAX + 0x10);
  local_18 = (int)fVar2;
  FUN_00444c37(local_38);
  local_14 = (int)fVar2 + 1;
  FUN_00444c37(local_28);
  FUN_0040c515(local_38);
  FUN_0040c515(local_28);
  iVar3 = FUN_004154ab(*(int *)(DAT_007a08e8 + 0x3a4),0);
  local_c = *(int *)(iVar3 + 0x274);
  if ((*(int *)(iVar1 + 4) == *(int *)(local_c + 4)) &&
     (iVar3 = FUN_004f1feb(*(int *)(DAT_007992bc + 0x74) * 0x78 + 4 + DAT_007992b8), iVar1 != iVar3)
     ) {
LAB_004fb35e:
    puVar8 = local_38;
    fVar2 = *(float *)(in_EAX + 8);
LAB_004fb369:
    FUN_00417e61((int)fVar2,(int)puVar8,0);
  }
  else {
    if (((*(int *)(local_8 + 4) == *(int *)(local_c + 4)) &&
        (iVar3 = FUN_004f1feb(*(int *)(DAT_007992bc + 0x74) * 0x78 + 4 + DAT_007992b8),
        local_8 != iVar3)) || (iVar1 == local_c)) {
      puVar8 = local_28;
      fVar2 = *(float *)(in_EAX + 0xc);
      goto LAB_004fb369;
    }
    if (local_8 == local_c) goto LAB_004fb35e;
  }
  if (*(float *)(in_EAX + 0x10) == 1.0) {
    iVar3 = (int)*(float *)(in_EAX + 8);
  }
  else {
    uVar4 = FUN_004010f2();
    if ((uVar4 & 1) == 0) {
      iVar3 = (int)*(float *)(in_EAX + 0xc);
    }
    else {
      iVar3 = (int)*(float *)(in_EAX + 8);
    }
  }
  FUN_0040c113(iVar3);
  iVar3 = DAT_007992b8;
  local_10 = 0;
  if ((*(int *)(iVar1 + 4) == *(int *)(local_c + 4)) &&
     (iVar5 = FUN_004f1feb(*(int *)(DAT_007992bc + 0x74) * 0x78 + 4 + DAT_007992b8), iVar1 != iVar5)
     ) {
    local_10 = 1;
    FUN_004f1a45(*(int *)(*(int *)(iVar1 + 0x10) + 8) * 0x78 + 4 + iVar3,
                 (undefined1 *)(local_18 + 0x37),0,DAT_0078f290);
    iVar3 = DAT_007992b8;
  }
  iVar5 = local_8;
  local_14 = 0;
  if ((*(int *)(local_8 + 4) == *(int *)(local_c + 4)) &&
     (iVar6 = FUN_004f1feb(*(int *)(DAT_007992bc + 0x74) * 0x78 + 4 + iVar3), iVar5 != iVar6)) {
    local_14 = 1;
    FUN_004f1a45(*(int *)(*(int *)(iVar5 + 0x10) + 8) * 0x78 + 4 + iVar3,
                 (undefined1 *)(local_18 + 0x42),0,DAT_0078f290);
    iVar3 = DAT_007992b8;
  }
  if (*(int *)(iVar1 + 4) == *(int *)(iVar5 + 4)) {
    if (local_10 == 0) {
      FUN_004f1a45(*(int *)(*(int *)(iVar1 + 0x10) + 8) * 0x78 + 4 + iVar3,(undefined1 *)0x4e,0,
                   DAT_0078f290);
      iVar3 = DAT_007992b8;
    }
    if (local_14 != 0) goto LAB_004fb518;
    puVar7 = (undefined1 *)0x50;
  }
  else {
    if (local_10 == 0) {
      FUN_004f1a45(*(int *)(*(int *)(iVar1 + 0x10) + 8) * 0x78 + 4 + iVar3,(undefined1 *)0x4f,0,
                   DAT_0078f290);
      iVar3 = DAT_007992b8;
    }
    if (local_14 != 0) goto LAB_004fb518;
    puVar7 = (undefined1 *)0x51;
  }
  FUN_004f1a45(*(int *)(*(int *)(iVar5 + 0x10) + 8) * 0x78 + 4 + iVar3,puVar7,0,DAT_0078f290);
LAB_004fb518:
  if (local_28[0] != 0) {
    FUN_0056e3b0(local_28[0]);
  }
  if (local_38[0] != 0) {
    FUN_0056e3b0(local_38[0]);
  }
  return;
}

