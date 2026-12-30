// FUN_0094eec3 at 0094eec3

undefined4 FUN_0094eec3(char param_1,char *param_2)

{
  code *pcVar1;
  code *pcVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 local_a28;
  char local_a27;
  char local_228 [520];
  char local_20 [20];
  undefined4 local_c;
  char local_8 [4];
  
  pcVar3 = (char *)FUN_0046f664(&DAT_00cae304,(int)param_1);
  _sprintf(local_20,pcVar3);
  pcVar2 = DAT_00cc7596;
  iVar4 = (*DAT_00cc7596)(local_20,0x80000000,1,0,3,0,0);
  if ((((iVar4 == -1) && (iVar4 = (*pcVar2)(local_20,0x80000000,0,0,3,0,0), iVar4 == -1)) &&
      (iVar4 = (*pcVar2)(local_20,0xc0000000,3,0,3,0,0), iVar4 == -1)) &&
     (iVar4 = (*pcVar2)(local_20,0xc0000000,0,0,3,0,0), iVar4 == -1)) {
    local_8[0] = param_1;
    local_8[1] = 0x3a;
    local_8[2] = 0;
    iVar4 = (*DAT_00cc75de)(local_8,local_228,0x208);
    if (iVar4 == 0) {
      return 0;
    }
    pcVar3 = _strrchr(local_228,0x5c);
    if (pcVar3 == (char *)0x0) {
      pcVar3 = local_228;
    }
    else {
      pcVar3 = pcVar3 + 1;
    }
    pcVar3 = (char *)FUN_0046f664(&DAT_00cae2f8,pcVar3);
    _sprintf(local_20,pcVar3);
    iVar4 = (*pcVar2)(local_20,0x80000000,1,0,3,0,0);
    if (((iVar4 == -1) && (iVar4 = (*pcVar2)(local_20,0x80000000,0,0,3,0,0), iVar4 == -1)) &&
       ((iVar4 = (*pcVar2)(local_20,0xc0000000,3,0,3,0,0), iVar4 == -1 &&
        (iVar4 = (*pcVar2)(local_20,0xc0000000,0,0,3,0,0), iVar4 == -1)))) {
      return 0;
    }
  }
  local_c = 0;
  _memset(&local_a28,0,0x800);
  iVar5 = (*DAT_00cc75ae)(iVar4,&LAB_004d0008,0,0,&local_a28,0x800,&local_c,0);
  pcVar1 = DAT_00cc74aa;
  if (iVar5 == 0) {
    (*DAT_00cc74aa)(iVar4);
    return 1;
  }
  (*DAT_00cc74aa)();
  uVar6 = FUN_0046f664(&DAT_00cae2dc,0xc0000000,3,0,3,0,0);
  iVar4 = (*pcVar2)(uVar6);
  if (iVar4 == -1) {
    return 2;
  }
  iVar5 = (*DAT_00cc75ae)(iVar4,&DAT_006dc010,&local_a28,0x800,&local_a28,0x800,&local_c,0);
  if (iVar5 != 0) {
    if (('`' < local_a27) && (local_a27 < '{')) {
      local_a27 = local_a27 + -0x20;
    }
    if (('`' < param_1) && (param_1 < '{')) {
      param_1 = param_1 + -0x20;
    }
    if (param_2 != (char *)0x0) {
      *param_2 = local_a27;
    }
    if (param_1 == local_a27) {
      uVar6 = 3;
      goto LAB_0094f103;
    }
    if (local_a27 == '\0') {
      uVar6 = 5;
      goto LAB_0094f103;
    }
  }
  uVar6 = 4;
LAB_0094f103:
  (*pcVar1)(iVar4);
  return uVar6;
}

