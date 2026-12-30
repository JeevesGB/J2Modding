// FUN_0045646e at 0045646e

void __thiscall FUN_0045646e(void *this,int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  int iVar3;
  float10 fVar4;
  float fVar5;
  float local_54;
  float local_50;
  char local_4c [68];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_50 = 0.0;
  iVar3 = param_2 * 0x2c;
  if (*(int *)(param_1 + 0x98) == 2) {
    piVar2 = (int *)(*(int *)((int)this + 0x24) + iVar3);
    if (piVar2[1] - *piVar2 >> 2 != 0) {
      local_54 = 1.4013e-45;
      do {
        FUN_0047f22c(*(int *)(*piVar2 + (int)local_50 * 4) + 0x5c);
        local_50 = (float)((int)local_50 + 1);
        piVar2 = (int *)(*(int *)((int)this + 0x24) + iVar3);
      } while ((uint)local_50 < (uint)(piVar2[1] - *piVar2 >> 2));
    }
  }
  else {
    piVar2 = (int *)(*(int *)((int)this + 0x24) + iVar3);
    if (piVar2[1] - *piVar2 >> 2 != 0) {
      local_54 = 0.0;
      do {
        FUN_0047f22c(*(int *)(*piVar2 + (int)local_50 * 4) + 0x5c);
        local_50 = (float)((int)local_50 + 1);
        piVar2 = (int *)(*(int *)((int)this + 0x24) + iVar3);
      } while ((uint)local_50 < (uint)(piVar2[1] - *piVar2 >> 2));
    }
  }
  if (*(int *)(iVar3 + 0x14 + *(int *)((int)this + 0x24)) != 0) {
    FUN_004579f8(&local_54);
    fVar5 = (*(float *)(*(int *)(param_1 + 0x1a8) + 0x1090) / *(float *)((int)local_54 + 0x13c)) *
            9.549296 * *(float *)((int)local_54 + 0x13c) * 0.00011111111;
    local_50 = 0.0;
    if ((0.0 <= fVar5) && (local_50 = 1.2, fVar5 <= 1.2)) {
      local_50 = fVar5;
    }
    FUN_00549a50(local_50);
    FUN_0056f0d0();
  }
  iVar1 = *(int *)(param_1 + 0x1a8);
  fVar4 = FUN_0040d196(*(float *)(iVar1 + 0xe84) * *(float *)(iVar1 + 0xe84) +
                       *(float *)(iVar1 + 0xe88) * *(float *)(iVar1 + 0xe88) +
                       *(float *)(iVar1 + 0xe80) * *(float *)(iVar1 + 0xe80));
  local_50 = (float)fVar4;
  iVar1 = iVar3 + *(int *)((int)this + 0x24);
  if (*(int *)(iVar1 + 0x1c) != 0) {
    fVar5 = local_50;
    if ((local_50 < 0.0) && (fVar5 = -0.0 - local_50, fVar5 < 0.0)) {
      fVar5 = 0.0;
    }
    local_54 = fVar5;
    if (*(int *)(iVar1 + 0x18) != 0) {
      fVar5 = *(float *)(iVar1 + 0x28);
      if (fVar5 == -1.0) {
        FUN_006501d0();
        *(float *)(iVar1 + 0x28) = fVar5;
      }
      fVar5 = local_54;
      FUN_00549a50(local_54 / *(float *)(*(int *)((int)this + 0x24) + iVar3 + 0x28));
    }
    if (*(int *)(*(int *)(DAT_007a08e8 + 0x370) + 100 + param_2 * 4) == 0) {
      local_50 = fVar5 * DAT_0078bd18;
    }
    else {
      local_50 = fVar5 * 3.6;
    }
    FUN_006bc496();
    FUN_00570730(extraout_ECX,local_4c,"%d");
    if (*(int *)(iVar3 + 0x1c + *(int *)((int)this + 0x24)) != 0) {
      FUN_00564960();
    }
  }
  iVar3 = *(int *)(iVar3 + 0x24 + *(int *)((int)this + 0x24));
  if (iVar3 == 0) goto switchD_004566f7_default;
  switch((*(int *)(*(int *)(param_1 + 0x1a8) + 0x10e4) << 0xe) >> 0x1c) {
  case 0:
    goto LAB_00456709;
  case 1:
LAB_00456709:
    FUN_00564870(iVar3,-1);
    goto switchD_004566f7_default;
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
    goto switchD_004566f7_default;
  }
  FUN_00564960();
switchD_004566f7_default:
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

