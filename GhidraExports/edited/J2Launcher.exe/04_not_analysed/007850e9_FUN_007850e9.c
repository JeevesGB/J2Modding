// FUN_007850e9 at 007850e9

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_007850e9(code *param_1,int param_2,uint param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  undefined4 *unaff_ESI;
  uint local_10;
  int local_c;
  undefined4 uStack_8;
  
  local_c = 0;
  iVar4 = unaff_ESI[1];
  uStack_8 = 0x7850f4;
  local_10 = CONCAT31(local_10._1_3_,(undefined1)param_3) & 0xffffff0f;
  if ((param_3 & 0x40) != 0) {
    pcVar2 = (char *)FUN_00785570(iVar4);
    pcVar5 = pcVar2;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    iVar3 = (*param_1)(param_2,pcVar2,(int)pcVar5 - (int)(pcVar2 + 1));
    if (iVar3 == 0) {
      return -1;
    }
    iVar3 = (*param_1)(param_2,&DAT_00c7688c,1);
    if (iVar3 == 0) {
      return -1;
    }
    local_c = ((int)pcVar5 - (int)(pcVar2 + 1)) + 1;
  }
  if ((param_3 & 0x80) != 0) {
LAB_00785191:
    iVar4 = FUN_00785031(param_3,param_1,param_2);
    if (iVar4 < 0) {
      return -1;
    }
    return iVar4 + local_c;
  }
  if ((param_3 & 0x20) == 0) {
    if ((iVar4 < 1) || (0x1e < iVar4)) {
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = (uint)(char)(&DAT_00c87a74)[iVar4];
    }
    if (uVar6 != 0xffffffff) goto LAB_00785164;
    if ((param_3 & 0x100) != 0) goto LAB_00785191;
  }
  uVar6 = 1;
LAB_00785164:
  if ((param_3 & 0x10) != 0) {
    if (uVar6 == 0) {
      uVar6 = 1;
    }
    else {
      uVar6 = uVar6 | 8;
    }
  }
  iVar4 = FUN_00784e9f(unaff_ESI[2],*unaff_ESI,uVar6,local_10,(int)&uStack_8 + 3,0);
  if (-1 < iVar4) {
    local_c = local_c + iVar4;
    if (uStack_8._3_1_ != '\0') {
      local_c = local_c + 2;
    }
    if (param_2 == 0) {
      return local_c;
    }
    if (((uStack_8._3_1_ == '\0') || (iVar4 = (*param_1)(param_2,&DAT_00c87ac8,1), iVar4 != 0)) &&
       (iVar4 = FUN_00784e9f(unaff_ESI[2],*unaff_ESI,uVar6,local_10,0,param_2), -1 < iVar4)) {
      if (uStack_8._3_1_ == '\0') {
        return local_c;
      }
      iVar4 = (*param_1)(param_2,&DAT_00c87ac8,1);
      if (iVar4 != 0) {
        return local_c;
      }
    }
  }
  return -1;
}

