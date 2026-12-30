// FUN_004bbabd at 004bbabd

void FUN_004bbabd(undefined4 param_1)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_118 [4];
  int local_108 [4];
  int local_f8 [4];
  int local_e8 [4];
  int local_d8 [4];
  int local_c8 [4];
  undefined1 local_b8 [4];
  int local_b4;
  undefined1 local_b0 [4];
  undefined1 local_ac [4];
  undefined1 local_a8 [4];
  int local_a4;
  undefined1 local_a0 [4];
  undefined1 local_9c [4];
  undefined1 local_98 [4];
  undefined4 local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  undefined4 local_7c;
  int local_78;
  int local_74;
  char local_70 [32];
  wchar_t local_50 [34];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_7c = param_1;
  FUN_00408cd6();
  FUN_0040c3a8();
  FUN_00408cd6();
  FUN_00409fbe();
  FUN_0044acb6();
  piVar2 = FUN_004be809();
  local_8c = piVar2[4] * 0x6c + *piVar2;
  local_80 = 0;
  if (0 < *(int *)(local_8c + 0x24)) {
    local_94 = 1;
    local_78 = 0;
    local_88 = 0;
    do {
      iVar5 = *(int *)(local_8c + 0x10) + local_88;
      piVar2 = (int *)FUN_004c1cae(local_ac);
      local_74 = *piVar2;
      FUN_00499328();
      FUN_00564ad0(local_74);
      piVar2 = (int *)FUN_004c1cae(local_b8);
      local_74 = *piVar2;
      FUN_00499328();
      iVar3 = FUN_004be70c(local_80);
      if (iVar3 != 0) {
        FUN_004be70c(local_80);
      }
      FUN_00564870(local_74,-1);
      piVar2 = (int *)FUN_004c1cae(local_9c);
      iVar3 = *piVar2;
      local_74 = iVar3;
      FUN_00499328();
      FUN_00564870(iVar3,-1);
      piVar2 = (int *)FUN_004c1cae(local_b0);
      iVar3 = *piVar2;
      FUN_00499328();
      FUN_0047f22c(iVar3 + 0x5c);
      iVar4 = *(int *)(iVar5 + 0x1c);
      if (iVar4 == 1) {
        FUN_00564870(local_74,-1);
        FUN_0040c3eb(local_c8);
        FUN_00564a60(local_74);
        if (local_c8[0] != 0) {
          FUN_0056e3b0(local_c8[0]);
        }
        _swprintf_s(local_50,0x20,L"%d",*(char *)(iVar5 + 0x4c) + -1);
        FUN_0040c436(local_f8);
        FUN_00564a60(local_74);
        iVar3 = local_f8[0];
LAB_004bbe73:
        if (iVar3 != 0) {
          FUN_0056e3b0(iVar3);
        }
      }
      else {
        if (iVar4 == 2) {
          FUN_00564870(local_74,-1);
          FUN_0040c3eb(local_118);
          FUN_00564a60(local_74);
          iVar3 = local_118[0];
          goto LAB_004bbe73;
        }
        if (iVar4 != 0xc) {
          FUN_00564870(local_74,-1);
          _swprintf_s(local_50,0x20,L" %d",(int)*(short *)(iVar5 + 0x6a));
          FUN_0040c436(local_108);
          FUN_00564a60(local_74);
          iVar3 = local_108[0];
          goto LAB_004bbe73;
        }
        local_84 = 0;
        FUN_0047f22c(iVar3 + 0x5c);
        FUN_00564870(iVar3,-1);
        fVar1 = *(float *)(iVar5 + 0x6c);
        local_b4 = (int)fVar1;
        piVar2 = FUN_00575c80(&local_a4);
        local_84 = (**(code **)(*(int *)*piVar2 + 8))();
        FUN_00499328();
        if ((local_84 == 5) || (local_84 == 8)) {
          FUN_00564870(local_74,-1);
          _swprintf_s(local_50,0x20,L" %d",local_b4);
          FUN_0040c436(local_e8);
          FUN_00564a60(local_74);
          iVar3 = local_e8[0];
          goto LAB_004bbe73;
        }
        _swprintf_s(local_50,0x20,L"%d %s",(int)fVar1,*(undefined4 *)(DAT_007b5a74 + 0x5e0));
        FUN_00564870(local_74,-1);
      }
      piVar2 = (int *)FUN_004c1cae(local_98);
      iVar3 = *piVar2;
      FUN_00499328();
      iVar4 = (**(code **)(*(int *)*DAT_007a08e8 + 8))();
      if (iVar4 == 0) {
        _swprintf_s(local_50,0x20,L"Challenge %d",local_80 + 1);
        FUN_00564870(iVar3,-1);
      }
      else {
        FUN_00564ad0(iVar3);
      }
      piVar2 = (int *)FUN_004c1cae(local_a0);
      iVar3 = *piVar2;
      FUN_00499328();
      if (*(int *)(iVar5 + 0x1c) == 0) {
        FUN_00564870(iVar3,-1);
      }
      else {
        FUN_0040c436(local_d8);
        FUN_005649e0();
        if (local_d8[0] != 0) {
          FUN_0056e3b0(local_d8[0]);
        }
      }
      FUN_00570730(*(undefined4 *)(DAT_007a08e8[0xe7] + 0x10),local_70,"Flyer_%s_Eng");
      FUN_004c1cae(local_a8);
      FUN_00499328();
      FUN_00548270(local_70);
      local_80 = local_80 + 1;
      local_88 = local_88 + 0x108;
      local_78 = local_78 + 0x4c;
    } while (local_80 < *(int *)(local_8c + 0x24));
  }
  FUN_00408cd6();
  FUN_0044acb6();
  FUN_0040c332(&local_90);
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

