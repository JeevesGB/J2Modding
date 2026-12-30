// FUN_006b7255 at 006b7255

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int __cdecl FUN_006b7255(int *param_1,int *param_2,uint *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int unaff_ESI;
  int *piVar6;
  int aiStack_1040 [4];
  int local_1030 [1020];
  int local_40 [4];
  uint local_30 [4];
  uint local_20;
  int local_1c;
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_8 = 0x6b7262;
  iVar1 = FUN_006b3988(param_2);
  if (iVar1 < 8) {
    local_c = 2;
  }
  else if (iVar1 < 0x25) {
    local_c = 3;
  }
  else if (iVar1 < 0x8d) {
    local_c = 4;
  }
  else if (iVar1 < 0x1c3) {
    local_c = 5;
  }
  else if (iVar1 < 0x518) {
    local_c = 6;
  }
  else {
    local_c = (0xdc9 < iVar1) + 7;
  }
  iVar1 = FUN_006b3a5d(local_1030);
  if (iVar1 != 0) {
    return unaff_ESI;
  }
  local_1c = local_c + -1;
  iVar1 = 1 << ((byte)local_1c & 0x1f);
  uVar5 = 1 << ((byte)local_c & 0x1f);
  local_20 = uVar5;
  local_10 = iVar1;
  if (iVar1 < (int)uVar5) {
    piVar6 = aiStack_1040 + iVar1 * 4;
    uVar3 = local_8;
    do {
      local_8 = uVar3;
      local_8 = FUN_006b3a5d(piVar6);
      if (local_8 != 0) {
        if (local_10 < iVar1) {
          iVar1 = iVar1 - local_10;
          piVar6 = aiStack_1040 + local_10 * 4;
          do {
            FUN_006b38ba(piVar6);
            piVar6 = piVar6 + 4;
            iVar1 = iVar1 + -1;
          } while (iVar1 != 0);
        }
        FUN_006b38ba(local_1030);
        return unaff_ESI;
      }
      iVar1 = iVar1 + 1;
      piVar6 = piVar6 + 4;
      local_8 = 0;
      uVar3 = 0;
    } while (iVar1 < (int)uVar5);
  }
  iVar1 = FUN_006b3a5d(local_40);
  if (iVar1 != 0) goto LAB_006b765f;
  iVar1 = FUN_006b7227(local_40,(int *)param_3);
  if ((iVar1 == 0) && (iVar1 = FUN_006b715b(param_1,(int *)param_3,local_1030), iVar1 == 0)) {
    piVar6 = aiStack_1040 + local_10 * 4;
    iVar1 = FUN_006b47ab(local_1030,piVar6);
    if (iVar1 == 0) {
      local_8 = 0;
      if (0 < local_1c) {
        do {
          iVar1 = FUN_006b6616(piVar6,piVar6);
          if ((iVar1 != 0) || (iVar1 = FUN_006b6442(piVar6,param_3,local_40), iVar1 != 0))
          goto LAB_006b7655;
          local_8 = local_8 + 1;
        } while ((int)local_8 < local_1c);
      }
      iVar1 = local_10 + 1;
      if (iVar1 < (int)local_20) {
        piVar6 = aiStack_1040 + iVar1 * 4;
        do {
          iVar2 = FUN_006b63ad(piVar6 + -4,local_1030,piVar6);
          uVar5 = local_20;
          if ((iVar2 != 0) ||
             (iVar2 = FUN_006b6442(piVar6,param_3,local_40), uVar5 = local_20, iVar2 != 0))
          goto LAB_006b7655;
          iVar1 = iVar1 + 1;
          piVar6 = piVar6 + 4;
        } while (iVar1 < (int)local_20);
      }
      iVar1 = FUN_006b3a5d(local_30);
      iVar2 = 0;
      uVar5 = local_20;
      if (iVar1 == 0) {
        FUN_006b4d38(local_30,1);
        local_14 = 0;
        iVar1 = *param_2 + -1;
        local_18 = 0;
        local_1c = 1;
        local_8 = 0;
        do {
          while( true ) {
            do {
              local_1c = local_1c + -1;
              if (local_1c == 0) {
                if (iVar1 == -1) {
                  if ((iVar2 != 2) || (iVar1 = 0, local_14 < 1)) goto LAB_006b7637;
                  goto LAB_006b75c5;
                }
                local_8 = *(uint *)(param_2[3] + iVar1 * 4);
                iVar1 = iVar1 + -1;
                local_1c = 0x1c;
              }
              uVar5 = local_8 << 1;
              uVar3 = local_8 >> 0x1b & 1;
              local_8 = uVar5;
            } while ((iVar2 == 0) && (uVar3 == 0));
            if ((iVar2 == 1) && (uVar3 == 0)) break;
            local_14 = local_14 + 1;
            iVar2 = 2;
            local_18 = local_18 | uVar3 << ((char)local_c - (char)local_14 & 0x1fU);
            if (local_14 == local_c) {
              iVar2 = 0;
              if (0 < local_c) {
                do {
                  iVar4 = FUN_006b6616((int *)local_30,(int *)local_30);
                  if ((iVar4 != 0) ||
                     (iVar4 = FUN_006b6442((int *)local_30,param_3,local_40), iVar4 != 0))
                  goto LAB_006b7648;
                  iVar2 = iVar2 + 1;
                } while (iVar2 < local_c);
              }
              iVar2 = FUN_006b63ad((int *)local_30,aiStack_1040 + local_18 * 4,(int *)local_30);
              if ((iVar2 != 0) ||
                 (iVar2 = FUN_006b6442((int *)local_30,param_3,local_40), iVar2 != 0))
              goto LAB_006b7648;
              local_14 = 0;
              local_18 = 0;
              iVar2 = 1;
            }
          }
          iVar4 = FUN_006b6616((int *)local_30,(int *)local_30);
        } while ((iVar4 == 0) &&
                (iVar4 = FUN_006b6442((int *)local_30,param_3,local_40), iVar4 == 0));
        goto LAB_006b7648;
      }
    }
  }
  goto LAB_006b7655;
  while (iVar1 = iVar1 + 1, iVar1 < local_14) {
LAB_006b75c5:
    iVar2 = FUN_006b6616((int *)local_30,(int *)local_30);
    if (((iVar2 != 0) || (iVar2 = FUN_006b6442((int *)local_30,param_3,local_40), iVar2 != 0)) ||
       ((local_18 = local_18 << 1, (local_20 & local_18) != 0 &&
        ((iVar2 = FUN_006b63ad((int *)local_30,local_1030,(int *)local_30), iVar2 != 0 ||
         (iVar2 = FUN_006b6442((int *)local_30,param_3,local_40), iVar2 != 0))))))
    goto LAB_006b7648;
  }
LAB_006b7637:
  FUN_006b39dd(local_30,param_4);
LAB_006b7648:
  FUN_006b38ba((int *)local_30);
  uVar5 = local_20;
LAB_006b7655:
  FUN_006b38ba(local_40);
LAB_006b765f:
  FUN_006b38ba(local_1030);
  if (local_10 < (int)uVar5) {
    iVar1 = uVar5 - local_10;
    piVar6 = aiStack_1040 + local_10 * 4;
    do {
      FUN_006b38ba(piVar6);
      piVar6 = piVar6 + 4;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return unaff_ESI;
}

