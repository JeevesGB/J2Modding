// FUN_0044a47e at 0044a47e

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0044a47e(int param_1)

{
  int iVar1;
  void *this;
  void *this_00;
  void *this_01;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  undefined4 local_3c;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  char local_28 [32];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  iVar1 = *(int *)(DAT_007992b0 + 0x2c);
  iVar3 = 0;
  FUN_0056a230("S_",0);
  FUN_0056a3d0("A_",0);
  *(float *)(param_1 + 0xc) =
       *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) * 0.2 + *(float *)(param_1 + 0xc);
  do {
    FUN_00570730(DAT_007992a4,local_28,"A_Driver%d");
    FUN_0056a1a0(local_28,0);
    FUN_004f1f5a();
    FUN_00564960();
    FUN_0043346a(0xffffffff);
    iVar3 = iVar3 + 0x80;
  } while (iVar3 < 0x100);
  iVar4 = 0;
  iVar3 = 0;
  do {
    fVar5 = (float)(int)*(char *)(iVar4 + 0x15c + DAT_007992b4);
    fVar6 = (float)(int)*(char *)((DAT_007992b4 - iVar4) + 0x180);
    FUN_00570730(iVar3,local_28,"A_D%dR1");
    FUN_0056a1a0(local_28,0);
    if ((iVar1 != 0) || (1.0 <= *(float *)(param_1 + 0xc))) {
      if (fVar5 <= fVar6) {
        if (fVar6 <= fVar5) {
          local_2c = 0xffffffff;
          local_3c = local_2c;
        }
        else {
          local_34 = 0xffff3737;
          local_3c = local_34;
        }
      }
      else {
        local_30 = 0xff37ff37;
        local_3c = local_30;
      }
    }
    else {
      FUN_0040cd5e(0.0,fVar5);
      local_3c = 0xffffffff;
    }
    FUN_0043346a(local_3c);
    FUN_00407d47(this,(int)local_28);
    FUN_00564960();
    iVar4 = iVar4 + 0x24;
    iVar3 = iVar3 + 1;
  } while (iVar4 < 0x48);
  iVar4 = 0;
  iVar3 = 0;
  do {
    fVar5 = (float)(int)*(char *)(iVar4 + 0x15d + DAT_007992b4);
    iVar2 = iVar3 + 1;
    fVar6 = (float)(int)*(char *)((DAT_007992b4 - iVar4) + 0x181);
    FUN_00570730(iVar3,local_28,"A_D%dR2");
    iVar3 = FUN_0056a1a0(local_28,0);
    if (iVar1 == 1) {
      if (1.0 <= *(float *)(param_1 + 0xc)) {
        if (fVar5 <= fVar6) {
          if (fVar6 <= fVar5) {
            local_3c = 0xffffffff;
            local_2c = local_3c;
          }
          else {
            local_30 = 0xffff3737;
            local_2c = local_30;
          }
        }
        else {
          local_34 = 0xff37ff37;
          local_2c = local_34;
        }
      }
      else {
        FUN_0040cd5e(0.0,fVar5);
        local_2c = 0xffffffff;
      }
      FUN_0043346a(local_2c);
      FUN_00407d47(this_00,(int)local_28);
      FUN_00564960();
    }
    else {
      FUN_00564ad0(iVar3);
    }
    iVar4 = iVar4 + 0x24;
    iVar3 = iVar2;
  } while (iVar4 < 0x48);
  iVar3 = 0;
  do {
    FUN_00570730(iVar2,local_28,"A_D%dT");
    iVar4 = FUN_0056a1a0(local_28,0);
    if ((iVar1 != 1) || (*(float *)(param_1 + 0xc) <= 1.5)) {
      FUN_00564ad0(iVar4);
      iVar2 = extraout_ECX_00;
    }
    else {
      fVar6 = (float)((int)*(char *)(iVar3 + 0x15d + DAT_007992b4) +
                     (int)*(char *)(iVar3 + 0x15c + DAT_007992b4));
      this_01 = (void *)((int)*(char *)((DAT_007992b4 - iVar3) + 0x181) +
                        (int)*(char *)((DAT_007992b4 - iVar3) + 0x180));
      fVar5 = (float)(int)this_01;
      FUN_00407d47(this_01,(int)local_28);
      if (fVar6 <= fVar5) {
        if (fVar5 <= fVar6) {
          local_30 = 0xffffffff;
          local_2c = local_30;
        }
        else {
          local_34 = 0xffff3737;
          local_2c = local_34;
        }
      }
      else {
        local_2c = 0xff37ff37;
      }
      FUN_0043346a(local_2c);
      FUN_00564960();
      iVar2 = extraout_ECX;
    }
    iVar3 = iVar3 + 0x24;
  } while (iVar3 < 0x48);
  if (((iVar1 == 1) && (_DAT_0078a100 < *(float *)(param_1 + 0xc))) &&
     ((int)*(char *)(DAT_007992b4 + 0x15d) + (int)*(char *)(DAT_007992b4 + 0x15c) ==
      (int)*(char *)(DAT_007992b4 + 0x181) + (int)*(char *)(DAT_007992b4 + 0x180))) {
    iVar1 = FUN_0056a1a0("GoAgain",0);
    *(undefined4 *)(param_1 + 0x10) = 1;
    FUN_0047f22c(iVar1 + 0x5c);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

