// FUN_00451987 at 00451987

void __thiscall FUN_00451987(void *this,int param_1)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar4;
  float10 fVar5;
  float fVar6;
  undefined1 auStack_8c [4];
  float local_88;
  int local_84;
  int local_80;
  undefined4 local_7c;
  int local_78;
  void *local_74;
  char local_70 [32];
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_8c;
  local_74 = this;
  if (*(int *)((int)this + 0x20) == param_1) {
    iVar4 = 0;
    local_84 = 0;
    iVar2 = FUN_004f61f2(DAT_007992a4);
    if (0 < iVar2) {
      local_80 = 100;
      do {
        local_78 = FUN_004154ab(*(int *)(DAT_007a08e8 + 0x3a4),local_84);
        local_88 = 0.0;
        if (*(int *)(local_78 + 0x98) == 2) {
          piVar3 = (int *)(*(int *)((int)this + 0x24) + iVar4);
          if (piVar3[1] - *piVar3 >> 2 != 0) {
            local_7c = 1;
            do {
              FUN_0047f22c(*(int *)(*piVar3 + (int)local_88 * 4) + 0x5c);
              local_88 = (float)((int)local_88 + 1);
              piVar3 = (int *)(*(int *)((int)this + 0x24) + iVar4);
            } while ((uint)local_88 < (uint)(piVar3[1] - *piVar3 >> 2));
          }
        }
        else {
          piVar3 = (int *)(*(int *)((int)this + 0x24) + iVar4);
          if (piVar3[1] - *piVar3 >> 2 != 0) {
            local_7c = 0;
            do {
              FUN_0047f22c(*(int *)(*piVar3 + (int)local_88 * 4) + 0x5c);
              local_88 = (float)((int)local_88 + 1);
              piVar3 = (int *)(*(int *)((int)this + 0x24) + iVar4);
            } while ((uint)local_88 < (uint)(piVar3[1] - *piVar3 >> 2));
          }
        }
        iVar2 = *(int *)(local_78 + 0x1a8);
        fVar5 = FUN_0040d196(*(float *)(iVar2 + 0xe88) * *(float *)(iVar2 + 0xe88) +
                             *(float *)(iVar2 + 0xe84) * *(float *)(iVar2 + 0xe84) +
                             *(float *)(iVar2 + 0xe80) * *(float *)(iVar2 + 0xe80));
        local_88 = (float)fVar5;
        if (*(int *)(iVar4 + 0x24 + *(int *)((int)this + 0x24)) != 0) {
          fVar6 = 0.0;
          fVar1 = local_88;
          if ((0.0 <= local_88) || (fVar1 = -0.0 - local_88, 0.0 <= -0.0 - local_88)) {
            fVar6 = fVar1;
          }
          if (*(int *)(local_80 + *(int *)(DAT_007a08e8 + 0x370)) == 0) {
            local_88 = fVar6 * DAT_0078bd18;
          }
          else {
            local_88 = fVar6 * 3.6;
          }
          FUN_006bc496();
          FUN_00570730(extraout_ECX,local_50,"%d");
          if (*(int *)(iVar4 + 0x24 + *(int *)((int)this + 0x24)) != 0) {
            FUN_00564960();
          }
        }
        iVar2 = *(int *)(iVar4 + 0x20 + *(int *)((int)this + 0x24));
        if (iVar2 == 0) goto switchD_00451b83_default;
        switch((*(int *)(*(int *)(local_78 + 0x1a8) + 0x10e4) << 0xe) >> 0x1c) {
        case 0:
          goto LAB_00451b95;
        case 1:
LAB_00451b95:
          FUN_00564870(iVar2,-1);
          this = local_74;
          goto switchD_00451b83_default;
        case 2:
          break;
        case 3:
          break;
        case 4:
          break;
        case 5:
          break;
        case 6:
          break;
        case 7:
          break;
        default:
          goto switchD_00451b83_default;
        }
        FUN_00564960();
switchD_00451b83_default:
        iVar2 = FUN_004872a5(*(int *)(local_78 + 0x270));
        if ((iVar2 < 1) || (*(short *)(DAT_007992b4 + 2) < iVar2)) {
          if (iVar2 <= *(short *)(DAT_007992b4 + 2)) {
            FUN_00570730((int)*(short *)(DAT_007992b4 + 2),local_70,"0");
            goto LAB_00451c26;
          }
        }
        else {
          FUN_00570730(DAT_007992b4,local_70,"%d");
LAB_00451c26:
          FUN_00564960();
          FUN_00570730(extraout_ECX_00,local_70,"/%d");
          FUN_00564960();
        }
        local_84 = local_84 + 1;
        local_80 = local_80 + 4;
        iVar4 = iVar4 + 0x30;
        iVar2 = FUN_004f61f2(DAT_007992a4);
      } while (local_84 < iVar2);
    }
  }
  __security_check_cookie(local_c ^ (uint)auStack_8c);
  return;
}

