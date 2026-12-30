// FUN_00785ad2 at 00785ad2

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

char * FUN_00785ad2(void)

{
  int iVar1;
  char *_Dest;
  char *pcVar2;
  int *unaff_EBX;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *local_c;
  
  iVar3 = 0;
  iVar1 = 0;
  if (unaff_EBX == (int *)0x0) {
    uVar6 = 0x1b2;
    uVar5 = 0x43;
    goto LAB_00785b49;
  }
  if (*unaff_EBX == 0) {
    if (unaff_EBX[2] != 0) {
      iVar1 = unaff_EBX[3];
      goto LAB_00785b16;
    }
  }
  else {
    iVar1 = unaff_EBX[1] + 2;
    if (((unaff_EBX[4] != 0) || (unaff_EBX[6] != 0)) || (unaff_EBX[8] != 0)) {
LAB_00785b16:
      iVar1 = iVar1 + 1;
    }
  }
  iVar1 = iVar1 + unaff_EBX[5];
  if ((unaff_EBX[4] != 0) && ((unaff_EBX[6] != 0 || (unaff_EBX[8] != 0)))) {
    iVar1 = iVar1 + 1;
  }
  iVar1 = iVar1 + unaff_EBX[7];
  if ((unaff_EBX[6] != 0) && (unaff_EBX[8] != 0)) {
    iVar1 = iVar1 + 1;
  }
  if (iVar1 + unaff_EBX[9] == 0) {
    uVar6 = 0x1cd;
    uVar5 = 0x71;
LAB_00785b49:
    FUN_00762a94(0x25,0x87,uVar5,s___crypto_dso_dso_win32_c_00c87c0c,uVar6);
    return (char *)0x0;
  }
  _Dest = (char *)FUN_007635ad(iVar1 + unaff_EBX[9] + 1,s___crypto_dso_dso_win32_c_00c87c0c,0x1d1);
  if (_Dest == (char *)0x0) {
    FUN_00762a94(0x25,0x87,0x41,s___crypto_dso_dso_win32_c_00c87c0c,0x1d5);
    return (char *)0x0;
  }
  if (*unaff_EBX == 0) {
    if ((char *)unaff_EBX[2] == (char *)0x0) goto LAB_00785bf8;
    _strncpy(_Dest,(char *)unaff_EBX[2],unaff_EBX[3]);
    iVar3 = unaff_EBX[3];
    _Dest[iVar3] = ':';
  }
  else {
    *(undefined2 *)_Dest = DAT_00c87c3c;
    _Dest[2] = DAT_00c87c3e;
    _strncpy(_Dest + 2,(char *)*unaff_EBX,unaff_EBX[1]);
    iVar3 = unaff_EBX[1] + 2;
    if (((unaff_EBX[4] == 0) && (unaff_EBX[6] == 0)) && (unaff_EBX[8] == 0)) goto LAB_00785bf8;
    _Dest[iVar3] = '\\';
  }
  iVar3 = iVar3 + 1;
LAB_00785bf8:
  pcVar2 = (char *)unaff_EBX[4];
  pcVar4 = pcVar2;
  while (iVar1 = unaff_EBX[5], (int)pcVar4 - (int)pcVar2 < iVar1) {
    local_c = (char *)FUN_00785aac(pcVar4,0x2f,(int)(pcVar2 + iVar1) - (int)pcVar4);
    if (local_c == (char *)0x0) {
      local_c = pcVar2 + iVar1;
    }
    _strncpy(_Dest + iVar3,pcVar4,(int)local_c - (int)pcVar4);
    iVar3 = iVar3 + ((int)local_c - (int)pcVar4);
    _Dest[iVar3] = '\\';
    pcVar2 = (char *)unaff_EBX[4];
    iVar3 = iVar3 + 1;
    pcVar4 = local_c + 1;
  }
  pcVar2 = (char *)unaff_EBX[6];
  pcVar4 = pcVar2;
  while (iVar1 = unaff_EBX[7], (int)pcVar4 - (int)pcVar2 < iVar1) {
    local_c = (char *)FUN_00785aac(pcVar4,0x2f,(int)(pcVar2 + iVar1) - (int)pcVar4);
    if (local_c == (char *)0x0) {
      local_c = pcVar2 + iVar1;
    }
    _strncpy(_Dest + iVar3,pcVar4,(int)local_c - (int)pcVar4);
    iVar3 = iVar3 + ((int)local_c - (int)pcVar4);
    _Dest[iVar3] = '\\';
    pcVar2 = (char *)unaff_EBX[6];
    iVar3 = iVar3 + 1;
    pcVar4 = local_c + 1;
  }
  _strncpy(_Dest + iVar3,(char *)unaff_EBX[8],unaff_EBX[9]);
  _Dest[iVar3 + unaff_EBX[9]] = '\0';
  return _Dest;
}

