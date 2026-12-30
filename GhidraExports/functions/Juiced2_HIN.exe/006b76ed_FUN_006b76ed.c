// FUN_006b76ed at 006b76ed

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int __cdecl FUN_006b76ed(int *param_1,int *param_2,int *param_3,undefined4 *param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int unaff_ESI;
  int *piVar6;
  int aiStack_1038 [4];
  int local_1028 [1020];
  uint local_38;
  uint local_34 [4];
  int local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  int local_14;
  int local_10;
  code *local_c;
  uint local_8;
  
  local_8 = 0x6b76fa;
  iVar2 = FUN_006b3988(param_2);
  if (iVar2 < 8) {
    local_10 = 2;
  }
  else if (iVar2 < 0x25) {
    local_10 = 3;
  }
  else if (iVar2 < 0x8d) {
    local_10 = 4;
  }
  else if (iVar2 < 0x1c3) {
    local_10 = 5;
  }
  else if (iVar2 < 0x518) {
    local_10 = 6;
  }
  else {
    local_10 = (0xdc9 < iVar2) + 7;
  }
  iVar2 = FUN_006b3a5d(local_1028);
  if (iVar2 != 0) {
    return unaff_ESI;
  }
  local_24 = local_10 + -1;
  iVar2 = 1 << ((byte)local_24 & 0x1f);
  local_18 = 1 << ((byte)local_10 & 0x1f);
  local_14 = iVar2;
  if (iVar2 < (int)local_18) {
    piVar6 = aiStack_1038 + iVar2 * 4;
    do {
      iVar3 = FUN_006b3a5d(piVar6);
      if (iVar3 != 0) {
        if (local_14 < iVar2) {
          iVar2 = iVar2 - local_14;
          piVar6 = aiStack_1038 + local_14 * 4;
          do {
            FUN_006b38ba(piVar6);
            piVar6 = piVar6 + 4;
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
        }
        FUN_006b38ba(local_1028);
        return unaff_ESI;
      }
      iVar2 = iVar2 + 1;
      piVar6 = piVar6 + 4;
    } while (iVar2 < (int)local_18);
  }
  iVar2 = 0;
  if (param_5 == 0) {
    iVar3 = FUN_006b3b87((int)param_3,&local_8);
    if (iVar3 != 0) goto LAB_006b7b7b;
    if ((*param_3 * 2 + 1 < 0x200) && (*param_3 < 0x100)) {
      local_c = FUN_006b40f1;
    }
    else {
      local_c = FUN_006b6288;
    }
  }
  else if (param_5 == 1) {
    local_8 = 0x10000000 - *(int *)param_3[3];
    local_c = FUN_006b4985;
  }
  else {
    iVar3 = FUN_006b4c85(param_3,&local_8);
    if (iVar3 != 0) goto LAB_006b7b7b;
    local_c = FUN_006b656d;
  }
  iVar3 = FUN_006b3a5d(local_34);
  if (iVar3 != 0) goto LAB_006b7b7b;
  if (param_5 == 0) {
    iVar3 = FUN_006b4af6((int *)local_34,param_3);
    if (iVar3 != 0) goto LAB_006b7b71;
    iVar3 = FUN_006b71cf(param_1,(int *)local_34,param_3,local_1028);
  }
  else {
    FUN_006b4d38(local_34,1);
    iVar3 = FUN_006b715b(param_1,param_3,local_1028);
  }
  if (iVar3 == 0) {
    piVar6 = aiStack_1038 + local_14 * 4;
    iVar3 = FUN_006b47ab(local_1028,piVar6);
    if (iVar3 == 0) {
      if (0 < local_24) {
        do {
          iVar3 = FUN_006b6616(piVar6,piVar6);
          if ((iVar3 != 0) || (iVar3 = (*local_c)(piVar6,param_3,local_8), iVar3 != 0))
          goto LAB_006b7b71;
          iVar2 = iVar2 + 1;
        } while (iVar2 < local_24);
      }
      iVar2 = local_14 + 1;
      if (iVar2 < (int)local_18) {
        piVar6 = aiStack_1038 + iVar2 * 4;
        do {
          iVar3 = FUN_006b63ad(piVar6 + -4,local_1028,piVar6);
          if ((iVar3 != 0) || (iVar3 = (*local_c)(piVar6,param_3,local_8), iVar3 != 0))
          goto LAB_006b7b71;
          iVar2 = iVar2 + 1;
          piVar6 = piVar6 + 4;
        } while (iVar2 < (int)local_18);
      }
      iVar2 = 0;
      local_24 = 1;
      local_38 = 0;
      iVar3 = *param_2 + -1;
      local_1c = 0;
      local_20 = 0;
      do {
        while( true ) {
          do {
            local_24 = local_24 + -1;
            if (local_24 == 0) {
              if (iVar3 == -1) {
                if ((iVar2 != 2) || (iVar2 = 0, local_1c < 1)) goto LAB_006b7b42;
                goto LAB_006b7ad2;
              }
              local_38 = *(uint *)(param_2[3] + iVar3 * 4);
              iVar3 = iVar3 + -1;
              local_24 = 0x1c;
            }
            uVar1 = local_38 << 1;
            uVar4 = local_38 >> 0x1b & 1;
            local_38 = uVar1;
          } while ((iVar2 == 0) && (uVar4 == 0));
          if ((iVar2 == 1) && (uVar4 == 0)) break;
          local_1c = local_1c + 1;
          iVar2 = 2;
          local_20 = local_20 | uVar4 << ((char)local_10 - (char)local_1c & 0x1fU);
          if (local_1c == local_10) {
            iVar2 = 0;
            if (0 < local_10) {
              do {
                iVar5 = FUN_006b6616((int *)local_34,(int *)local_34);
                if ((iVar5 != 0) || (iVar5 = (*local_c)(local_34,param_3,local_8), iVar5 != 0))
                goto LAB_006b7b71;
                iVar2 = iVar2 + 1;
              } while (iVar2 < local_10);
            }
            iVar2 = FUN_006b63ad((int *)local_34,aiStack_1038 + local_20 * 4,(int *)local_34);
            if ((iVar2 != 0) || (iVar2 = (*local_c)(local_34,param_3,local_8), iVar2 != 0))
            goto LAB_006b7b71;
            local_1c = 0;
            local_20 = 0;
            iVar2 = 1;
          }
        }
        iVar5 = FUN_006b6616((int *)local_34,(int *)local_34);
      } while ((iVar5 == 0) && (iVar5 = (*local_c)(local_34,param_3,local_8), iVar5 == 0));
    }
  }
  goto LAB_006b7b71;
  while (iVar2 = iVar2 + 1, iVar2 < local_1c) {
LAB_006b7ad2:
    iVar3 = FUN_006b6616((int *)local_34,(int *)local_34);
    if (((iVar3 != 0) || (iVar3 = (*local_c)(local_34,param_3,local_8), iVar3 != 0)) ||
       ((local_20 = local_20 << 1, (local_18 & local_20) != 0 &&
        ((iVar3 = FUN_006b63ad((int *)local_34,local_1028,(int *)local_34), iVar3 != 0 ||
         (iVar3 = (*local_c)(local_34,param_3,local_8), iVar3 != 0)))))) goto LAB_006b7b71;
  }
LAB_006b7b42:
  if ((param_5 != 0) || (iVar2 = FUN_006b6288(local_34,param_3,local_8), iVar2 == 0)) {
    FUN_006b39dd(local_34,param_4);
  }
LAB_006b7b71:
  FUN_006b38ba((int *)local_34);
LAB_006b7b7b:
  FUN_006b38ba(local_1028);
  if (local_14 < (int)local_18) {
    iVar2 = local_18 - local_14;
    piVar6 = aiStack_1038 + local_14 * 4;
    do {
      FUN_006b38ba(piVar6);
      piVar6 = piVar6 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return unaff_ESI;
}

