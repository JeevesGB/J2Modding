// FUN_00502841 at 00502841

void FUN_00502841(int param_1)

{
  byte *pbVar1;
  float fVar2;
  int in_EAX;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  void *this;
  int extraout_EDX;
  undefined1 *puVar7;
  int local_28 [4];
  int local_18;
  int *local_14;
  undefined4 local_10;
  float local_c;
  
  local_10 = FUN_0056a1a0("MENU",0);
  iVar3 = FUN_00555d30();
  local_c = *(float *)(iVar3 + 0x10c);
  FUN_0040c3c2(local_28);
  if (local_c == -1.0) {
    FUN_0040c480(local_28);
    FUN_00561300(0,local_28,-1);
    pbVar1 = (byte *)(*(int *)(in_EAX + 0x164) + 0x78);
    *pbVar1 = *pbVar1 & 0xfe;
    pbVar1 = (byte *)(*(int *)(in_EAX + 0x164) + 0x7a);
    *pbVar1 = *pbVar1 & 0xfe;
    pbVar1 = (byte *)(*(int *)(in_EAX + 0x164) + 0x7b);
    *pbVar1 = *pbVar1 | 1;
    this = (void *)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 4 + DAT_007992b8);
    if (*(void **)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x680) == this) goto LAB_00502a93;
    *(void **)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x680) = this;
  }
  else {
    if (local_c == 999.0) {
      FUN_0040c480(local_28);
      FUN_00561300(0,local_28,-1);
      pbVar1 = (byte *)(*(int *)(in_EAX + 0x164) + 0x78);
      *pbVar1 = *pbVar1 & 0xfe;
      pbVar1 = (byte *)(*(int *)(in_EAX + 0x164) + 0x7a);
      *pbVar1 = *pbVar1 | 1;
      pbVar1 = (byte *)(*(int *)(in_EAX + 0x164) + 0x7b);
      *pbVar1 = *pbVar1 | 1;
      goto LAB_00502a93;
    }
    local_c = 0.0;
    if (*(int *)(param_1 + 0xc) == 0) {
      FUN_0040c480(local_28);
      FUN_00561300(0,local_28,-1);
      iVar3 = 0;
      if (*(int *)(param_1 + 0x10) < 1) {
LAB_005029f1:
        pbVar1 = (byte *)(*(int *)(in_EAX + 0x164) + 0x7a);
        *pbVar1 = *pbVar1 & 0xfe;
      }
      else {
        do {
          local_18 = FUN_00516b55();
          local_14 = (int *)FUN_00516b55();
          iVar5 = FUN_00555d30();
          FUN_00517e3c(local_14,(int)*(float *)(iVar5 + 0x10c));
          iVar5 = FUN_00517e2a(local_18);
          if (iVar5 == extraout_EDX) {
            local_c = 1.4013e-45;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(param_1 + 0x10));
        if (local_c == 0.0) goto LAB_005029f1;
        pbVar1 = (byte *)(*(int *)(in_EAX + 0x164) + 0x7a);
        *pbVar1 = *pbVar1 | 1;
      }
      pbVar1 = (byte *)(*(int *)(in_EAX + 0x164) + 0x7a);
      *pbVar1 = *pbVar1 | 1;
      pbVar1 = (byte *)(*(int *)(in_EAX + 0x164) + 0x7b);
      *pbVar1 = *pbVar1 | 1;
    }
    else {
      FUN_0040c480(local_28);
      FUN_00561300(0,local_28,-1);
      pbVar1 = (byte *)(*(int *)(in_EAX + 0x164) + 0x78);
      *pbVar1 = *pbVar1 & 0xfe;
      pbVar1 = (byte *)(*(int *)(in_EAX + 0x164) + 0x7a);
      *pbVar1 = *pbVar1 | 1;
      pbVar1 = (byte *)(*(int *)(in_EAX + 0x164) + 0x7b);
      *pbVar1 = *pbVar1 & 0xfe;
    }
    iVar3 = FUN_00555d30();
    fVar2 = *(float *)(iVar3 + 0x10c);
    piVar4 = (int *)FUN_00516b55();
    iVar3 = DAT_007a08e8;
    piVar4 = FUN_00517e3c(piVar4,(int)fVar2);
    this = *(void **)(iVar3 + 0x3a4);
    *(int *)((int)this + 0x680) = piVar4[2];
  }
  FUN_004152a3(this,"AvatarCamMenu",1,0,0);
LAB_00502a93:
  iVar3 = 0;
  do {
    piVar4 = (int *)FUN_00516b55();
    iVar5 = FUN_00517dd4(piVar4);
    if (iVar5 < iVar3) {
      if (local_28[0] != 0) {
        FUN_0056e3b0(local_28[0]);
      }
      return;
    }
    piVar4 = (int *)FUN_00516b55();
    iVar5 = FUN_00517dd4(piVar4);
    if (iVar3 == iVar5) {
      iVar5 = *(int *)(DAT_007992bc + 0x74) * 0x78 + 4 + DAT_007992b8;
    }
    else {
      piVar4 = (int *)FUN_00516b55();
      piVar4 = FUN_00517e3c(piVar4,iVar3);
      iVar5 = piVar4[2];
    }
    if (iVar5 == *(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x680)) {
      if (*(int *)(iVar5 + 0x18) != 4) {
        puVar7 = &DAT_00000004;
        goto LAB_00502b3f;
      }
    }
    else {
      piVar4 = (int *)FUN_00516b55();
      iVar6 = FUN_00517dd4(piVar4);
      if (iVar3 == iVar6) {
        if (*(int *)(iVar5 + 0x18) != 1) {
          puVar7 = (undefined1 *)0x1;
LAB_00502b3f:
          FUN_004f1a45(iVar5,puVar7,0,DAT_0078f290);
        }
      }
      else if (*(int *)(iVar5 + 0x18) != 5) {
        puVar7 = &DAT_00000005;
        goto LAB_00502b3f;
      }
    }
    iVar3 = iVar3 + 1;
  } while( true );
}

