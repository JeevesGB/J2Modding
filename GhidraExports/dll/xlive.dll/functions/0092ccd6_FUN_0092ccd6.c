// FUN_0092ccd6 at 0092ccd6

void __thiscall FUN_0092ccd6(int param_1,int param_2,char *param_3)

{
  void *_Dst;
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  
  iVar3 = 0;
  iVar6 = 0;
  do {
    bVar1 = *(byte *)(param_2 + 0x10c + iVar6);
    uVar5 = (uint)bVar1;
    iVar6 = iVar6 + 1;
    if ((uVar5 - 0x29 < 0x52) && ((uVar5 < 0x5b || (0x60 < uVar5)))) {
      *(byte *)(iVar3 + param_1) = bVar1;
      iVar4 = iVar3;
    }
    else {
      *(undefined1 *)(iVar3 + param_1) = 0x5b;
      *(undefined *)(param_1 + iVar3 + 1) = (&DAT_0045770c)[(int)uVar5 >> 4];
      *(undefined *)(iVar3 + 2 + param_1) = (&DAT_0045770c)[uVar5 & 0xf];
      iVar4 = iVar3 + 3;
      *(undefined1 *)(iVar4 + param_1) = 0x5d;
    }
    iVar3 = iVar4 + 1;
  } while (iVar6 < 4);
  if (param_3 == (char *)0x0) {
    *(undefined1 *)(param_1 + iVar3) = 0;
  }
  else {
    *(undefined1 *)(iVar3 + param_1) = 0x3a;
    *(undefined1 *)(iVar4 + 2 + param_1) = 0x20;
    pcVar7 = param_3;
    do {
      cVar2 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar2 != '\0');
    pcVar7 = pcVar7 + (1 - (int)(param_3 + 1));
    if (0x3f < (int)pcVar7) {
      pcVar7 = (char *)0x40;
    }
    _Dst = (void *)(iVar4 + 3 + param_1);
    memcpy(_Dst,param_3,(size_t)pcVar7);
    *(undefined1 *)((int)_Dst + 0x3f) = 0;
  }
  return;
}

