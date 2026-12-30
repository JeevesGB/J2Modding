// FUN_0044319a at 0044319a

void __thiscall FUN_0044319a(void *this,int param_1)

{
  char *pcVar1;
  void *this_00;
  int iVar2;
  short *psVar3;
  byte *pbVar4;
  void *this_01;
  void *this_02;
  char *pcVar5;
  int extraout_EDX;
  short *psVar6;
  undefined1 auStack_d4 [4];
  int local_d0;
  void *local_cc;
  int local_c8;
  int *local_c4;
  int aiStack_c0 [4];
  int aiStack_b0 [4];
  int aiStack_a0 [4];
  char acStack_90 [132];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_d4;
  local_cc = this;
  if (*(int *)((int)this + 0x18) == 0) {
    local_c4 = (int *)((int)this + 0x14);
    if (*local_c4 == 1) {
      DAT_007a0b68 = 1;
    }
    FUN_004012fd();
    local_c8 = FUN_004333a1();
    if (local_d0 != 0) {
      FUN_0056f0d0();
      local_d0 = 0;
    }
    if (((local_c8 == 0) && (DAT_007a0b54 == 0)) &&
       (iVar2 = (**(code **)(**(int **)((int)DAT_007a08e8 + 0x3d8) + 0x40))(), iVar2 == 0)) {
      iVar2 = (**(code **)(**(int **)((int)DAT_007a08e8 + 0x3d8) + 0x44))();
      if ((iVar2 == 4) &&
         (iVar2 = (**(code **)(**(int **)((int)DAT_007a08e8 + 0x3d8) + 0x3c))(), iVar2 == 2)) {
        (**(code **)(**(int **)((int)DAT_007a08e8 + 0x3d8) + 0x34))();
      }
      iVar2 = (**(code **)(**(int **)((int)DAT_007a08e8 + 0x3d8) + 0x44))();
      if ((iVar2 == 2) &&
         (iVar2 = (**(code **)(**(int **)((int)DAT_007a08e8 + 0x3d8) + 0x3c))(), iVar2 == 2)) {
        (**(code **)(**(int **)((int)DAT_007a08e8 + 0x3d8) + 0x48))(1);
        this_00 = DAT_007a08e8;
        if (*(int *)(*(int *)((int)DAT_007a08e8 + 0x370) + 8) == 0) {
          *(undefined4 *)((int)local_cc + 0x18) = 1;
          *(undefined4 *)(param_1 + 0x140) = 1;
          pbVar4 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
          iVar2 = 6;
          do {
            *pbVar4 = *pbVar4 | 1;
            pbVar4 = pbVar4 + 1;
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
          FUN_004152a3(this_00,"MainToCarRear",0,0,0);
        }
        else {
          FUN_004ff0d4((int *)(*(int *)(DAT_007992bc + 0x74) * 0x78 + DAT_007992b8 + 0x18),
                       (int *)0x0);
          FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"menu");
        }
      }
      local_d0 = FUN_0056a1a0("menu",0);
      local_c8 = 0;
      FUN_0047f22c(local_d0 + 0x5c);
      iVar2 = FUN_00555d30();
      if (*(int *)(param_1 + 0x148) == 5) {
        if ((iVar2 == 0) || (*(float *)(iVar2 + 0x10c) == -1.0)) {
          FUN_004f2228(0);
          FUN_004d1876();
          FUN_004d1da0(0);
          (**(code **)(**(int **)((int)DAT_007a08e8 + 0x3d8) + 0x34))();
          *(undefined4 *)((int)local_cc + 0x18) = 1;
          *(undefined4 *)(param_1 + 0x140) = 1;
          pbVar4 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
          iVar2 = 6;
          do {
            *pbVar4 = *pbVar4 | 1;
            pbVar4 = pbVar4 + 1;
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
          FUN_004152a3((void *)0x0,"MainToCarRear",0,0,0);
          goto LAB_00443674;
        }
        if (*(float *)(iVar2 + 0x10c) == -4.0) {
          FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"SelectProfile");
          goto LAB_00443674;
        }
        iVar2 = __stricmp("quit",(char *)(iVar2 + 0x110));
        if (iVar2 == 0) {
          FUN_0040c436(aiStack_b0);
          FUN_0040c436(aiStack_c0);
          FUN_0040c436(aiStack_a0);
          FUN_005513a0(4,aiStack_a0,aiStack_c0,aiStack_b0,local_c4,0);
          if (aiStack_a0[0] != 0) {
            FUN_0056e3b0(aiStack_a0[0]);
          }
          if (aiStack_c0[0] != 0) {
            FUN_0056e3b0(aiStack_c0[0]);
          }
          if (aiStack_b0[0] != 0) {
            FUN_0056e3b0(aiStack_b0[0]);
          }
        }
      }
      else if (*(int *)(param_1 + 0x148) == 0xc) {
        FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"start");
        FUN_004152a3(this_02,"TunnelStart",0,0,0);
      }
      psVar6 = (short *)(-(uint)((int)(DAT_007a536c - DAT_007a5368) >> 1 != 0) & DAT_007a5368);
      iVar2 = FUN_00570040(psVar6);
      for (psVar3 = psVar6 + iVar2 + -1; (*psVar3 != 0x2e && (psVar6 < psVar3));
          psVar3 = psVar3 + -1) {
      }
      if ((((psVar3[1] == 0x6a) && (psVar3[2] == 0x67)) && (psVar3[3] == 0x73)) &&
         (psVar3[4] == 0x66)) {
        if (extraout_EDX == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = extraout_EDX + -1;
        }
        FUN_005700d0(acStack_90);
        pcVar5 = (char *)0x0;
        for (; iVar2 != 0; iVar2 = iVar2 + -1) {
          pcVar1 = acStack_90 + iVar2;
          if (*pcVar1 == '.') {
            *pcVar1 = '\0';
          }
          if (*pcVar1 == '\\') {
            pcVar5 = acStack_90 + iVar2 + 1;
            break;
          }
        }
        FUN_0040cb25(pcVar5);
        (**(code **)(**(int **)((int)DAT_007a08e8 + 0x3d8) + 100))(pcVar5);
        (**(code **)(**(int **)((int)DAT_007a08e8 + 0x3d8) + 0x1c))();
        FUN_00444caf(&DAT_007a5368);
      }
    }
  }
  else {
    iVar2 = FUN_00415416();
    if (iVar2 != 0) {
      FUN_004152a3(this_01,"CarRearToMonitor",0,0,0);
      *(undefined4 *)((int)local_cc + 0x18) = 0;
      iVar2 = (**(code **)(**(int **)((int)DAT_007a08e8 + 0x3d8) + 0x44))();
      if ((iVar2 == 2) &&
         (iVar2 = (**(code **)(**(int **)((int)DAT_007a08e8 + 0x3d8) + 0x3c))(), iVar2 == 2)) {
        pcVar5 = "Ava_Gender";
      }
      else {
        FUN_00514dc2();
        pcVar5 = "EnterName";
      }
      FUN_004f8ad8(*(void **)((int)DAT_007a08e8 + 0x3a0),pcVar5,0xb,0x3f000000);
    }
  }
LAB_00443674:
  __security_check_cookie(local_c ^ (uint)auStack_d4);
  return;
}

