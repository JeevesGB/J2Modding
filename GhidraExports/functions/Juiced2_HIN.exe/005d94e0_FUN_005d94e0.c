// FUN_005d94e0 at 005d94e0

undefined4 FUN_005d94e0(char *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *unaff_ESI;
  void *pvVar5;
  
  _memset(param_1,0,0x400);
  iVar2 = unaff_ESI[0x102];
  if ((iVar2 != 0x400) && (unaff_ESI[0x101] == iVar2)) {
    return 0;
  }
  pvVar5 = (void *)0x0;
  iVar4 = 0;
  while ((iVar2 != 0 &&
         (pvVar5 = _memchr((void *)(unaff_ESI[0x101] + 4 + (int)unaff_ESI),10,
                           unaff_ESI[0x102] - unaff_ESI[0x101]), pvVar5 == (void *)0x0))) {
    _memcpy(param_1 + iVar4,(void *)(unaff_ESI[0x101] + 4 + (int)unaff_ESI),
            unaff_ESI[0x102] - unaff_ESI[0x101]);
    iVar4 = iVar4 + (unaff_ESI[0x102] - unaff_ESI[0x101]);
    unaff_ESI[0x101] = unaff_ESI[0x102];
    iVar2 = (**(code **)(*(int *)*unaff_ESI + 0x14))(unaff_ESI + 1,0x400);
    unaff_ESI[0x102] = iVar2;
    unaff_ESI[0x101] = 0;
  }
  iVar2 = unaff_ESI[0x101];
  if (iVar2 != unaff_ESI[0x102]) {
    _memcpy(param_1 + iVar4,(void *)(iVar2 + 4 + (int)unaff_ESI),
            (int)pvVar5 + (-(int)unaff_ESI - iVar2) + -3);
    unaff_ESI[0x101] = (int)pvVar5 + (-3 - (int)unaff_ESI);
  }
  pcVar3 = param_1;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if ((int)pcVar3 - (int)(param_1 + 1) != 0) {
    for (pcVar3 = param_1 + ((int)pcVar3 - (int)(param_1 + 1)) + -1;
        (((cVar1 = *pcVar3, cVar1 == ' ' || (cVar1 == '\t')) || (cVar1 == '\r')) || (cVar1 == '\n'))
        ; pcVar3 = pcVar3 + -1) {
      *pcVar3 = '\0';
    }
  }
  return 1;
}

