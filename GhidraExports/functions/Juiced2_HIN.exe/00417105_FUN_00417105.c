// FUN_00417105 at 00417105

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00417105(void)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 unaff_EDI;
  undefined1 auStack_620 [4];
  undefined4 local_61c;
  undefined4 local_618;
  float local_614;
  char local_610 [256];
  char local_510 [256];
  short local_410 [256];
  short local_210 [258];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_620;
  local_618 = 0x44200000;
  local_614 = DAT_0078b798;
  local_61c = 0xffff0000;
  if ((_DAT_007ded5c & 1) == 0) {
    DAT_007ded58 = *(void **)(DAT_007a08e8 + 0x378);
    _DAT_007ded5c = _DAT_007ded5c | 1;
  }
  if ((DAT_007ded58 != (void *)0x0) ||
     ((*(int *)(DAT_007a08e8 + 0x54) != 0 &&
      (FUN_005f3a20(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x54) + 8) + 0x108),"debugfont",
                    (int *)&DAT_007ded58,'\x01'), DAT_007ded58 != (void *)0x0)))) {
    iVar2 = *(int *)(DAT_007a08e8 + 0x3a4);
    iVar1 = FUN_004154ab(iVar2,0);
    if (iVar1 != 0) {
      FUN_004154ab(iVar2,0);
      FUN_00570730(extraout_ECX,local_610,"mph %d");
      FUN_00570080(local_410,local_610);
      local_614 = local_614 + 20.0;
      FUN_005edb40(DAT_007ded58,unaff_EDI,&local_618);
      iVar2 = FUN_004154ab(*(int *)(DAT_007a08e8 + 0x3a4),0);
      iVar2 = *(int *)(iVar2 + 0x1a8);
      FUN_0040d196(*(float *)(iVar2 + 0xe88) * *(float *)(iVar2 + 0xe88) +
                   *(float *)(iVar2 + 0xe84) * *(float *)(iVar2 + 0xe84) +
                   *(float *)(iVar2 + 0xe80) * *(float *)(iVar2 + 0xe80));
      FUN_006bc460(extraout_ECX_00,extraout_EDX);
      FUN_00570730(extraout_ECX_01,local_510,"velMph %d");
      FUN_00570080(local_210,local_510);
      local_614 = local_614 + 20.0;
      FUN_005edb40(DAT_007ded58,unaff_EDI,&local_618);
    }
  }
  __security_check_cookie(local_c ^ (uint)auStack_620);
  return;
}

