// FUN_00995a57 at 00995a57

void FUN_00995a57(int *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int local_4c0 [10];
  uint local_498;
  undefined1 *local_494;
  undefined1 local_488 [8];
  uint local_480;
  undefined2 *local_47c;
  uint local_474;
  undefined1 local_470 [2];
  int local_46e;
  undefined2 local_6c [50];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_474 = 0;
  iVar1 = *param_1;
  if ((iVar1 == 3) || (iVar1 == 2)) {
    piVar3 = param_1 + 2;
    if ((param_1[3] & 0xffff0000U) == 0x90000) {
      local_474 = 0x4064000f;
      iVar1 = FUN_0098b444(param_1[4],*piVar3,param_1[3],1,&local_474);
      if (iVar1 == 0) {
        iVar1 = FUN_0098b3dd(param_1[4],0,1,piVar3,1,&local_474,0x404,local_470);
        if (iVar1 < 0) {
          FUN_0098b434(param_1[4],1,piVar3,1,&local_474);
        }
        else {
          uVar2 = 0;
          if ((*(ushort *)(local_46e + 0x10) & 0xfffe) != 0) {
            do {
              local_6c[uVar2] = *(undefined2 *)(*(int *)(local_46e + 0x12) + uVar2 * 2);
              uVar2 = uVar2 + 1;
            } while (uVar2 < *(ushort *)(local_46e + 0x10) >> 1);
          }
          local_488[0] = 4;
          local_480 = (uint)*(ushort *)(local_46e + 0x10);
          local_47c = local_6c;
          piVar3 = param_1;
          piVar4 = local_4c0;
          for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
            *piVar4 = *piVar3;
            piVar3 = piVar3 + 1;
            piVar4 = piVar4 + 1;
          }
          local_494 = local_488;
          local_4c0[0] = 0xc;
          local_498 = (uint)(*param_1 != 2);
          FUN_00995a57(local_4c0);
        }
      }
      goto LAB_00995c3a;
    }
    *param_1 = (iVar1 == 3) + 10;
  }
  iVar1 = *param_1;
  if (3 < iVar1) {
    if ((iVar1 < 6) || (iVar1 == 9)) {
      local_474 = 1;
    }
    else if ((9 < iVar1) && ((iVar1 < 0xc || (iVar1 == 0xc)))) {
      local_474 = 3;
    }
  }
  do {
    if ((local_474 & 2) == 0) {
      uVar2 = local_474 & 1;
    }
    else {
      uVar2 = 2;
    }
    param_1[0xc] = param_1[0xc] & 0xfffffff0U | uVar2;
    iVar1 = FUN_009937cd(param_1);
    if (((-1 < iVar1) || (iVar1 == -0x7ff8ff86)) || (iVar1 == -0x7fffbffc)) break;
    if (uVar2 != 0) {
      local_474 = local_474 & ~uVar2;
    }
  } while (local_474 != 0);
LAB_00995c3a:
  FUN_0045228a();
  return;
}

